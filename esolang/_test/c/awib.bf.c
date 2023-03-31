#include <stdio.h>
#include <stdlib.h>

typedef struct node Node;
struct node {
	unsigned char val;
	Node *last, *next;
};

Node *mknode(unsigned char val, Node *last, Node *next) {
	Node *nnode = (Node *)malloc(sizeof(Node));
	
	nnode->val  = val;
	nnode->last = last;
	nnode->next = next;
	
	return nnode;
}

void rmove(Node **paper) {
	if (!(*paper)->next)
		(*paper)->next = mknode(0, *paper, NULL);
	*paper = (*paper)->next;
}

void lmove(Node **paper) {
	if (!(*paper)->last)
		(*paper)->last = mknode(0, NULL, *paper);
	*paper = (*paper)->last;
}

int main() {
	Node *paper = mknode(0, NULL, NULL);
	
	paper->val += 2;
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	paper->val += 1;
	while (paper->val) {
		rmove(&paper);
		paper->val = 0;
		paper->val = getchar();
		paper->val += 1;
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
		}
		paper->val += 1;
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			while (paper->val) {
				rmove(&paper);
				paper->val += 5;
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += -7;
					rmove(&paper);
				}
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
				while (paper->val) {
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -14;
								while (paper->val) {
									paper->val += -2;
									while (paper->val) {
										paper->val += -2;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											lmove(&paper);
											paper->val += 2;
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												paper->val += -9;
												rmove(&paper);
											}
											paper->val += 1;
											lmove(&paper);
											while (paper->val) {
												paper->val += -2;
												while (paper->val) {
													rmove(&paper);
													paper->val += 9;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 10;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val = 0;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		rmove(&paper);
		paper->val += 20;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			paper->val = getchar();
			paper->val += 1;
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
			}
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				while (paper->val) {
					paper->val += -9;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -3;
							while (paper->val) {
								rmove(&paper);
								paper->val += 4;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += -4;
									rmove(&paper);
								}
								paper->val += 1;
								lmove(&paper);
								paper->val += 1;
								while (paper->val) {
									paper->val += -11;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -14;
													while (paper->val) {
														paper->val += -2;
														while (paper->val) {
															rmove(&paper);
															paper->val += 2;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += -9;
																rmove(&paper);
															}
															paper->val += 1;
															lmove(&paper);
															paper->val += -2;
															while (paper->val) {
																paper->val += -2;
																while (paper->val) {
																	rmove(&paper);
																	paper->val += 9;
																	while (paper->val) {
																		paper->val += -1;
																		lmove(&paper);
																		paper->val += 10;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val = 0;
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
			paper->val += 1;
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
				}
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		paper->val += 1;
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val = getchar();
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				rmove(&paper);
			}
			rmove(&paper);
		}
		paper->val += 20;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 8;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			rmove(&paper);
		}
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
			}
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
			while (paper->val) {
				paper->val += -1;
				while (paper->val) {
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 9;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 12;
												lmove(&paper);
												lmove(&paper);
											}
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
											}
											rmove(&paper);
											rmove(&paper);
											paper->val += -11;
											rmove(&paper);
											paper->val += 2;
											rmove(&paper);
											paper->val += -5;
											rmove(&paper);
											paper->val += -13;
											rmove(&paper);
											paper->val += -2;
											rmove(&paper);
											paper->val += -11;
											rmove(&paper);
											paper->val += 10;
											rmove(&paper);
											paper->val += -11;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 9;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 12;
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += -1;
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										paper->val += -11;
										rmove(&paper);
										paper->val += 2;
										rmove(&paper);
										paper->val += -5;
										rmove(&paper);
										paper->val += -13;
										rmove(&paper);
										paper->val += 8;
										rmove(&paper);
										paper->val += -9;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 9;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 12;
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									paper->val += -11;
									rmove(&paper);
									paper->val += 2;
									rmove(&paper);
									paper->val += -5;
									rmove(&paper);
									paper->val += -13;
									rmove(&paper);
									paper->val += 6;
									rmove(&paper);
									paper->val += 9;
									rmove(&paper);
									paper->val += -10;
									rmove(&paper);
									paper->val += 13;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 11;
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 10;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += -2;
								rmove(&paper);
								paper->val += -13;
								rmove(&paper);
								rmove(&paper);
								paper->val += -7;
								rmove(&paper);
								paper->val += -15;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 11;
								rmove(&paper);
								paper->val += 6;
								rmove(&paper);
								paper->val += -6;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 7;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 7;
								lmove(&paper);
							}
							paper->val += 7;
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 2;
								rmove(&paper);
								paper->val += 2;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							paper->val += 10;
							rmove(&paper);
							paper->val += -1;
							rmove(&paper);
							paper->val += 12;
							rmove(&paper);
							paper->val += 5;
							rmove(&paper);
							paper->val += -3;
							rmove(&paper);
							paper->val += 5;
							rmove(&paper);
							paper->val += 13;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 7;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 7;
							lmove(&paper);
						}
						paper->val += 10;
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							rmove(&paper);
							paper->val += 2;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						paper->val += 10;
						rmove(&paper);
						paper->val += -1;
						rmove(&paper);
						paper->val += 12;
						rmove(&paper);
						paper->val += 5;
						rmove(&paper);
						paper->val += -3;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 19;
						rmove(&paper);
						paper->val += 11;
						rmove(&paper);
						paper->val += 11;
						rmove(&paper);
						paper->val += 23;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
				}
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 7;
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 7;
						lmove(&paper);
					}
					paper->val += 6;
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 2;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					paper->val += 10;
					rmove(&paper);
					paper->val += -1;
					rmove(&paper);
					paper->val += 12;
					rmove(&paper);
					paper->val += 5;
					rmove(&paper);
					paper->val += -3;
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 7;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 7;
					lmove(&paper);
				}
				paper->val += 9;
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += 2;
					rmove(&paper);
					paper->val += 2;
					rmove(&paper);
					paper->val += 2;
					rmove(&paper);
					paper->val += 2;
					rmove(&paper);
					paper->val += 2;
					rmove(&paper);
					paper->val += 2;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				paper->val += 2;
				rmove(&paper);
				paper->val += 7;
				rmove(&paper);
				paper->val += 5;
				rmove(&paper);
				paper->val += -3;
				rmove(&paper);
				paper->val += 10;
				rmove(&paper);
				paper->val += 7;
				rmove(&paper);
				paper->val += 12;
				rmove(&paper);
				paper->val += 19;
				rmove(&paper);
				paper->val += 22;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
			}
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				paper->val += 4;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 4;
					lmove(&paper);
				}
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
						}
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
							}
							lmove(&paper);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
							}
							lmove(&paper);
							paper->val = 0;
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								rmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								rmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
						}
						rmove(&paper);
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
						}
						lmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					while (paper->val) {
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
					}
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
				}
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
				}
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
					}
					paper->val += 1;
					rmove(&paper);
				}
				rmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				rmove(&paper);
			}
			lmove(&paper);
			while (paper->val) {
				paper->val = 0;
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
		}
		lmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			paper->val = 0;
			lmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	paper->val += 1;
	while (paper->val) {
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
		}
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
	}
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		lmove(&paper);
		lmove(&paper);
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += 1;
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
		}
		paper->val += 6;
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += -7;
			lmove(&paper);
		}
		paper->val += 1;
		rmove(&paper);
		paper->val += -1;
		while (paper->val) {
			paper->val += -1;
			while (paper->val) {
				paper->val += -1;
				while (paper->val) {
					paper->val += -1;
					while (paper->val) {
						paper->val += -14;
						while (paper->val) {
							paper->val += -2;
							while (paper->val) {
								lmove(&paper);
								paper->val += 3;
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += -7;
									lmove(&paper);
								}
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									paper->val += -2;
									while (paper->val) {
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 7;
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 13;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += 2;
										paper->val = 0;
									}
								}
							}
						}
					}
				}
			}
		}
		lmove(&paper);
		while (paper->val) {
			paper->val += 5;
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += -7;
				rmove(&paper);
			}
			paper->val += 1;
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				while (paper->val) {
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -14;
								while (paper->val) {
									paper->val += -2;
									while (paper->val) {
										paper->val += -29;
										while (paper->val) {
											paper->val += -2;
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -7;
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 7;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												paper->val += -3;
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
												}
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												paper->val += 2;
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val += -1;
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														lmove(&paper);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
														paper->val += 2;
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 8;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										while (paper->val) {
											paper->val += 2;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -8;
											while (paper->val) {
												paper->val += 8;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -8;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
											}
											lmove(&paper);
											paper->val += -1;
											while (paper->val) {
												paper->val += 9;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												paper->val += -9;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											paper->val += 9;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											while (paper->val) {
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 7;
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val = getchar();
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
													}
													paper->val += 1;
													lmove(&paper);
													paper->val += 1;
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													paper->val += 9;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += -10;
														rmove(&paper);
													}
													paper->val += 1;
													lmove(&paper);
													paper->val += -1;
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 8;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 8;
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 4;
															lmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 1;
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
														while (paper->val) {
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
															paper->val = 0;
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val = 0;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
															rmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													paper->val += 1;
													lmove(&paper);
													paper->val += -2;
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
																lmove(&paper);
															}
														}
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
															rmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
															paper->val += 8;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 8;
																lmove(&paper);
															}
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 4;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													paper->val += 9;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 10;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 4;
													paper->val = 0;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
														paper->val += -7;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
												}
											}
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
										}
										lmove(&paper);
									}
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										paper->val += 16;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val += -16;
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											paper->val += 16;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												paper->val += 16;
												lmove(&paper);
												lmove(&paper);
											}
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
										}
										lmove(&paper);
										paper->val += -6;
										while (paper->val) {
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val += 6;
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
										}
										paper->val += 6;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += -1;
											lmove(&paper);
											paper->val += -6;
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									paper->val += 16;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										paper->val += -16;
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									while (paper->val) {
										lmove(&paper);
										lmove(&paper);
										paper->val += 16;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 16;
											lmove(&paper);
											lmove(&paper);
										}
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
									}
									lmove(&paper);
									paper->val += -5;
									while (paper->val) {
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val += 5;
										paper->val = 0;
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
									}
									paper->val += 5;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										paper->val += -1;
										lmove(&paper);
										paper->val += -5;
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 4;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
								rmove(&paper);
							}
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
							}
							rmove(&paper);
							paper->val += -3;
							while (paper->val) {
								lmove(&paper);
								paper->val += 3;
								rmove(&paper);
								paper->val += 3;
								paper->val = 0;
								paper->val += 1;
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 16;
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += -16;
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += 16;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 16;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val += -1;
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									lmove(&paper);
									paper->val += -3;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
							}
						}
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 2;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
						rmove(&paper);
					}
					lmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
					}
					rmove(&paper);
					paper->val += -1;
					while (paper->val) {
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						paper->val = 0;
						paper->val += 1;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 16;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += -16;
							lmove(&paper);
						}
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 16;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 16;
								lmove(&paper);
							}
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
					}
				}
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			lmove(&paper);
			paper->val += -1;
			while (paper->val) {
				rmove(&paper);
				paper->val += -1;
			}
			rmove(&paper);
			while (paper->val) {
				rmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += -1;
					lmove(&paper);
				}
				paper->val += 1;
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += -1;
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					paper->val += -4;
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					paper->val += -7;
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
					}
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 11;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						lmove(&paper);
						paper->val = 0;
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
						while (paper->val) {
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
						}
						rmove(&paper);
					}
					lmove(&paper);
				}
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				paper->val += -9;
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					paper->val += -2;
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					paper->val += 3;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
						}
					}
					lmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				paper->val += 9;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
			}
			paper->val += 1;
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -9;
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 9;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += -1;
					while (paper->val) {
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 7;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += -16;
								lmove(&paper);
							}
							rmove(&paper);
							paper->val += 1;
							while (paper->val) {
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								rmove(&paper);
							}
							paper->val += 1;
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += -1;
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								paper->val += 16;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 16;
									rmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 9;
							rmove(&paper);
							rmove(&paper);
						}
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += -3;
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 3;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							lmove(&paper);
							paper->val += -2;
							lmove(&paper);
							while (paper->val) {
								rmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += 15;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 16;
									rmove(&paper);
								}
							}
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
						}
					}
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				paper->val += -8;
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 8;
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 8;
					lmove(&paper);
					lmove(&paper);
					paper->val += 8;
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 16;
						rmove(&paper);
					}
					lmove(&paper);
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -7;
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += -1;
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							paper->val += 1;
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += -2;
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							paper->val += 1;
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									while (paper->val) {
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									while (paper->val) {
										rmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
									}
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += -1;
						}
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += -2;
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
							}
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
						}
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
							}
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						lmove(&paper);
						paper->val += 6;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -3;
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 3;
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -7;
					while (paper->val) {
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					paper->val += 7;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						paper->val += -1;
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += -1;
					}
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -3;
					while (paper->val) {
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					while (paper->val) {
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					paper->val += 3;
					paper->val = 0;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val += 1;
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val = 0;
						rmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
							while (paper->val) {
								paper->val += -2;
								while (paper->val) {
									paper->val += -2;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += 6;
											paper->val = 0;
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													paper->val += -1;
												}
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													paper->val = 0;
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
											}
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											lmove(&paper);
											while (paper->val) {
												rmove(&paper);
												paper->val += -1;
											}
											rmove(&paper);
											while (paper->val) {
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												paper->val = 0;
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
										}
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += -1;
									}
									rmove(&paper);
									while (paper->val) {
										rmove(&paper);
									}
									paper->val += 1;
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += -1;
										lmove(&paper);
									}
									rmove(&paper);
									while (paper->val) {
										paper->val += 15;
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 16;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
										}
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
										}
										lmove(&paper);
									}
									lmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								while (paper->val) {
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								while (paper->val) {
									rmove(&paper);
								}
								paper->val += 1;
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += -1;
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
								}
								lmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
									}
									paper->val += 10;
									rmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += 10;
									rmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += -1;
									rmove(&paper);
									while (paper->val) {
										rmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											rmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
									}
									paper->val += 12;
									rmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += 12;
									rmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += -1;
									rmove(&paper);
									while (paper->val) {
										rmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										while (paper->val) {
											lmove(&paper);
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											rmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									while (paper->val) {
										lmove(&paper);
									}
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										rmove(&paper);
									}
									rmove(&paper);
								}
							}
							rmove(&paper);
							while (paper->val) {
								rmove(&paper);
								while (paper->val) {
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
						}
						paper->val += 9;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
			}
		}
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		paper->val = getchar();
		paper->val += 1;
		while (paper->val) {
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
			}
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
	}
	lmove(&paper);
	paper->val += 1;
	lmove(&paper);
	lmove(&paper);
	paper->val += 1;
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		paper->val += 1;
		rmove(&paper);
		paper->val += -7;
		while (paper->val) {
			paper->val += -1;
			while (paper->val) {
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				paper->val += 8;
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				paper->val += 1;
				lmove(&paper);
				while (paper->val) {
					rmove(&paper);
					paper->val += -1;
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					paper->val += 8;
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 8;
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 4;
						rmove(&paper);
					}
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
				}
			}
			rmove(&paper);
		}
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				paper->val += -1;
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
			}
			rmove(&paper);
			paper->val += 8;
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += 8;
				rmove(&paper);
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val += 4;
				lmove(&paper);
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			paper->val += 1;
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
			}
			paper->val += 1;
			rmove(&paper);
			paper->val += -1;
			while (paper->val) {
				lmove(&paper);
				paper->val += -1;
				rmove(&paper);
				paper->val = 0;
			}
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				lmove(&paper);
				paper->val = 0;
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				rmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
		}
		lmove(&paper);
		while (paper->val) {
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
		}
		paper->val += 1;
		rmove(&paper);
		while (paper->val) {
			lmove(&paper);
			paper->val += -1;
			rmove(&paper);
			paper->val = 0;
		}
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			paper->val += 1;
			rmove(&paper);
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				rmove(&paper);
				rmove(&paper);
			}
			rmove(&paper);
			paper->val = 0;
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
			while (paper->val) {
				lmove(&paper);
				lmove(&paper);
			}
		}
		rmove(&paper);
		rmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	paper->val += 1;
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		paper->val += -1;
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
	}
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	paper->val += -1;
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		lmove(&paper);
		paper->val += 1;
		lmove(&paper);
		paper->val += -1;
		rmove(&paper);
		paper->val += 8;
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += 8;
			lmove(&paper);
		}
		rmove(&paper);
		while (paper->val) {
			paper->val += -1;
			lmove(&paper);
			paper->val += 4;
			rmove(&paper);
		}
		lmove(&paper);
		paper->val += -1;
		rmove(&paper);
	}
	lmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
	}
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
	}
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
	}
	rmove(&paper);
	while (paper->val) {
		paper->val = 0;
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
	}
	lmove(&paper);
	while (paper->val) {
		paper->val += -1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		paper->val = 0;
		paper->val += 1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
	}
	lmove(&paper);
	paper->val = 0;
	lmove(&paper);
	paper->val = 0;
	lmove(&paper);
	while (paper->val) {
		paper->val += -1;
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
	}
	lmove(&paper);
	while (paper->val) {
		paper->val += -1;
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		paper->val += 1;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
	}
	rmove(&paper);
	paper->val += 1;
	rmove(&paper);
	while (paper->val) {
		rmove(&paper);
		rmove(&paper);
	}
	rmove(&paper);
	rmove(&paper);
	rmove(&paper);
	while (paper->val) {
		paper->val += -1;
		lmove(&paper);
		paper->val = 0;
		lmove(&paper);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		paper->val += -1;
		rmove(&paper);
		while (paper->val) {
			rmove(&paper);
			rmove(&paper);
		}
		paper->val += 11;
		while (paper->val) {
			paper->val += -1;
			rmove(&paper);
			paper->val += 6;
			rmove(&paper);
			paper->val += 10;
			rmove(&paper);
			paper->val += 3;
			lmove(&paper);
			lmove(&paper);
			lmove(&paper);
		}
		rmove(&paper);
		paper->val += 3;
		putchar(paper->val);
		rmove(&paper);
		paper->val += 4;
		putchar(paper->val);
		putchar(paper->val);
		paper->val += -3;
		putchar(paper->val);
		paper->val += 3;
		putchar(paper->val);
		lmove(&paper);
		paper->val += -11;
		putchar(paper->val);
		rmove(&paper);
		rmove(&paper);
		paper->val += -1;
		putchar(paper->val);
		lmove(&paper);
		paper->val += 3;
		putchar(paper->val);
		paper->val += -7;
		putchar(paper->val);
		paper->val += -12;
		putchar(paper->val);
		paper->val += -1;
		putchar(paper->val);
		paper->val += 11;
		putchar(paper->val);
		paper->val += -11;
		putchar(paper->val);
		paper->val += 13;
		putchar(paper->val);
		paper->val += -11;
		putchar(paper->val);
		paper->val += 2;
		putchar(paper->val);
		paper->val += -1;
		putchar(paper->val);
		rmove(&paper);
		putchar(paper->val);
		lmove(&paper);
		paper->val += -2;
		putchar(paper->val);
		paper->val += 16;
		putchar(paper->val);
		paper->val += -17;
		putchar(paper->val);
		paper->val += 2;
		putchar(paper->val);
		paper->val += 8;
		putchar(paper->val);
		paper->val += -6;
		putchar(paper->val);
		paper->val += 15;
		putchar(paper->val);
		paper->val += -1;
		putchar(paper->val);
		rmove(&paper);
		paper->val += 1;
		putchar(paper->val);
		paper->val += -3;
		while (paper->val) {
			paper->val += -3;
			rmove(&paper);
			paper->val += 1;
			lmove(&paper);
		}
		rmove(&paper);
		putchar(paper->val);
		paper->val = 0;
		lmove(&paper);
		lmove(&paper);
		paper->val = 0;
		lmove(&paper);
		paper->val = 0;
		rmove(&paper);
		rmove(&paper);
		rmove(&paper);
	}
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	lmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
	}
	rmove(&paper);
	while (paper->val) {
		lmove(&paper);
		lmove(&paper);
		while (paper->val) {
			paper->val += -1;
			while (paper->val) {
				paper->val += -1;
				while (paper->val) {
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										while (paper->val) {
											paper->val += 9;
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += 6;
												lmove(&paper);
												paper->val += 3;
												lmove(&paper);
												paper->val += 13;
												lmove(&paper);
												paper->val += 12;
												lmove(&paper);
												paper->val += 9;
												lmove(&paper);
												paper->val += 10;
												lmove(&paper);
												paper->val += 11;
												lmove(&paper);
												paper->val += 4;
												lmove(&paper);
												paper->val += 7;
												lmove(&paper);
												paper->val += 8;
												lmove(&paper);
												paper->val += 2;
												lmove(&paper);
												paper->val += 5;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 7;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 6;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 4;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 6;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 4;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 6;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -10;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 8;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 7;
											putchar(paper->val);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -6;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += -5;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -13;
											putchar(paper->val);
											paper->val += 11;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 10;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -7;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += 8;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -9;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -8;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 10;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -6;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -6;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -6;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 8;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -9;
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -7;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 8;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -9;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -6;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -8;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -8;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											paper->val += -5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -6;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -10;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -8;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											paper->val += -5;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											while (paper->val) {
												lmove(&paper);
											}
											rmove(&paper);
											while (paper->val) {
												paper->val = 0;
												rmove(&paper);
											}
											paper->val += 16;
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												paper->val += 16;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 1;
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -1;
																							while (paper->val) {
																								paper->val = 0;
																								lmove(&paper);
																								while (paper->val) {
																									paper->val += 5;
																									while (paper->val) {
																										paper->val += -1;
																										rmove(&paper);
																										paper->val += 15;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += 3;
																									putchar(paper->val);
																									paper->val += -1;
																									while (paper->val) {
																										paper->val += -2;
																										lmove(&paper);
																										paper->val += 1;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									paper->val += -3;
																									putchar(paper->val);
																									paper->val += -1;
																									while (paper->val) {
																										paper->val += -2;
																										rmove(&paper);
																										paper->val += 3;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += -2;
																									putchar(paper->val);
																									paper->val += -6;
																									while (paper->val) {
																										paper->val += -1;
																										lmove(&paper);
																										paper->val += 2;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									paper->val += -1;
																									putchar(paper->val);
																									paper->val += -18;
																									putchar(paper->val);
																									paper->val += 1;
																									while (paper->val) {
																										paper->val += -4;
																										rmove(&paper);
																										paper->val += 5;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += -3;
																									putchar(paper->val);
																									paper->val += 3;
																									while (paper->val) {
																										paper->val += -5;
																										lmove(&paper);
																										paper->val += 4;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									paper->val += 1;
																									putchar(paper->val);
																									paper->val += -1;
																									while (paper->val) {
																										paper->val += -2;
																										rmove(&paper);
																										paper->val += 1;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += -4;
																									putchar(paper->val);
																									paper->val = 0;
																									lmove(&paper);
																									lmove(&paper);
																									lmove(&paper);
																									paper->val += 1;
																									lmove(&paper);
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																									rmove(&paper);
																									rmove(&paper);
																									rmove(&paper);
																								}
																								rmove(&paper);
																							}
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += 8;
																								putchar(paper->val);
																								paper->val += -3;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 18;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -18;
																								putchar(paper->val);
																								paper->val += 1;
																								while (paper->val) {
																									paper->val += -4;
																									lmove(&paper);
																									paper->val += 5;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += -3;
																								putchar(paper->val);
																								paper->val += -2;
																								while (paper->val) {
																									paper->val += -5;
																									rmove(&paper);
																									paper->val += 2;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += -1;
																								putchar(paper->val);
																								paper->val = 0;
																								lmove(&paper);
																								lmove(&paper);
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																								rmove(&paper);
																							}
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += 5;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 15;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 3;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -2;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -3;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -2;
																								rmove(&paper);
																								paper->val += 3;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -2;
																							putchar(paper->val);
																							paper->val += -6;
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 2;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							paper->val += 1;
																							while (paper->val) {
																								paper->val += -4;
																								rmove(&paper);
																								paper->val += 5;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -3;
																							putchar(paper->val);
																							paper->val += 3;
																							while (paper->val) {
																								paper->val += -5;
																								lmove(&paper);
																								paper->val += 4;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -2;
																								rmove(&paper);
																								paper->val += 1;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -4;
																							putchar(paper->val);
																							paper->val = 0;
																							lmove(&paper);
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += 1;
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																							rmove(&paper);
																							rmove(&paper);
																							rmove(&paper);
																						}
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += 8;
																						putchar(paper->val);
																						paper->val += -3;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 18;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -18;
																						putchar(paper->val);
																						paper->val += 1;
																						while (paper->val) {
																							paper->val += -4;
																							lmove(&paper);
																							paper->val += 5;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += -3;
																						putchar(paper->val);
																						paper->val += -2;
																						while (paper->val) {
																							paper->val += -5;
																							rmove(&paper);
																							paper->val += 2;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val = 0;
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += 4;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 6;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 4;
																						lmove(&paper);
																						paper->val += 3;
																						lmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						paper->val += 2;
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -11;
																					putchar(paper->val);
																					lmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					rmove(&paper);
																					paper->val += 3;
																					putchar(paper->val);
																					lmove(&paper);
																					paper->val += 2;
																					putchar(paper->val);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					rmove(&paper);
																					paper->val += 10;
																					putchar(paper->val);
																					rmove(&paper);
																					paper->val += 5;
																					putchar(paper->val);
																					rmove(&paper);
																					paper->val += 9;
																					putchar(paper->val);
																					paper->val += -5;
																					putchar(paper->val);
																					lmove(&paper);
																					paper->val += 3;
																					putchar(paper->val);
																					lmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						paper->val = 0;
																						lmove(&paper);
																					}
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																				}
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 24;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					paper->val += 5;
																					lmove(&paper);
																					paper->val += 4;
																					lmove(&paper);
																					paper->val += 2;
																					lmove(&paper);
																					paper->val += 3;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 7;
																				putchar(paper->val);
																				putchar(paper->val);
																				putchar(paper->val);
																				putchar(paper->val);
																				lmove(&paper);
																				putchar(paper->val);
																				rmove(&paper);
																				rmove(&paper);
																				paper->val += 10;
																				putchar(paper->val);
																				putchar(paper->val);
																				lmove(&paper);
																				putchar(paper->val);
																				putchar(paper->val);
																				putchar(paper->val);
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += -13;
																				putchar(paper->val);
																				paper->val += 2;
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += 5;
																				putchar(paper->val);
																				rmove(&paper);
																				paper->val += 4;
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += -8;
																				putchar(paper->val);
																				rmove(&paper);
																				paper->val += -2;
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += 4;
																				putchar(paper->val);
																				rmove(&paper);
																				rmove(&paper);
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += 2;
																				putchar(paper->val);
																				paper->val += -7;
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += 4;
																				putchar(paper->val);
																				paper->val += -5;
																				putchar(paper->val);
																				rmove(&paper);
																				rmove(&paper);
																				putchar(paper->val);
																				rmove(&paper);
																				while (paper->val) {
																					paper->val = 0;
																					lmove(&paper);
																				}
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				while (paper->val) {
																					lmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																					}
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					while (paper->val) {
																						lmove(&paper);
																					}
																					lmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																					}
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					while (paper->val) {
																						lmove(&paper);
																					}
																					lmove(&paper);
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																				paper->val += 1;
																				while (paper->val) {
																					rmove(&paper);
																				}
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				while (paper->val) {
																					rmove(&paper);
																					paper->val += 8;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 12;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -1;
																					putchar(paper->val);
																					paper->val = 0;
																					paper->val += 10;
																					lmove(&paper);
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						while (paper->val) {
																							rmove(&paper);
																							paper->val += -1;
																						}
																						rmove(&paper);
																						while (paper->val) {
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							paper->val += 10;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																							rmove(&paper);
																						}
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																					}
																					paper->val += 10;
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						lmove(&paper);
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 10;
																					lmove(&paper);
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						while (paper->val) {
																							rmove(&paper);
																							paper->val += -1;
																						}
																						rmove(&paper);
																						while (paper->val) {
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							paper->val += 10;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																							rmove(&paper);
																						}
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																					}
																					paper->val += 10;
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						lmove(&paper);
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 6;
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 8;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					lmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							paper->val += 1;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																							rmove(&paper);
																						}
																						lmove(&paper);
																						putchar(paper->val);
																						paper->val = 0;
																						lmove(&paper);
																						putchar(paper->val);
																						paper->val = 0;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																						rmove(&paper);
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																							rmove(&paper);
																						}
																						lmove(&paper);
																						lmove(&paper);
																						putchar(paper->val);
																						paper->val = 0;
																					}
																					rmove(&paper);
																					rmove(&paper);
																					paper->val = 0;
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 6;
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 8;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					putchar(paper->val);
																					paper->val = 0;
																					lmove(&paper);
																				}
																				paper->val += 41;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 3;
																					rmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					paper->val += 2;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																				rmove(&paper);
																				rmove(&paper);
																				paper->val += -1;
																				putchar(paper->val);
																				paper->val += 1;
																				putchar(paper->val);
																				paper->val += -9;
																				putchar(paper->val);
																				lmove(&paper);
																				putchar(paper->val);
																				lmove(&paper);
																				paper->val += 10;
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val = 0;
																					rmove(&paper);
																				}
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																			}
																			rmove(&paper);
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += -1;
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																				lmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += 1;
																			lmove(&paper);
																			paper->val += -1;
																			while (paper->val) {
																				rmove(&paper);
																				paper->val += -1;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 15;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 16;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += -1;
																				lmove(&paper);
																				paper->val += -1;
																				rmove(&paper);
																				rmove(&paper);
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			while (paper->val) {
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += -1;
																			rmove(&paper);
																			while (paper->val) {
																				rmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				while (paper->val) {
																					lmove(&paper);
																				}
																				lmove(&paper);
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				while (paper->val) {
																					rmove(&paper);
																				}
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				paper->val += 1;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																			}
																			rmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				while (paper->val) {
																					lmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																				rmove(&paper);
																				while (paper->val) {
																					rmove(&paper);
																				}
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				paper->val += 1;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				rmove(&paper);
																				rmove(&paper);
																				paper->val += 10;
																				lmove(&paper);
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																						paper->val += -1;
																					}
																					rmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 10;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																				paper->val += 10;
																				rmove(&paper);
																				rmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 10;
																				lmove(&paper);
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																						paper->val += -1;
																					}
																					rmove(&paper);
																					while (paper->val) {
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 10;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																				paper->val += 10;
																				rmove(&paper);
																				rmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 8;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				lmove(&paper);
																				while (paper->val) {
																					rmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					lmove(&paper);
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																						lmove(&paper);
																					}
																				}
																				rmove(&paper);
																				rmove(&paper);
																				paper->val = 0;
																				lmove(&paper);
																				lmove(&paper);
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 8;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					lmove(&paper);
																				}
																				rmove(&paper);
																				while (paper->val) {
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																						rmove(&paper);
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																			}
																			paper->val += 30;
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 2;
																				rmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																				paper->val += 4;
																				rmove(&paper);
																				paper->val += 3;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			paper->val += -15;
																			putchar(paper->val);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += 3;
																			putchar(paper->val);
																			paper->val += -7;
																			putchar(paper->val);
																			lmove(&paper);
																			paper->val += 8;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 8;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			lmove(&paper);
																			paper->val += 3;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += -7;
																			putchar(paper->val);
																			lmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += -13;
																			putchar(paper->val);
																			paper->val += -7;
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += 11;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += 18;
																			putchar(paper->val);
																			paper->val += -18;
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += 10;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																				}
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																					rmove(&paper);
																					rmove(&paper);
																				}
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += 18;
																			putchar(paper->val);
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			rmove(&paper);
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += -13;
																			putchar(paper->val);
																			paper->val += 2;
																			putchar(paper->val);
																			paper->val += -9;
																			putchar(paper->val);
																			paper->val += 13;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			lmove(&paper);
																			paper->val += -2;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 4;
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			paper->val += -7;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 4;
																			putchar(paper->val);
																			paper->val += -5;
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += -5;
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += -8;
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += -8;
																					rmove(&paper);
																				}
																			}
																			rmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += -8;
																					rmove(&paper);
																				}
																			}
																			lmove(&paper);
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 10;
																				lmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 10;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 10;
																					lmove(&paper);
																				}
																				lmove(&paper);
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																				}
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += -8;
																					lmove(&paper);
																				}
																			}
																			lmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																				}
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += -8;
																					lmove(&paper);
																				}
																			}
																			lmove(&paper);
																			while (paper->val) {
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 1;
																					lmove(&paper);
																				}
																				paper->val += 6;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += -8;
																					lmove(&paper);
																				}
																			}
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 10;
																				lmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 10;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 10;
																					lmove(&paper);
																				}
																				lmove(&paper);
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += 8;
																			putchar(paper->val);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += -9;
																			putchar(paper->val);
																			rmove(&paper);
																			paper->val += 12;
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			while (paper->val) {
																				paper->val = 0;
																				rmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			while (paper->val) {
																				paper->val += -1;
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																				rmove(&paper);
																			}
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += 1;
																			lmove(&paper);
																			paper->val += -1;
																			while (paper->val) {
																				rmove(&paper);
																				paper->val += -1;
																			}
																			rmove(&paper);
																			while (paper->val) {
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 15;
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 16;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += -1;
																				lmove(&paper);
																				paper->val += -1;
																				rmove(&paper);
																				rmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += 8;
																		putchar(paper->val);
																		paper->val += -3;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 19;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -2;
																		putchar(paper->val);
																		paper->val += -2;
																		while (paper->val) {
																			paper->val += -5;
																			lmove(&paper);
																			paper->val += 2;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -2;
																			rmove(&paper);
																			paper->val += 3;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -2;
																		putchar(paper->val);
																		paper->val = 0;
																		lmove(&paper);
																		lmove(&paper);
																		lmove(&paper);
																		paper->val += 1;
																		lmove(&paper);
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += 8;
																	putchar(paper->val);
																	paper->val += -3;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 19;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += -2;
																	putchar(paper->val);
																	paper->val += -2;
																	while (paper->val) {
																		paper->val += -5;
																		lmove(&paper);
																		paper->val += 2;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -3;
																		rmove(&paper);
																		paper->val += 4;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val = 0;
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += 1;
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 8;
																putchar(paper->val);
																paper->val += -3;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 20;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val += 1;
																while (paper->val) {
																	paper->val += -3;
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																putchar(paper->val);
																paper->val += 1;
																putchar(paper->val);
																paper->val = 0;
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 8;
															putchar(paper->val);
															paper->val += -3;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 18;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += -18;
															putchar(paper->val);
															paper->val += 1;
															while (paper->val) {
																paper->val += -4;
																lmove(&paper);
																paper->val += 5;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -3;
															putchar(paper->val);
															paper->val += 3;
															while (paper->val) {
																paper->val += -5;
																rmove(&paper);
																paper->val += 4;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += -1;
															while (paper->val) {
																paper->val += -2;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -1;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -3;
																rmove(&paper);
																paper->val += 4;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += 8;
														putchar(paper->val);
														paper->val += -3;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 19;
															lmove(&paper);
														}
														rmove(&paper);
														putchar(paper->val);
														while (paper->val) {
															paper->val += -3;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 2;
														putchar(paper->val);
														paper->val += 1;
														putchar(paper->val);
														paper->val = 0;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 8;
													putchar(paper->val);
													paper->val += -3;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 18;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -18;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 5;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -3;
													putchar(paper->val);
													paper->val += 3;
													while (paper->val) {
														paper->val += -5;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -2;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -3;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -2;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													paper->val += 10;
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														while (paper->val) {
															lmove(&paper);
															paper->val += -1;
														}
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 10;
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													paper->val += 10;
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													paper->val += 10;
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														while (paper->val) {
															lmove(&paper);
															paper->val += -1;
														}
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 10;
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													paper->val += 10;
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													paper->val += 6;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 8;
														lmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 1;
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														putchar(paper->val);
														paper->val = 0;
														rmove(&paper);
														putchar(paper->val);
														paper->val = 0;
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														putchar(paper->val);
														paper->val = 0;
													}
													lmove(&paper);
													lmove(&paper);
													paper->val = 0;
													rmove(&paper);
													rmove(&paper);
													paper->val += 6;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 8;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += 5;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 10;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val = 0;
													paper->val += 10;
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
												}
												paper->val += 1;
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											paper->val += 20;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 7;
												rmove(&paper);
												paper->val += 3;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 4;
												rmove(&paper);
												paper->val += 2;
												rmove(&paper);
												paper->val += 6;
												rmove(&paper);
												paper->val += 5;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
											}
											paper->val += 9;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 3;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -6;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											paper->val += -7;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += 6;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += 6;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -4;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -6;
											putchar(paper->val);
											paper->val += 1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -15;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											putchar(paper->val);
											while (paper->val) {
												paper->val = 0;
												rmove(&paper);
											}
										}
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										paper->val += 7;
										rmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 6;
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								paper->val += 5;
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 4;
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 3;
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					lmove(&paper);
					paper->val += 6;
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 6;
						rmove(&paper);
					}
					lmove(&paper);
					paper->val += 1;
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					paper->val += 6;
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 6;
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 1;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
						}
						paper->val += 1;
						rmove(&paper);
						paper->val += -3;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											paper->val += 4;
											paper->val = 0;
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -1;
																							while (paper->val) {
																								lmove(&paper);
																								lmove(&paper);
																								paper->val += -1;
																								rmove(&paper);
																								rmove(&paper);
																								while (paper->val) {
																									paper->val += -1;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																							}
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 4;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 8;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													lmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 16;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														putchar(paper->val);
														lmove(&paper);
													}
													lmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												paper->val = 0;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -8;
																								while (paper->val) {
																									paper->val += -2;
																									while (paper->val) {
																										paper->val += -2;
																										while (paper->val) {
																											paper->val += -1;
																											while (paper->val) {
																												paper->val += -3;
																												while (paper->val) {
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -2;
																														while (paper->val) {
																															paper->val += -3;
																															while (paper->val) {
																																paper->val += -1;
																																while (paper->val) {
																																	lmove(&paper);
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 38;
																																	paper->val = 0;
																																}
																																lmove(&paper);
																																while (paper->val) {
																																	paper->val += 3;
																																	while (paper->val) {
																																		paper->val += -1;
																																		rmove(&paper);
																																		paper->val += 8;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	putchar(paper->val);
																																	putchar(paper->val);
																																	putchar(paper->val);
																																	putchar(paper->val);
																																	paper->val += -3;
																																	while (paper->val) {
																																		paper->val += -1;
																																		lmove(&paper);
																																		paper->val += 4;
																																		rmove(&paper);
																																	}
																																	lmove(&paper);
																																	paper->val += -2;
																																	putchar(paper->val);
																																	paper->val += -13;
																																	putchar(paper->val);
																																	paper->val += 15;
																																	putchar(paper->val);
																																	paper->val += 1;
																																	putchar(paper->val);
																																	paper->val += -3;
																																	putchar(paper->val);
																																	paper->val += -4;
																																	putchar(paper->val);
																																	paper->val += -2;
																																	while (paper->val) {
																																		paper->val += -3;
																																		rmove(&paper);
																																		paper->val += 1;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	paper->val += -4;
																																	putchar(paper->val);
																																	while (paper->val) {
																																		paper->val += -2;
																																		lmove(&paper);
																																		paper->val += 3;
																																		rmove(&paper);
																																	}
																																	lmove(&paper);
																																	putchar(paper->val);
																																	while (paper->val) {
																																		paper->val += -4;
																																		rmove(&paper);
																																		paper->val += 1;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	paper->val += -2;
																																	putchar(paper->val);
																																	paper->val += 4;
																																	while (paper->val) {
																																		paper->val += -1;
																																		lmove(&paper);
																																		paper->val += 9;
																																		rmove(&paper);
																																	}
																																	lmove(&paper);
																																	paper->val += -1;
																																	putchar(paper->val);
																																	paper->val += 1;
																																	while (paper->val) {
																																		paper->val += -9;
																																		rmove(&paper);
																																		paper->val += 1;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	paper->val += -4;
																																	putchar(paper->val);
																																	paper->val += 4;
																																	while (paper->val) {
																																		paper->val += -1;
																																		lmove(&paper);
																																		paper->val += 8;
																																		rmove(&paper);
																																	}
																																	lmove(&paper);
																																	paper->val += 2;
																																	putchar(paper->val);
																																	paper->val += 3;
																																	putchar(paper->val);
																																	paper->val += -7;
																																	putchar(paper->val);
																																	paper->val += -2;
																																	while (paper->val) {
																																		paper->val += -3;
																																		rmove(&paper);
																																		paper->val += 1;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	paper->val += -4;
																																	putchar(paper->val);
																																	paper->val += -3;
																																	while (paper->val) {
																																		paper->val += -1;
																																		lmove(&paper);
																																		paper->val += 4;
																																		rmove(&paper);
																																	}
																																	lmove(&paper);
																																	paper->val += -1;
																																	putchar(paper->val);
																																	paper->val += 1;
																																	putchar(paper->val);
																																	paper->val += -16;
																																	putchar(paper->val);
																																	paper->val += 5;
																																	putchar(paper->val);
																																	paper->val += 5;
																																	putchar(paper->val);
																																	paper->val += -2;
																																	while (paper->val) {
																																		paper->val += -3;
																																		rmove(&paper);
																																		paper->val += 1;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	paper->val += -4;
																																	putchar(paper->val);
																																	paper->val += -3;
																																	while (paper->val) {
																																		paper->val += -1;
																																		lmove(&paper);
																																		paper->val += 4;
																																		rmove(&paper);
																																	}
																																	lmove(&paper);
																																	paper->val += -1;
																																	putchar(paper->val);
																																	paper->val += 1;
																																	putchar(paper->val);
																																	paper->val += -16;
																																	putchar(paper->val);
																																	paper->val += 11;
																																	putchar(paper->val);
																																	paper->val += 6;
																																	putchar(paper->val);
																																	paper->val += -1;
																																	putchar(paper->val);
																																	paper->val += 1;
																																	while (paper->val) {
																																		paper->val += -9;
																																		rmove(&paper);
																																		paper->val += 1;
																																		lmove(&paper);
																																	}
																																	rmove(&paper);
																																	paper->val += -3;
																																	putchar(paper->val);
																																	paper->val = 0;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																															}
																															lmove(&paper);
																															while (paper->val) {
																																paper->val += 4;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 7;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += -2;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -2;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 5;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += -2;
																																putchar(paper->val);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -5;
																																	lmove(&paper);
																																	paper->val += 2;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += 2;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 2;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 7;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -5;
																																	lmove(&paper);
																																	paper->val += 2;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 5;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -17;
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += 7;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -8;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -3;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 10;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += -3;
																																putchar(paper->val);
																																paper->val += 12;
																																putchar(paper->val);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -8;
																																putchar(paper->val);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -2;
																																putchar(paper->val);
																																paper->val += 14;
																																putchar(paper->val);
																																paper->val += -3;
																																putchar(paper->val);
																																paper->val += -13;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -3;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -16;
																																putchar(paper->val);
																																paper->val += 11;
																																putchar(paper->val);
																																paper->val += 6;
																																putchar(paper->val);
																																paper->val += -1;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -4;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 5;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 2;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 12;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -7;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -3;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -2;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += 7;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -13;
																																putchar(paper->val);
																																paper->val += 17;
																																putchar(paper->val);
																																paper->val += 7;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -11;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 10;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += -3;
																																putchar(paper->val);
																																paper->val += 12;
																																putchar(paper->val);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -8;
																																putchar(paper->val);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -2;
																																putchar(paper->val);
																																paper->val += 14;
																																putchar(paper->val);
																																paper->val += -3;
																																putchar(paper->val);
																																paper->val += -13;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -3;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -3;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -16;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -3;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -2;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 5;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 2;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 12;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -7;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -2;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += 7;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -13;
																																putchar(paper->val);
																																paper->val += 17;
																																putchar(paper->val);
																																paper->val += 7;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -11;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																putchar(paper->val);
																																paper->val += 4;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 8;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += -3;
																																putchar(paper->val);
																																paper->val += -12;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -3;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -2;
																																putchar(paper->val);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -7;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -18;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																paper->val += 5;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 6;
																																putchar(paper->val);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -4;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -11;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																paper->val += -3;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -14;
																																putchar(paper->val);
																																paper->val += 15;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -4;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -4;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -4;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 4;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -2;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -4;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -2;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																paper->val += -3;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -14;
																																putchar(paper->val);
																																paper->val += 15;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -4;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += 4;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -8;
																																putchar(paper->val);
																																paper->val += 8;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -3;
																																while (paper->val) {
																																	paper->val += -5;
																																	lmove(&paper);
																																	paper->val += 2;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 2;
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 5;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -9;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																paper->val += 2;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += 3;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -3;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -6;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -8;
																																putchar(paper->val);
																																paper->val += -14;
																																putchar(paper->val);
																																paper->val += 15;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -4;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += 3;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -3;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -3;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -2;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 2;
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 5;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -4;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -5;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -7;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += -12;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 5;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += -18;
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																putchar(paper->val);
																																paper->val += -2;
																																while (paper->val) {
																																	paper->val += -4;
																																	lmove(&paper);
																																	paper->val += 5;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -4;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -18;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 15;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -3;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -6;
																																putchar(paper->val);
																																paper->val += 3;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -5;
																																	rmove(&paper);
																																	paper->val += 6;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -4;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -15;
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 15;
																																putchar(paper->val);
																																putchar(paper->val);
																																paper->val += -11;
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += -10;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 4;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += -8;
																																putchar(paper->val);
																																paper->val += 8;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 3;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 2;
																																while (paper->val) {
																																	paper->val += -2;
																																	lmove(&paper);
																																	paper->val += 5;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -9;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -4;
																																putchar(paper->val);
																																paper->val = 0;
																																lmove(&paper);
																															}
																															rmove(&paper);
																														}
																														lmove(&paper);
																														while (paper->val) {
																															paper->val += 4;
																															while (paper->val) {
																																paper->val += -1;
																																rmove(&paper);
																																paper->val += 8;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 1;
																															putchar(paper->val);
																															paper->val += -9;
																															putchar(paper->val);
																															paper->val += 5;
																															putchar(paper->val);
																															paper->val += -5;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -2;
																																lmove(&paper);
																																paper->val += 3;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += 2;
																															putchar(paper->val);
																															paper->val += 3;
																															putchar(paper->val);
																															paper->val += 1;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -3;
																																rmove(&paper);
																																paper->val += 5;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 3;
																															putchar(paper->val);
																															paper->val = 0;
																															lmove(&paper);
																															paper->val += 10;
																															putchar(paper->val);
																															paper->val = 0;
																														}
																														rmove(&paper);
																													}
																													lmove(&paper);
																													while (paper->val) {
																														paper->val += 4;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 8;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 1;
																														putchar(paper->val);
																														paper->val += -9;
																														putchar(paper->val);
																														paper->val += 5;
																														putchar(paper->val);
																														paper->val += -5;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -2;
																															lmove(&paper);
																															paper->val += 3;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += 2;
																														putchar(paper->val);
																														paper->val += 3;
																														putchar(paper->val);
																														paper->val += 1;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -3;
																															rmove(&paper);
																															paper->val += 5;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 3;
																														putchar(paper->val);
																														paper->val = 0;
																														lmove(&paper);
																														paper->val += 10;
																														putchar(paper->val);
																														paper->val = 0;
																													}
																													rmove(&paper);
																												}
																												lmove(&paper);
																												while (paper->val) {
																													paper->val += 9;
																													putchar(paper->val);
																													paper->val = 0;
																												}
																												rmove(&paper);
																											}
																											lmove(&paper);
																											while (paper->val) {
																												paper->val += 5;
																												while (paper->val) {
																													paper->val += -1;
																													rmove(&paper);
																													paper->val += 15;
																													lmove(&paper);
																												}
																												rmove(&paper);
																												paper->val += 3;
																												putchar(paper->val);
																												paper->val += -3;
																												while (paper->val) {
																													paper->val += -9;
																													lmove(&paper);
																													paper->val += 1;
																													rmove(&paper);
																												}
																												lmove(&paper);
																												putchar(paper->val);
																												paper->val = 0;
																											}
																											rmove(&paper);
																										}
																										lmove(&paper);
																										while (paper->val) {
																											paper->val += 5;
																											while (paper->val) {
																												paper->val += -1;
																												rmove(&paper);
																												paper->val += 15;
																												lmove(&paper);
																											}
																											rmove(&paper);
																											paper->val += 3;
																											putchar(paper->val);
																											paper->val += -3;
																											while (paper->val) {
																												paper->val += -9;
																												lmove(&paper);
																												paper->val += 1;
																												rmove(&paper);
																											}
																											lmove(&paper);
																											putchar(paper->val);
																											paper->val = 0;
																										}
																										rmove(&paper);
																									}
																									lmove(&paper);
																									while (paper->val) {
																										paper->val += 4;
																										while (paper->val) {
																											paper->val += -1;
																											rmove(&paper);
																											paper->val += 8;
																											lmove(&paper);
																										}
																										rmove(&paper);
																										paper->val += 1;
																										putchar(paper->val);
																										paper->val += -9;
																										putchar(paper->val);
																										paper->val += 5;
																										putchar(paper->val);
																										paper->val += -5;
																										putchar(paper->val);
																										while (paper->val) {
																											paper->val += -2;
																											lmove(&paper);
																											paper->val += 3;
																											rmove(&paper);
																										}
																										lmove(&paper);
																										paper->val += 2;
																										putchar(paper->val);
																										paper->val += 3;
																										putchar(paper->val);
																										paper->val += 1;
																										putchar(paper->val);
																										while (paper->val) {
																											paper->val += -3;
																											rmove(&paper);
																											paper->val += 5;
																											lmove(&paper);
																										}
																										rmove(&paper);
																										paper->val += 3;
																										putchar(paper->val);
																										paper->val += -3;
																										while (paper->val) {
																											paper->val += -9;
																											lmove(&paper);
																											paper->val += 1;
																											rmove(&paper);
																										}
																										lmove(&paper);
																										putchar(paper->val);
																										paper->val = 0;
																									}
																									rmove(&paper);
																								}
																								lmove(&paper);
																								while (paper->val) {
																									paper->val += 4;
																									while (paper->val) {
																										paper->val += -1;
																										rmove(&paper);
																										paper->val += 8;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += 1;
																									putchar(paper->val);
																									paper->val += -9;
																									putchar(paper->val);
																									paper->val += 5;
																									putchar(paper->val);
																									paper->val += -5;
																									putchar(paper->val);
																									while (paper->val) {
																										paper->val += -2;
																										lmove(&paper);
																										paper->val += 3;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									paper->val += 2;
																									putchar(paper->val);
																									paper->val += 3;
																									putchar(paper->val);
																									paper->val += 1;
																									putchar(paper->val);
																									while (paper->val) {
																										paper->val += -3;
																										rmove(&paper);
																										paper->val += 5;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += 3;
																									putchar(paper->val);
																									paper->val += -3;
																									while (paper->val) {
																										paper->val += -9;
																										lmove(&paper);
																										paper->val += 1;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									putchar(paper->val);
																									paper->val = 0;
																								}
																								rmove(&paper);
																							}
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += 5;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 15;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 3;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -3;
																									lmove(&paper);
																									paper->val += 2;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += -3;
																								putchar(paper->val);
																								paper->val += -5;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 2;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								putchar(paper->val);
																								paper->val += 7;
																								putchar(paper->val);
																								paper->val += -14;
																								putchar(paper->val);
																								paper->val += 15;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -4;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 3;
																								putchar(paper->val);
																								paper->val += 4;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -8;
																								putchar(paper->val);
																								paper->val += 8;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -3;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += -4;
																								putchar(paper->val);
																								paper->val += 4;
																								putchar(paper->val);
																								paper->val += 1;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -3;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += -5;
																								putchar(paper->val);
																								paper->val += -2;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += 10;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -5;
																									lmove(&paper);
																									paper->val += 6;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								putchar(paper->val);
																								paper->val += -8;
																								putchar(paper->val);
																								paper->val += 2;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -3;
																									rmove(&paper);
																									paper->val += 1;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += -6;
																								putchar(paper->val);
																								paper->val += 8;
																								putchar(paper->val);
																								paper->val += 5;
																								while (paper->val) {
																									paper->val += -1;
																									lmove(&paper);
																									paper->val += 2;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += 17;
																								putchar(paper->val);
																								paper->val += -3;
																								putchar(paper->val);
																								paper->val += 5;
																								putchar(paper->val);
																								paper->val += -10;
																								putchar(paper->val);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -5;
																									rmove(&paper);
																									paper->val += 6;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -4;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 2;
																								putchar(paper->val);
																								paper->val += 4;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -8;
																								putchar(paper->val);
																								paper->val += 8;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -3;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += -4;
																								putchar(paper->val);
																								paper->val += 4;
																								putchar(paper->val);
																								paper->val += 1;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								putchar(paper->val);
																								paper->val += -18;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -3;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += 11;
																								putchar(paper->val);
																								paper->val += -11;
																								putchar(paper->val);
																								paper->val += -2;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += 17;
																								putchar(paper->val);
																								paper->val += -3;
																								putchar(paper->val);
																								paper->val += 5;
																								putchar(paper->val);
																								paper->val += -10;
																								putchar(paper->val);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -5;
																									lmove(&paper);
																									paper->val += 6;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -4;
																									rmove(&paper);
																									paper->val += 1;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 2;
																								putchar(paper->val);
																								paper->val += 4;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -1;
																									lmove(&paper);
																									paper->val += 3;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -8;
																								putchar(paper->val);
																								paper->val += 8;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -3;
																									rmove(&paper);
																									paper->val += 1;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += -4;
																								putchar(paper->val);
																								paper->val += 4;
																								putchar(paper->val);
																								paper->val += 1;
																								while (paper->val) {
																									paper->val += -1;
																									lmove(&paper);
																									paper->val += 3;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += 3;
																								while (paper->val) {
																									paper->val += -5;
																									rmove(&paper);
																									paper->val += 4;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -3;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += 10;
																								putchar(paper->val);
																								paper->val = 0;
																							}
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += 5;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 19;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -14;
																							putchar(paper->val);
																							paper->val += 15;
																							putchar(paper->val);
																							while (paper->val) {
																								paper->val += -4;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += 3;
																							putchar(paper->val);
																							paper->val += 5;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 3;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							putchar(paper->val);
																							while (paper->val) {
																								paper->val += -3;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -5;
																							putchar(paper->val);
																							paper->val += -2;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 3;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += 10;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -5;
																								lmove(&paper);
																								paper->val += 6;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							putchar(paper->val);
																							paper->val += -8;
																							putchar(paper->val);
																							paper->val += 2;
																							putchar(paper->val);
																							while (paper->val) {
																								paper->val += -3;
																								rmove(&paper);
																								paper->val += 1;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -6;
																							putchar(paper->val);
																							paper->val += 4;
																							putchar(paper->val);
																							paper->val += 1;
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 3;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -2;
																							while (paper->val) {
																								paper->val += -5;
																								rmove(&paper);
																								paper->val += 2;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val = 0;
																							lmove(&paper);
																						}
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += 5;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 15;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 3;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -3;
																							lmove(&paper);
																							paper->val += 2;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += -3;
																						putchar(paper->val);
																						paper->val += -5;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 2;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						putchar(paper->val);
																						paper->val += 7;
																						putchar(paper->val);
																						paper->val += -14;
																						putchar(paper->val);
																						paper->val += 15;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -4;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 3;
																						putchar(paper->val);
																						paper->val += 4;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 3;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -8;
																						putchar(paper->val);
																						paper->val += 8;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -3;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += -4;
																						putchar(paper->val);
																						paper->val += 4;
																						putchar(paper->val);
																						paper->val += 1;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 3;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -3;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += -5;
																						putchar(paper->val);
																						paper->val += -2;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 3;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += 10;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -5;
																							lmove(&paper);
																							paper->val += 6;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						putchar(paper->val);
																						paper->val += -8;
																						putchar(paper->val);
																						paper->val += 2;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -3;
																							rmove(&paper);
																							paper->val += 1;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += -6;
																						putchar(paper->val);
																						paper->val += 8;
																						putchar(paper->val);
																						paper->val += 5;
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							paper->val += 2;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += 17;
																						putchar(paper->val);
																						paper->val += -3;
																						putchar(paper->val);
																						paper->val += 5;
																						putchar(paper->val);
																						paper->val += -10;
																						putchar(paper->val);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -5;
																							rmove(&paper);
																							paper->val += 6;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -4;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 2;
																						putchar(paper->val);
																						paper->val += 4;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 3;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -8;
																						putchar(paper->val);
																						paper->val += 8;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -3;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += -4;
																						putchar(paper->val);
																						paper->val += 4;
																						putchar(paper->val);
																						paper->val += 1;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 3;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						putchar(paper->val);
																						paper->val += -18;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -3;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += 11;
																						putchar(paper->val);
																						paper->val += -11;
																						putchar(paper->val);
																						paper->val += -2;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 3;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += 17;
																						putchar(paper->val);
																						paper->val += -3;
																						putchar(paper->val);
																						paper->val += 5;
																						putchar(paper->val);
																						paper->val += -10;
																						putchar(paper->val);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -5;
																							lmove(&paper);
																							paper->val += 6;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -4;
																							rmove(&paper);
																							paper->val += 1;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 2;
																						putchar(paper->val);
																						paper->val += 4;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							paper->val += 3;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -8;
																						putchar(paper->val);
																						paper->val += 8;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -3;
																							rmove(&paper);
																							paper->val += 1;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += -4;
																						putchar(paper->val);
																						paper->val += 4;
																						putchar(paper->val);
																						paper->val += 1;
																						while (paper->val) {
																							paper->val += -1;
																							lmove(&paper);
																							paper->val += 3;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += 3;
																						while (paper->val) {
																							paper->val += -5;
																							rmove(&paper);
																							paper->val += 4;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						while (paper->val) {
																							paper->val += -3;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += 10;
																						putchar(paper->val);
																						paper->val = 0;
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += 5;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 19;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -14;
																					putchar(paper->val);
																					paper->val += 15;
																					putchar(paper->val);
																					while (paper->val) {
																						paper->val += -4;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += 3;
																					putchar(paper->val);
																					paper->val += 5;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 3;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					putchar(paper->val);
																					while (paper->val) {
																						paper->val += -3;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -5;
																					putchar(paper->val);
																					paper->val += -2;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 3;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += 10;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -5;
																						lmove(&paper);
																						paper->val += 6;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					putchar(paper->val);
																					paper->val += -8;
																					putchar(paper->val);
																					paper->val += 2;
																					putchar(paper->val);
																					while (paper->val) {
																						paper->val += -3;
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -6;
																					putchar(paper->val);
																					paper->val += 4;
																					putchar(paper->val);
																					paper->val += 1;
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 3;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -2;
																					while (paper->val) {
																						paper->val += -5;
																						rmove(&paper);
																						paper->val += 2;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val = 0;
																					lmove(&paper);
																				}
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 5;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 18;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				putchar(paper->val);
																				paper->val += 7;
																				putchar(paper->val);
																				paper->val += -14;
																				putchar(paper->val);
																				paper->val += 15;
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -4;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 3;
																				putchar(paper->val);
																				paper->val += 4;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 3;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 1;
																				putchar(paper->val);
																				paper->val += -8;
																				putchar(paper->val);
																				paper->val += 8;
																				putchar(paper->val);
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -3;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += -4;
																				putchar(paper->val);
																				paper->val += 4;
																				putchar(paper->val);
																				paper->val += 1;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 3;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 1;
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -4;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 4;
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += 5;
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 21;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			paper->val += 1;
																			while (paper->val) {
																				paper->val += -9;
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += -4;
																			putchar(paper->val);
																			paper->val = 0;
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += 5;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 20;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += -15;
																		putchar(paper->val);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += 3;
																		putchar(paper->val);
																		paper->val += -7;
																		putchar(paper->val);
																		paper->val += -2;
																		while (paper->val) {
																			paper->val += -3;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 4;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += 1;
																		while (paper->val) {
																			paper->val += -4;
																			lmove(&paper);
																			paper->val += 3;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -2;
																		putchar(paper->val);
																		paper->val += 17;
																		putchar(paper->val);
																		paper->val += -3;
																		putchar(paper->val);
																		paper->val += 5;
																		putchar(paper->val);
																		paper->val += -10;
																		putchar(paper->val);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -5;
																			rmove(&paper);
																			paper->val += 6;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		putchar(paper->val);
																		while (paper->val) {
																			paper->val += -4;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 2;
																		putchar(paper->val);
																		paper->val += 4;
																		putchar(paper->val);
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 3;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += -8;
																		putchar(paper->val);
																		paper->val += 8;
																		putchar(paper->val);
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -3;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -4;
																		putchar(paper->val);
																		paper->val += 4;
																		putchar(paper->val);
																		paper->val += 1;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 3;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += 3;
																		while (paper->val) {
																			paper->val += -5;
																			lmove(&paper);
																			paper->val += 4;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		while (paper->val) {
																			paper->val += -3;
																			rmove(&paper);
																			paper->val += 1;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += -2;
																		while (paper->val) {
																			paper->val += -1;
																			lmove(&paper);
																			paper->val += 2;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += 1;
																		while (paper->val) {
																			paper->val += -2;
																			rmove(&paper);
																			paper->val += 1;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		while (paper->val) {
																			paper->val += -2;
																			lmove(&paper);
																			paper->val += 3;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		putchar(paper->val);
																		paper->val += 2;
																		while (paper->val) {
																			paper->val += -2;
																			rmove(&paper);
																			paper->val += 5;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		putchar(paper->val);
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -4;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 4;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += -2;
																		while (paper->val) {
																			paper->val += -11;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val = 0;
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += 5;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 19;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += -14;
																	putchar(paper->val);
																	paper->val += 15;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -4;
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 3;
																	putchar(paper->val);
																	paper->val += -4;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 4;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -4;
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 4;
																	putchar(paper->val);
																	paper->val += -2;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 3;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += 10;
																	putchar(paper->val);
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -5;
																		lmove(&paper);
																		paper->val += 6;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	putchar(paper->val);
																	paper->val += -8;
																	putchar(paper->val);
																	paper->val += 2;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -3;
																		rmove(&paper);
																		paper->val += 1;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += -6;
																	putchar(paper->val);
																	paper->val += 4;
																	putchar(paper->val);
																	paper->val += 1;
																	while (paper->val) {
																		paper->val += -1;
																		lmove(&paper);
																		paper->val += 3;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += -2;
																	while (paper->val) {
																		paper->val += -5;
																		rmove(&paper);
																		paper->val += 2;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += -1;
																	putchar(paper->val);
																	paper->val = 0;
																	lmove(&paper);
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 5;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 19;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += 1;
																putchar(paper->val);
																paper->val += -14;
																putchar(paper->val);
																paper->val += 15;
																putchar(paper->val);
																while (paper->val) {
																	paper->val += -4;
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 3;
																putchar(paper->val);
																paper->val += -4;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 4;
																	lmove(&paper);
																}
																rmove(&paper);
																putchar(paper->val);
																while (paper->val) {
																	paper->val += -4;
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 4;
																putchar(paper->val);
																paper->val += -2;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 3;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += 1;
																putchar(paper->val);
																paper->val += 10;
																putchar(paper->val);
																paper->val += -1;
																while (paper->val) {
																	paper->val += -5;
																	lmove(&paper);
																	paper->val += 6;
																	rmove(&paper);
																}
																lmove(&paper);
																putchar(paper->val);
																paper->val += -8;
																putchar(paper->val);
																paper->val += 2;
																putchar(paper->val);
																while (paper->val) {
																	paper->val += -3;
																	rmove(&paper);
																	paper->val += 1;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -6;
																putchar(paper->val);
																paper->val += 4;
																putchar(paper->val);
																paper->val += 1;
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	paper->val += 3;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 1;
																putchar(paper->val);
																paper->val += -2;
																while (paper->val) {
																	paper->val += -5;
																	rmove(&paper);
																	paper->val += 2;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += 1;
																putchar(paper->val);
																paper->val = 0;
																lmove(&paper);
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 5;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 19;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -2;
															putchar(paper->val);
															paper->val += 5;
															putchar(paper->val);
															paper->val += -1;
															putchar(paper->val);
															paper->val += -1;
															putchar(paper->val);
															paper->val += 1;
															while (paper->val) {
																paper->val += -4;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 3;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -2;
																rmove(&paper);
																paper->val += 3;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															paper->val += -1;
															while (paper->val) {
																paper->val += -2;
																lmove(&paper);
																paper->val += 5;
																rmove(&paper);
															}
															lmove(&paper);
															putchar(paper->val);
															paper->val += 1;
															putchar(paper->val);
															paper->val += -1;
															putchar(paper->val);
															paper->val += -9;
															putchar(paper->val);
															paper->val += 18;
															putchar(paper->val);
															paper->val += -11;
															putchar(paper->val);
															paper->val += -3;
															putchar(paper->val);
															paper->val += 5;
															putchar(paper->val);
															paper->val += -9;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -3;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -1;
															putchar(paper->val);
															paper->val += 4;
															putchar(paper->val);
															paper->val += 1;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 3;
																rmove(&paper);
															}
															lmove(&paper);
															putchar(paper->val);
															paper->val += 6;
															putchar(paper->val);
															paper->val += -1;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -4;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 3;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 3;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += 11;
															putchar(paper->val);
															paper->val += 9;
															putchar(paper->val);
															paper->val += 3;
															putchar(paper->val);
															paper->val += -5;
															putchar(paper->val);
															paper->val += -12;
															putchar(paper->val);
															paper->val += 19;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -4;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 3;
															putchar(paper->val);
															paper->val += 5;
															putchar(paper->val);
															paper->val += -4;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 3;
																rmove(&paper);
															}
															lmove(&paper);
															putchar(paper->val);
															while (paper->val) {
																paper->val += -3;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -1;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 3;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += 17;
															putchar(paper->val);
															paper->val += -3;
															putchar(paper->val);
															paper->val += 5;
															putchar(paper->val);
															paper->val += -10;
															putchar(paper->val);
															paper->val += 1;
															putchar(paper->val);
															paper->val += -1;
															while (paper->val) {
																paper->val += -5;
																rmove(&paper);
																paper->val += 6;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															while (paper->val) {
																paper->val += -4;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 2;
															putchar(paper->val);
															paper->val += 4;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 3;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += -8;
															putchar(paper->val);
															paper->val += 8;
															putchar(paper->val);
															paper->val += -1;
															while (paper->val) {
																paper->val += -3;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -4;
															putchar(paper->val);
															paper->val += 4;
															putchar(paper->val);
															paper->val += 1;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 3;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += 3;
															while (paper->val) {
																paper->val += -5;
																lmove(&paper);
																paper->val += 4;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															putchar(paper->val);
															paper->val += -3;
															while (paper->val) {
																paper->val += -9;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += 5;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 18;
															lmove(&paper);
														}
														rmove(&paper);
														putchar(paper->val);
														paper->val += 7;
														putchar(paper->val);
														paper->val += -14;
														putchar(paper->val);
														paper->val += 15;
														putchar(paper->val);
														while (paper->val) {
															paper->val += -4;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 3;
														putchar(paper->val);
														paper->val += 4;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 3;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += -8;
														putchar(paper->val);
														paper->val += 8;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -3;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += -4;
														putchar(paper->val);
														paper->val += 4;
														putchar(paper->val);
														paper->val += 1;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 3;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														while (paper->val) {
															paper->val += -4;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 4;
														putchar(paper->val);
														paper->val += -2;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 3;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += 10;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -5;
															lmove(&paper);
															paper->val += 6;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														paper->val += -8;
														putchar(paper->val);
														paper->val += 2;
														putchar(paper->val);
														while (paper->val) {
															paper->val += -3;
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -6;
														putchar(paper->val);
														paper->val += 8;
														putchar(paper->val);
														paper->val += 5;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 2;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += 17;
														putchar(paper->val);
														paper->val += -3;
														putchar(paper->val);
														paper->val += 5;
														putchar(paper->val);
														paper->val += -10;
														putchar(paper->val);
														paper->val += 1;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -5;
															rmove(&paper);
															paper->val += 6;
															lmove(&paper);
														}
														rmove(&paper);
														putchar(paper->val);
														while (paper->val) {
															paper->val += -4;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 2;
														putchar(paper->val);
														paper->val += 4;
														putchar(paper->val);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 3;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += -8;
														putchar(paper->val);
														paper->val += 8;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -3;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += -4;
														putchar(paper->val);
														paper->val += 4;
														putchar(paper->val);
														paper->val += 1;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 3;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += 3;
														while (paper->val) {
															paper->val += -5;
															lmove(&paper);
															paper->val += 4;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														while (paper->val) {
															paper->val += -3;
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += -2;
														while (paper->val) {
															paper->val += -2;
															lmove(&paper);
															paper->val += 3;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														paper->val = 0;
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 5;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 19;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -14;
													putchar(paper->val);
													paper->val += 15;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 3;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 5;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += -13;
													putchar(paper->val);
													paper->val += -4;
													putchar(paper->val);
													paper->val += 3;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += 4;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 3;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													paper->val += 5;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -4;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -2;
														lmove(&paper);
														paper->val += 3;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 2;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 2;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -3;
													putchar(paper->val);
													paper->val += -6;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 2;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += -3;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 3;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														rmove(&paper);
														paper->val += 5;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -2;
													putchar(paper->val);
													paper->val += -9;
													putchar(paper->val);
													paper->val += 5;
													putchar(paper->val);
													paper->val += -7;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val += 4;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val += -7;
													putchar(paper->val);
													paper->val += 9;
													putchar(paper->val);
													paper->val += -7;
													putchar(paper->val);
													paper->val += 13;
													putchar(paper->val);
													paper->val += -12;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val += 4;
													putchar(paper->val);
													paper->val += -3;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val += -6;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 2;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													putchar(paper->val);
													paper->val += -12;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -2;
														rmove(&paper);
														paper->val += 5;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += -15;
													putchar(paper->val);
													paper->val += 7;
													putchar(paper->val);
													paper->val += -14;
													putchar(paper->val);
													paper->val += 15;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 3;
													putchar(paper->val);
													paper->val += 4;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -8;
													putchar(paper->val);
													paper->val += 8;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -4;
													putchar(paper->val);
													paper->val += 4;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 4;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 3;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 5;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													paper->val += -16;
													putchar(paper->val);
													paper->val += -2;
													putchar(paper->val);
													paper->val += 13;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -4;
													putchar(paper->val);
													paper->val += 4;
													putchar(paper->val);
													paper->val += -3;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 3;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += 5;
													putchar(paper->val);
													paper->val += -4;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 3;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													paper->val += -6;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -9;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -4;
													putchar(paper->val);
													paper->val = 0;
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 5;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 18;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												paper->val += 7;
												putchar(paper->val);
												paper->val += -14;
												putchar(paper->val);
												paper->val += 15;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -4;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 3;
												putchar(paper->val);
												paper->val += 4;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 3;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += -8;
												putchar(paper->val);
												paper->val += 8;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -3;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -4;
												putchar(paper->val);
												paper->val += 4;
												putchar(paper->val);
												paper->val += 1;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 3;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -4;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 4;
												putchar(paper->val);
												paper->val += -2;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 3;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += 10;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -5;
													lmove(&paper);
													paper->val += 6;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												paper->val += -8;
												putchar(paper->val);
												paper->val += 2;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -3;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -6;
												putchar(paper->val);
												paper->val += 8;
												putchar(paper->val);
												paper->val += 5;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += 17;
												putchar(paper->val);
												paper->val += -3;
												putchar(paper->val);
												paper->val += 5;
												putchar(paper->val);
												paper->val += -10;
												putchar(paper->val);
												paper->val += 1;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -5;
													rmove(&paper);
													paper->val += 6;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												while (paper->val) {
													paper->val += -4;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												paper->val += 4;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 3;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += -8;
												putchar(paper->val);
												paper->val += 8;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -3;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -4;
												putchar(paper->val);
												paper->val += 4;
												putchar(paper->val);
												paper->val += 1;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 3;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += 3;
												while (paper->val) {
													paper->val += -5;
													lmove(&paper);
													paper->val += 4;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -3;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += 11;
												putchar(paper->val);
												paper->val = 0;
												lmove(&paper);
											}
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -1;
																						while (paper->val) {
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += -1;
																							rmove(&paper);
																							rmove(&paper);
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																						}
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += 1;
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 4;
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												paper->val += 8;
												rmove(&paper);
											}
											lmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												lmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 16;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													putchar(paper->val);
													lmove(&paper);
												}
												lmove(&paper);
											}
											rmove(&paper);
											rmove(&paper);
											paper->val = 0;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val = 0;
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -8;
																							while (paper->val) {
																								paper->val += -2;
																								while (paper->val) {
																									paper->val += -2;
																									while (paper->val) {
																										paper->val += -1;
																										while (paper->val) {
																											paper->val += -3;
																											while (paper->val) {
																												paper->val += -2;
																												while (paper->val) {
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -3;
																														while (paper->val) {
																															paper->val += -1;
																															while (paper->val) {
																																lmove(&paper);
																																paper->val += -1;
																																rmove(&paper);
																																paper->val += 38;
																																paper->val = 0;
																															}
																															lmove(&paper);
																															while (paper->val) {
																																paper->val += 5;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 17;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 9;
																																putchar(paper->val);
																																paper->val += -10;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -10;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 4;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 8;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 2;
																																putchar(paper->val);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += -7;
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -3;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += 3;
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -1;
																																	rmove(&paper);
																																	paper->val += 2;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -5;
																																	lmove(&paper);
																																	paper->val += 4;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += 5;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -2;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																paper->val += 5;
																																putchar(paper->val);
																																paper->val += -12;
																																putchar(paper->val);
																																paper->val += -4;
																																while (paper->val) {
																																	paper->val += -1;
																																	lmove(&paper);
																																	paper->val += 3;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += 1;
																																putchar(paper->val);
																																paper->val += 1;
																																while (paper->val) {
																																	paper->val += -5;
																																	rmove(&paper);
																																	paper->val += 4;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val += 11;
																																putchar(paper->val);
																																paper->val += 6;
																																putchar(paper->val);
																																paper->val += -1;
																																putchar(paper->val);
																																while (paper->val) {
																																	paper->val += -2;
																																	lmove(&paper);
																																	paper->val += 1;
																																	rmove(&paper);
																																}
																																lmove(&paper);
																																paper->val += -1;
																																putchar(paper->val);
																																paper->val += -1;
																																while (paper->val) {
																																	paper->val += -4;
																																	rmove(&paper);
																																	paper->val += 1;
																																	lmove(&paper);
																																}
																																rmove(&paper);
																																putchar(paper->val);
																																paper->val = 0;
																																lmove(&paper);
																															}
																															rmove(&paper);
																														}
																														lmove(&paper);
																														while (paper->val) {
																															paper->val += 4;
																															while (paper->val) {
																																paper->val += -1;
																																rmove(&paper);
																																paper->val += 7;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															putchar(paper->val);
																															paper->val += -2;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -2;
																																lmove(&paper);
																																paper->val += 3;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += -1;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 5;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 2;
																															putchar(paper->val);
																															paper->val += -2;
																															putchar(paper->val);
																															paper->val += -1;
																															putchar(paper->val);
																															paper->val += 1;
																															while (paper->val) {
																																paper->val += -5;
																																lmove(&paper);
																																paper->val += 2;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += 1;
																															putchar(paper->val);
																															paper->val += 2;
																															while (paper->val) {
																																paper->val += -1;
																																rmove(&paper);
																																paper->val += 2;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															putchar(paper->val);
																															paper->val += 7;
																															putchar(paper->val);
																															paper->val += 5;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -5;
																																lmove(&paper);
																																paper->val += 2;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += 3;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 5;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += -1;
																															putchar(paper->val);
																															paper->val += 3;
																															putchar(paper->val);
																															paper->val += -19;
																															putchar(paper->val);
																															paper->val += -2;
																															while (paper->val) {
																																paper->val += -4;
																																lmove(&paper);
																																paper->val += 5;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += 1;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -11;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += -1;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 10;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															paper->val += 1;
																															putchar(paper->val);
																															paper->val += 1;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -3;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += -2;
																															putchar(paper->val);
																															paper->val += -3;
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 4;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += -2;
																															putchar(paper->val);
																															paper->val += 3;
																															putchar(paper->val);
																															paper->val += -7;
																															putchar(paper->val);
																															paper->val += 1;
																															while (paper->val) {
																																paper->val += -3;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 3;
																															putchar(paper->val);
																															paper->val += -5;
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 3;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															paper->val += 5;
																															putchar(paper->val);
																															paper->val += -15;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += -3;
																															putchar(paper->val);
																															paper->val += -12;
																															putchar(paper->val);
																															paper->val += 5;
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 3;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															paper->val += 6;
																															putchar(paper->val);
																															paper->val += -1;
																															putchar(paper->val);
																															paper->val += 1;
																															while (paper->val) {
																																paper->val += -3;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 2;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -4;
																																lmove(&paper);
																																paper->val += 1;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -1;
																																rmove(&paper);
																																paper->val += 3;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 2;
																															putchar(paper->val);
																															putchar(paper->val);
																															putchar(paper->val);
																															putchar(paper->val);
																															paper->val += 4;
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 3;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += 1;
																															putchar(paper->val);
																															paper->val += 1;
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 6;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -2;
																																lmove(&paper);
																																paper->val += 3;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += 1;
																															putchar(paper->val);
																															paper->val += 1;
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 2;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 2;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															paper->val += -1;
																															putchar(paper->val);
																															paper->val += -1;
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += -4;
																															putchar(paper->val);
																															paper->val += 6;
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -2;
																																lmove(&paper);
																																paper->val += 5;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															paper->val += -18;
																															putchar(paper->val);
																															putchar(paper->val);
																															putchar(paper->val);
																															putchar(paper->val);
																															paper->val += -2;
																															while (paper->val) {
																																paper->val += -5;
																																rmove(&paper);
																																paper->val += 3;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += -1;
																															putchar(paper->val);
																															paper->val += -3;
																															while (paper->val) {
																																paper->val += -1;
																																lmove(&paper);
																																paper->val += 2;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															while (paper->val) {
																																paper->val += -2;
																																rmove(&paper);
																																paper->val += 1;
																																lmove(&paper);
																															}
																															rmove(&paper);
																															paper->val += 5;
																															putchar(paper->val);
																															paper->val += -13;
																															putchar(paper->val);
																															paper->val += 11;
																															putchar(paper->val);
																															paper->val += 1;
																															while (paper->val) {
																																paper->val += -6;
																																lmove(&paper);
																																paper->val += 1;
																																rmove(&paper);
																															}
																															lmove(&paper);
																															putchar(paper->val);
																															paper->val = 0;
																														}
																														rmove(&paper);
																													}
																													lmove(&paper);
																													while (paper->val) {
																														paper->val += 4;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 8;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 1;
																														putchar(paper->val);
																														paper->val += -4;
																														putchar(paper->val);
																														paper->val += 11;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -2;
																															lmove(&paper);
																															paper->val += 5;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -5;
																															rmove(&paper);
																															paper->val += 2;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 1;
																														putchar(paper->val);
																														paper->val += -1;
																														putchar(paper->val);
																														putchar(paper->val);
																														paper->val = 0;
																														paper->val += 10;
																														putchar(paper->val);
																														paper->val = 0;
																														lmove(&paper);
																													}
																													rmove(&paper);
																												}
																												lmove(&paper);
																												while (paper->val) {
																													paper->val += 4;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 8;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += -4;
																													putchar(paper->val);
																													paper->val += 11;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -2;
																														lmove(&paper);
																														paper->val += 5;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -5;
																														rmove(&paper);
																														paper->val += 2;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += -1;
																													putchar(paper->val);
																													putchar(paper->val);
																													paper->val = 0;
																													paper->val += 10;
																													putchar(paper->val);
																													paper->val = 0;
																													lmove(&paper);
																												}
																												rmove(&paper);
																											}
																											lmove(&paper);
																											while (paper->val) {
																												paper->val += 9;
																												putchar(paper->val);
																												paper->val = 0;
																											}
																											rmove(&paper);
																										}
																										lmove(&paper);
																										while (paper->val) {
																											paper->val += 9;
																											putchar(paper->val);
																											paper->val = 0;
																										}
																										rmove(&paper);
																									}
																									lmove(&paper);
																									while (paper->val) {
																										paper->val += 9;
																										putchar(paper->val);
																										paper->val = 0;
																									}
																									rmove(&paper);
																								}
																								lmove(&paper);
																								while (paper->val) {
																									paper->val += 4;
																									while (paper->val) {
																										paper->val += -1;
																										rmove(&paper);
																										paper->val += 8;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += 1;
																									putchar(paper->val);
																									paper->val += -4;
																									putchar(paper->val);
																									paper->val += 11;
																									putchar(paper->val);
																									while (paper->val) {
																										paper->val += -2;
																										lmove(&paper);
																										paper->val += 5;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									putchar(paper->val);
																									while (paper->val) {
																										paper->val += -5;
																										rmove(&paper);
																										paper->val += 2;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += 1;
																									putchar(paper->val);
																									paper->val += -1;
																									putchar(paper->val);
																									putchar(paper->val);
																									paper->val = 0;
																									paper->val += 10;
																									putchar(paper->val);
																									paper->val = 0;
																									lmove(&paper);
																								}
																								rmove(&paper);
																							}
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += 4;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 8;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -4;
																								putchar(paper->val);
																								paper->val += 11;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -2;
																									lmove(&paper);
																									paper->val += 5;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -5;
																									rmove(&paper);
																									paper->val += 2;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -1;
																								putchar(paper->val);
																								putchar(paper->val);
																								paper->val = 0;
																								paper->val += 10;
																								putchar(paper->val);
																								paper->val = 0;
																								lmove(&paper);
																							}
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += 5;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 10;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val += -4;
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 2;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							paper->val += -3;
																							while (paper->val) {
																								paper->val += -4;
																								rmove(&paper);
																								paper->val += 5;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							while (paper->val) {
																								paper->val += -3;
																								lmove(&paper);
																								paper->val += 2;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -3;
																								rmove(&paper);
																								paper->val += 2;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							putchar(paper->val);
																							paper->val += -4;
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 3;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							paper->val += -3;
																							while (paper->val) {
																								paper->val += -4;
																								rmove(&paper);
																								paper->val += 5;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -2;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -3;
																							putchar(paper->val);
																							paper->val += 1;
																							while (paper->val) {
																								paper->val += -2;
																								rmove(&paper);
																								paper->val += 5;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							paper->val += 1;
																							while (paper->val) {
																								paper->val += -4;
																								lmove(&paper);
																								paper->val += 5;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -3;
																							putchar(paper->val);
																							paper->val += 3;
																							while (paper->val) {
																								paper->val += -5;
																								rmove(&paper);
																								paper->val += 4;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -2;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += -4;
																							putchar(paper->val);
																							paper->val = 0;
																						}
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += 5;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 18;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 3;
																						putchar(paper->val);
																						paper->val += 1;
																						while (paper->val) {
																							paper->val += -2;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += 5;
																						putchar(paper->val);
																						paper->val += -5;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 2;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						putchar(paper->val);
																						paper->val += -2;
																						while (paper->val) {
																							paper->val += -5;
																							lmove(&paper);
																							paper->val += 2;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						paper->val += -1;
																						putchar(paper->val);
																						paper->val = 0;
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += 5;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 10;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -1;
																					putchar(paper->val);
																					paper->val += -4;
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 2;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -1;
																					putchar(paper->val);
																					paper->val += -18;
																					putchar(paper->val);
																					paper->val += -3;
																					while (paper->val) {
																						paper->val += -4;
																						rmove(&paper);
																						paper->val += 5;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -18;
																					putchar(paper->val);
																					while (paper->val) {
																						paper->val += -3;
																						lmove(&paper);
																						paper->val += 2;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -1;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -3;
																						rmove(&paper);
																						paper->val += 2;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					putchar(paper->val);
																					paper->val += -4;
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 3;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -18;
																					putchar(paper->val);
																					paper->val += -3;
																					while (paper->val) {
																						paper->val += -4;
																						rmove(&paper);
																						paper->val += 5;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -18;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -2;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -3;
																					putchar(paper->val);
																					paper->val += 1;
																					while (paper->val) {
																						paper->val += -2;
																						rmove(&paper);
																						paper->val += 5;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -1;
																					putchar(paper->val);
																					paper->val += -18;
																					putchar(paper->val);
																					paper->val += 1;
																					while (paper->val) {
																						paper->val += -4;
																						lmove(&paper);
																						paper->val += 5;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -3;
																					putchar(paper->val);
																					paper->val += 3;
																					while (paper->val) {
																						paper->val += -5;
																						rmove(&paper);
																						paper->val += 4;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -2;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -4;
																					putchar(paper->val);
																					paper->val = 0;
																				}
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 5;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 18;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 3;
																				putchar(paper->val);
																				paper->val += 1;
																				while (paper->val) {
																					paper->val += -2;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 5;
																				putchar(paper->val);
																				paper->val += -5;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 2;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				putchar(paper->val);
																				paper->val += -2;
																				while (paper->val) {
																					paper->val += -5;
																					lmove(&paper);
																					paper->val += 2;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += 1;
																				putchar(paper->val);
																				paper->val = 0;
																			}
																			rmove(&paper);
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += 5;
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 18;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += -18;
																			putchar(paper->val);
																			paper->val += 1;
																			while (paper->val) {
																				paper->val += -4;
																				lmove(&paper);
																				paper->val += 5;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += -3;
																			putchar(paper->val);
																			paper->val += 3;
																			while (paper->val) {
																				paper->val += -5;
																				rmove(&paper);
																				paper->val += 4;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			while (paper->val) {
																				paper->val += -3;
																				lmove(&paper);
																				paper->val += 2;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			paper->val = 0;
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += 5;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 17;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += 9;
																		putchar(paper->val);
																		paper->val += -10;
																		putchar(paper->val);
																		while (paper->val) {
																			paper->val += -10;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		putchar(paper->val);
																		paper->val = 0;
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += 5;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 20;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += -1;
																	putchar(paper->val);
																	paper->val += -15;
																	putchar(paper->val);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += 3;
																	putchar(paper->val);
																	paper->val += -7;
																	putchar(paper->val);
																	paper->val += -2;
																	while (paper->val) {
																		paper->val += -3;
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += -1;
																	putchar(paper->val);
																	paper->val += 4;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 3;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += -18;
																	putchar(paper->val);
																	paper->val += 1;
																	while (paper->val) {
																		paper->val += -4;
																		lmove(&paper);
																		paper->val += 5;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += -3;
																	putchar(paper->val);
																	paper->val += 3;
																	while (paper->val) {
																		paper->val += -5;
																		rmove(&paper);
																		paper->val += 4;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -3;
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 2;
																	putchar(paper->val);
																	paper->val += -2;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 2;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += -1;
																	putchar(paper->val);
																	paper->val += -13;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -4;
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += -2;
																	putchar(paper->val);
																	paper->val = 0;
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 5;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 19;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -2;
																putchar(paper->val);
																paper->val += -2;
																while (paper->val) {
																	paper->val += -5;
																	lmove(&paper);
																	paper->val += 2;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val += -1;
																while (paper->val) {
																	paper->val += -2;
																	rmove(&paper);
																	paper->val += 3;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -2;
																putchar(paper->val);
																paper->val = 0;
																lmove(&paper);
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 5;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 19;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -2;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -5;
																lmove(&paper);
																paper->val += 2;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -3;
																rmove(&paper);
																paper->val += 4;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += 5;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 18;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 3;
														putchar(paper->val);
														paper->val += 6;
														putchar(paper->val);
														paper->val += -1;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -5;
															lmove(&paper);
															paper->val += 2;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														paper->val += 2;
														while (paper->val) {
															paper->val += -2;
															rmove(&paper);
															paper->val += 5;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -1;
														putchar(paper->val);
														paper->val += -5;
														putchar(paper->val);
														paper->val += -9;
														putchar(paper->val);
														paper->val += 11;
														putchar(paper->val);
														paper->val += -15;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -5;
															lmove(&paper);
															paper->val += 2;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														paper->val += -6;
														putchar(paper->val);
														putchar(paper->val);
														paper->val += -4;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 2;
															lmove(&paper);
														}
														rmove(&paper);
														putchar(paper->val);
														putchar(paper->val);
														paper->val += -5;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 2;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += -1;
														putchar(paper->val);
														paper->val += -18;
														putchar(paper->val);
														paper->val += 1;
														while (paper->val) {
															paper->val += -4;
															rmove(&paper);
															paper->val += 5;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -3;
														putchar(paper->val);
														paper->val += 3;
														while (paper->val) {
															paper->val += -5;
															lmove(&paper);
															paper->val += 4;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -2;
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -5;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -4;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														paper->val = 0;
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 5;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 18;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -18;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 5;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -3;
													putchar(paper->val);
													paper->val += 3;
													while (paper->val) {
														paper->val += -5;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														lmove(&paper);
														paper->val += 2;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 2;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val += -4;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 3;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -18;
													putchar(paper->val);
													paper->val += 1;
													while (paper->val) {
														paper->val += -4;
														rmove(&paper);
														paper->val += 5;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -3;
													putchar(paper->val);
													paper->val += 3;
													while (paper->val) {
														paper->val += -5;
														lmove(&paper);
														paper->val += 4;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -2;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 16;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 1;
													lmove(&paper);
													paper->val += 3;
													lmove(&paper);
													paper->val += 4;
													lmove(&paper);
													paper->val += 6;
													lmove(&paper);
													paper->val += 5;
													lmove(&paper);
													paper->val += 7;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -3;
												putchar(paper->val);
												rmove(&paper);
												paper->val += -7;
												putchar(paper->val);
												lmove(&paper);
												paper->val += 6;
												putchar(paper->val);
												paper->val += 5;
												putchar(paper->val);
												lmove(&paper);
												paper->val += 10;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -5;
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												paper->val += -7;
												putchar(paper->val);
												paper->val += -2;
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												paper->val += -3;
												putchar(paper->val);
												rmove(&paper);
												paper->val += 3;
												putchar(paper->val);
												lmove(&paper);
												paper->val += 5;
												putchar(paper->val);
												paper->val += -5;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												paper->val += -6;
												putchar(paper->val);
												paper->val += 1;
												putchar(paper->val);
												lmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												lmove(&paper);
												paper->val += 8;
												putchar(paper->val);
												lmove(&paper);
												paper->val += -7;
												putchar(paper->val);
												rmove(&paper);
												paper->val += 3;
												putchar(paper->val);
												lmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												paper->val += 6;
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												paper->val += -2;
												putchar(paper->val);
												lmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												lmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												putchar(paper->val);
												lmove(&paper);
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												putchar(paper->val);
												putchar(paper->val);
												lmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												paper->val += -5;
												putchar(paper->val);
												paper->val += 3;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += -7;
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val = 0;
													rmove(&paper);
												}
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += 5;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 18;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -18;
											putchar(paper->val);
											paper->val += 1;
											while (paper->val) {
												paper->val += -4;
												lmove(&paper);
												paper->val += 5;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											paper->val += 3;
											while (paper->val) {
												paper->val += -5;
												rmove(&paper);
												paper->val += 4;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											while (paper->val) {
												paper->val += -3;
												lmove(&paper);
												paper->val += 2;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -1;
											while (paper->val) {
												paper->val += -3;
												rmove(&paper);
												paper->val += 2;
												lmove(&paper);
											}
											rmove(&paper);
											putchar(paper->val);
											paper->val += -4;
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												paper->val += 3;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -18;
											putchar(paper->val);
											paper->val += 1;
											while (paper->val) {
												paper->val += -4;
												rmove(&paper);
												paper->val += 5;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											paper->val += 3;
											while (paper->val) {
												paper->val += -5;
												lmove(&paper);
												paper->val += 4;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											while (paper->val) {
												paper->val += -2;
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											paper->val = 0;
											lmove(&paper);
										}
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		lmove(&paper);
																		lmove(&paper);
																		paper->val += -1;
																		rmove(&paper);
																		rmove(&paper);
																		while (paper->val) {
																			paper->val += -1;
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += 1;
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 4;
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 8;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 16;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												putchar(paper->val);
												lmove(&paper);
											}
											lmove(&paper);
										}
										rmove(&paper);
										rmove(&paper);
										paper->val = 0;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val = 0;
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -13;
																		while (paper->val) {
																			paper->val += -2;
																			while (paper->val) {
																				paper->val += -2;
																				while (paper->val) {
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -5;
																						while (paper->val) {
																							paper->val += -1;
																							while (paper->val) {
																								lmove(&paper);
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 33;
																								paper->val = 0;
																							}
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += 9;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 10;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 5;
																								putchar(paper->val);
																								paper->val += -3;
																								putchar(paper->val);
																								lmove(&paper);
																								paper->val += 4;
																								while (paper->val) {
																									paper->val += -1;
																									lmove(&paper);
																									paper->val += 8;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								putchar(paper->val);
																								rmove(&paper);
																								rmove(&paper);
																								paper->val += -7;
																								putchar(paper->val);
																								putchar(paper->val);
																								paper->val += 15;
																								putchar(paper->val);
																								paper->val += -13;
																								putchar(paper->val);
																								paper->val += 12;
																								putchar(paper->val);
																								paper->val += -8;
																								putchar(paper->val);
																								paper->val += -6;
																								putchar(paper->val);
																								putchar(paper->val);
																								lmove(&paper);
																								lmove(&paper);
																								paper->val += -2;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 2;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -2;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								paper->val += 4;
																								putchar(paper->val);
																								rmove(&paper);
																								rmove(&paper);
																								putchar(paper->val);
																								putchar(paper->val);
																								paper->val += 14;
																								putchar(paper->val);
																								paper->val += -12;
																								putchar(paper->val);
																								paper->val += 8;
																								putchar(paper->val);
																								paper->val += 5;
																								putchar(paper->val);
																								paper->val += -15;
																								putchar(paper->val);
																								putchar(paper->val);
																								lmove(&paper);
																								lmove(&paper);
																								putchar(paper->val);
																								paper->val += -4;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 2;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += -2;
																								putchar(paper->val);
																								lmove(&paper);
																								paper->val += 10;
																								putchar(paper->val);
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += -3;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 4;
																								putchar(paper->val);
																								putchar(paper->val);
																								putchar(paper->val);
																								putchar(paper->val);
																								rmove(&paper);
																								paper->val += 19;
																								putchar(paper->val);
																								paper->val += 3;
																								putchar(paper->val);
																								paper->val += -7;
																								putchar(paper->val);
																								lmove(&paper);
																								paper->val += 8;
																								putchar(paper->val);
																								rmove(&paper);
																								paper->val += 5;
																								putchar(paper->val);
																								paper->val += 6;
																								putchar(paper->val);
																								paper->val += -6;
																								putchar(paper->val);
																								lmove(&paper);
																								paper->val += 6;
																								putchar(paper->val);
																								rmove(&paper);
																								putchar(paper->val);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -16;
																								putchar(paper->val);
																								paper->val += 5;
																								putchar(paper->val);
																								paper->val += 5;
																								putchar(paper->val);
																								lmove(&paper);
																								putchar(paper->val);
																								rmove(&paper);
																								paper->val += 4;
																								putchar(paper->val);
																								paper->val += -13;
																								putchar(paper->val);
																								paper->val += -4;
																								putchar(paper->val);
																								paper->val += 3;
																								putchar(paper->val);
																								lmove(&paper);
																								paper->val += -2;
																								putchar(paper->val);
																								rmove(&paper);
																								paper->val += 15;
																								putchar(paper->val);
																								paper->val += 6;
																								putchar(paper->val);
																								paper->val += -6;
																								putchar(paper->val);
																								lmove(&paper);
																								paper->val += 2;
																								putchar(paper->val);
																								rmove(&paper);
																								putchar(paper->val);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -16;
																								putchar(paper->val);
																								paper->val += 11;
																								putchar(paper->val);
																								paper->val += 6;
																								putchar(paper->val);
																								paper->val += -1;
																								putchar(paper->val);
																								lmove(&paper);
																								putchar(paper->val);
																								rmove(&paper);
																								paper->val += 3;
																								putchar(paper->val);
																								paper->val += -5;
																								putchar(paper->val);
																								paper->val += -9;
																								putchar(paper->val);
																								paper->val += 11;
																								putchar(paper->val);
																								paper->val += -15;
																								putchar(paper->val);
																								paper->val = 0;
																								lmove(&paper);
																								paper->val += -5;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -4;
																									rmove(&paper);
																									paper->val += 1;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								putchar(paper->val);
																								paper->val = 0;
																								lmove(&paper);
																							}
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += 9;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 10;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 5;
																							putchar(paper->val);
																							paper->val += 4;
																							putchar(paper->val);
																							paper->val += 3;
																							putchar(paper->val);
																							paper->val += -1;
																							putchar(paper->val);
																							paper->val += 3;
																							putchar(paper->val);
																							paper->val += 2;
																							putchar(paper->val);
																							paper->val += 12;
																							while (paper->val) {
																								paper->val += -4;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							putchar(paper->val);
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 4;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -13;
																							putchar(paper->val);
																							paper->val += 6;
																							putchar(paper->val);
																							paper->val += -6;
																							putchar(paper->val);
																							lmove(&paper);
																							paper->val += 10;
																							putchar(paper->val);
																							rmove(&paper);
																							paper->val += -15;
																							putchar(paper->val);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += 1;
																							putchar(paper->val);
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 3;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += 2;
																							putchar(paper->val);
																							rmove(&paper);
																							rmove(&paper);
																							paper->val += 12;
																							putchar(paper->val);
																							paper->val += 3;
																							putchar(paper->val);
																							paper->val += -7;
																							putchar(paper->val);
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += 8;
																							putchar(paper->val);
																							rmove(&paper);
																							rmove(&paper);
																							paper->val += -5;
																							putchar(paper->val);
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += 4;
																							putchar(paper->val);
																							rmove(&paper);
																							rmove(&paper);
																							paper->val += 6;
																							putchar(paper->val);
																							lmove(&paper);
																							lmove(&paper);
																							paper->val += -3;
																							putchar(paper->val);
																							paper->val += 17;
																							putchar(paper->val);
																							paper->val += 2;
																							while (paper->val) {
																								paper->val += -6;
																								rmove(&paper);
																								paper->val += 1;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							putchar(paper->val);
																							while (paper->val) {
																								paper->val += -1;
																								lmove(&paper);
																								paper->val += 3;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							paper->val += 2;
																							putchar(paper->val);
																							putchar(paper->val);
																							putchar(paper->val);
																							putchar(paper->val);
																							rmove(&paper);
																							rmove(&paper);
																							paper->val += -2;
																							putchar(paper->val);
																							lmove(&paper);
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 2;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += -3;
																							putchar(paper->val);
																							rmove(&paper);
																							paper->val += -18;
																							putchar(paper->val);
																							lmove(&paper);
																							paper->val += -13;
																							putchar(paper->val);
																							rmove(&paper);
																							paper->val += 2;
																							putchar(paper->val);
																							lmove(&paper);
																							paper->val += -6;
																							putchar(paper->val);
																							paper->val += 6;
																							putchar(paper->val);
																							rmove(&paper);
																							paper->val += 27;
																							putchar(paper->val);
																							paper->val += -18;
																							putchar(paper->val);
																							putchar(paper->val);
																							putchar(paper->val);
																							putchar(paper->val);
																							lmove(&paper);
																							paper->val += 11;
																							putchar(paper->val);
																							paper->val += 2;
																							rmove(&paper);
																							paper->val += 10;
																							putchar(paper->val);
																							paper->val = 0;
																							lmove(&paper);
																							putchar(paper->val);
																							paper->val += -13;
																							putchar(paper->val);
																							paper->val += 2;
																							while (paper->val) {
																								paper->val += -5;
																								rmove(&paper);
																								paper->val += 1;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							putchar(paper->val);
																							paper->val = 0;
																							lmove(&paper);
																						}
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += 9;
																						putchar(paper->val);
																						paper->val = 0;
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += 9;
																					putchar(paper->val);
																					paper->val = 0;
																				}
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 4;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 8;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 1;
																				putchar(paper->val);
																				paper->val += -4;
																				putchar(paper->val);
																				paper->val += 11;
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -2;
																					lmove(&paper);
																					paper->val += 5;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				putchar(paper->val);
																				while (paper->val) {
																					paper->val += -5;
																					rmove(&paper);
																					paper->val += 2;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 1;
																				putchar(paper->val);
																				paper->val += -1;
																				putchar(paper->val);
																				putchar(paper->val);
																				paper->val = 0;
																				lmove(&paper);
																			}
																			rmove(&paper);
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += 4;
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 8;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += -4;
																			putchar(paper->val);
																			paper->val += 11;
																			putchar(paper->val);
																			while (paper->val) {
																				paper->val += -2;
																				lmove(&paper);
																				paper->val += 5;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			putchar(paper->val);
																			while (paper->val) {
																				paper->val += -5;
																				rmove(&paper);
																				paper->val += 2;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += -1;
																			putchar(paper->val);
																			putchar(paper->val);
																			paper->val = 0;
																			lmove(&paper);
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += 10;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 10;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += -18;
																		putchar(paper->val);
																		paper->val += 21;
																		putchar(paper->val);
																		paper->val += -19;
																		putchar(paper->val);
																		while (paper->val) {
																			paper->val += -3;
																			lmove(&paper);
																			paper->val += 2;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -1;
																		putchar(paper->val);
																		paper->val += -13;
																		putchar(paper->val);
																		paper->val = 0;
																		paper->val += 10;
																		putchar(paper->val);
																		paper->val = 0;
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += 9;
																	putchar(paper->val);
																	paper->val = 0;
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 11;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 10;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val += -15;
																putchar(paper->val);
																paper->val += 1;
																putchar(paper->val);
																paper->val += 3;
																putchar(paper->val);
																paper->val += -7;
																putchar(paper->val);
																paper->val += -1;
																while (paper->val) {
																	paper->val += -10;
																	lmove(&paper);
																	paper->val += 3;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 2;
																putchar(paper->val);
																paper->val += -2;
																while (paper->val) {
																	paper->val += -3;
																	rmove(&paper);
																	paper->val += 11;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val += -18;
																putchar(paper->val);
																paper->val += 21;
																putchar(paper->val);
																paper->val += -19;
																putchar(paper->val);
																paper->val += -3;
																while (paper->val) {
																	paper->val += -3;
																	lmove(&paper);
																	paper->val += 2;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += -2;
																putchar(paper->val);
																paper->val = 0;
																paper->val += 10;
																putchar(paper->val);
																paper->val = 0;
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 9;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 11;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 2;
															putchar(paper->val);
															paper->val += -4;
															while (paper->val) {
																paper->val += -12;
																lmove(&paper);
																paper->val += 5;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -2;
															putchar(paper->val);
															paper->val += 2;
															while (paper->val) {
																paper->val += -3;
																rmove(&paper);
																paper->val += 4;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += 9;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 11;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 2;
														putchar(paper->val);
														paper->val += -4;
														while (paper->val) {
															paper->val += -12;
															lmove(&paper);
															paper->val += 5;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														while (paper->val) {
															paper->val += -3;
															rmove(&paper);
															paper->val += 4;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														putchar(paper->val);
														paper->val = 0;
														lmove(&paper);
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 9;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 11;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -11;
														lmove(&paper);
														paper->val += 4;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													while (paper->val) {
														paper->val += -2;
														rmove(&paper);
														paper->val += 5;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += 5;
													putchar(paper->val);
													paper->val += 10;
													putchar(paper->val);
													paper->val += -4;
													while (paper->val) {
														paper->val += -11;
														lmove(&paper);
														paper->val += 4;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													while (paper->val) {
														paper->val += -2;
														rmove(&paper);
														paper->val += 5;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 9;
													putchar(paper->val);
													paper->val += -18;
													putchar(paper->val);
													paper->val += 21;
													putchar(paper->val);
													paper->val += -19;
													putchar(paper->val);
													paper->val += -3;
													while (paper->val) {
														paper->val += -9;
														lmove(&paper);
														paper->val += 4;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													putchar(paper->val);
													paper->val += -1;
													while (paper->val) {
														paper->val += -4;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 9;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 11;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												paper->val += -18;
												putchar(paper->val);
												paper->val += 21;
												putchar(paper->val);
												paper->val += -19;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -3;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -3;
													rmove(&paper);
													paper->val += 2;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 3;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -11;
												putchar(paper->val);
												paper->val += -18;
												putchar(paper->val);
												paper->val += 21;
												putchar(paper->val);
												paper->val += -19;
												putchar(paper->val);
												paper->val += -3;
												while (paper->val) {
													paper->val += -2;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												paper->val = 0;
												lmove(&paper);
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += 9;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 10;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 8;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 5;
												rmove(&paper);
												paper->val += 8;
												lmove(&paper);
												lmove(&paper);
											}
											rmove(&paper);
											rmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											paper->val += 9;
											putchar(paper->val);
											paper->val += -8;
											putchar(paper->val);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 4;
											putchar(paper->val);
											paper->val += -18;
											putchar(paper->val);
											paper->val += 21;
											putchar(paper->val);
											paper->val += -19;
											putchar(paper->val);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											rmove(&paper);
											paper->val += 6;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += -9;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 13;
											putchar(paper->val);
											paper->val += -10;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 11;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											paper->val += -14;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 8;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -9;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += 12;
											putchar(paper->val);
											paper->val += 3;
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											paper->val += -5;
											putchar(paper->val);
											paper->val += -18;
											putchar(paper->val);
											paper->val += 21;
											putchar(paper->val);
											paper->val += -19;
											putchar(paper->val);
											paper->val = 0;
											lmove(&paper);
											paper->val = 0;
											lmove(&paper);
											paper->val = 0;
											rmove(&paper);
											paper->val += 10;
											putchar(paper->val);
											paper->val = 0;
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += 9;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 11;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += -18;
										putchar(paper->val);
										paper->val += 21;
										putchar(paper->val);
										paper->val += -19;
										putchar(paper->val);
										while (paper->val) {
											paper->val += -3;
											lmove(&paper);
											paper->val += 2;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += -1;
										while (paper->val) {
											paper->val += -3;
											rmove(&paper);
											paper->val += 2;
											lmove(&paper);
										}
										rmove(&paper);
										putchar(paper->val);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 3;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -11;
										putchar(paper->val);
										paper->val += -18;
										putchar(paper->val);
										paper->val += 21;
										putchar(paper->val);
										paper->val += -19;
										putchar(paper->val);
										paper->val += -3;
										while (paper->val) {
											paper->val += -2;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += -2;
										putchar(paper->val);
										paper->val = 0;
										lmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					lmove(&paper);
																					lmove(&paper);
																					paper->val += -1;
																					rmove(&paper);
																					rmove(&paper);
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																				}
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
								}
								lmove(&paper);
								paper->val += 1;
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 4;
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										paper->val += 8;
										rmove(&paper);
									}
									lmove(&paper);
									putchar(paper->val);
									putchar(paper->val);
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										putchar(paper->val);
										putchar(paper->val);
										lmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 16;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											putchar(paper->val);
											lmove(&paper);
										}
										lmove(&paper);
									}
									rmove(&paper);
									rmove(&paper);
									paper->val = 0;
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val = 0;
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -1;
																				while (paper->val) {
																					paper->val += -8;
																					while (paper->val) {
																						paper->val += -2;
																						while (paper->val) {
																							paper->val += -2;
																							while (paper->val) {
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -3;
																									while (paper->val) {
																										paper->val += -2;
																										while (paper->val) {
																											paper->val += -2;
																											while (paper->val) {
																												paper->val += -3;
																												while (paper->val) {
																													paper->val += -1;
																													while (paper->val) {
																														lmove(&paper);
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 38;
																														paper->val = 0;
																													}
																													lmove(&paper);
																													while (paper->val) {
																														paper->val += 5;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 21;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += 1;
																														while (paper->val) {
																															paper->val += -9;
																															lmove(&paper);
																															paper->val += 1;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -4;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 10;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 2;
																														putchar(paper->val);
																														paper->val += 15;
																														putchar(paper->val);
																														paper->val += -7;
																														putchar(paper->val);
																														paper->val += -11;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -3;
																															lmove(&paper);
																															paper->val += 1;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += 4;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 3;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 1;
																														putchar(paper->val);
																														paper->val += -12;
																														putchar(paper->val);
																														paper->val += 8;
																														putchar(paper->val);
																														paper->val += 5;
																														putchar(paper->val);
																														paper->val += 1;
																														while (paper->val) {
																															paper->val += -3;
																															lmove(&paper);
																															paper->val += 1;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += 3;
																														putchar(paper->val);
																														paper->val += 1;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 3;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														putchar(paper->val);
																														paper->val += -2;
																														while (paper->val) {
																															paper->val += -11;
																															lmove(&paper);
																															paper->val += 1;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 3;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 2;
																														putchar(paper->val);
																														putchar(paper->val);
																														paper->val += -3;
																														while (paper->val) {
																															paper->val += -1;
																															lmove(&paper);
																															paper->val += 4;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -2;
																														putchar(paper->val);
																														paper->val += 3;
																														putchar(paper->val);
																														paper->val += -7;
																														putchar(paper->val);
																														paper->val += 1;
																														while (paper->val) {
																															paper->val += -3;
																															rmove(&paper);
																															paper->val += 1;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 3;
																														putchar(paper->val);
																														paper->val += -3;
																														while (paper->val) {
																															paper->val += -1;
																															lmove(&paper);
																															paper->val += 3;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														putchar(paper->val);
																														paper->val += 4;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -5;
																															rmove(&paper);
																															paper->val += 2;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														putchar(paper->val);
																														paper->val += -4;
																														while (paper->val) {
																															paper->val += -1;
																															lmove(&paper);
																															paper->val += 2;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += -5;
																														while (paper->val) {
																															paper->val += -2;
																															rmove(&paper);
																															paper->val += 3;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += -16;
																														putchar(paper->val);
																														paper->val += 5;
																														putchar(paper->val);
																														paper->val += 5;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -5;
																															lmove(&paper);
																															paper->val += 2;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														putchar(paper->val);
																														paper->val += -12;
																														putchar(paper->val);
																														paper->val += 5;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 3;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														putchar(paper->val);
																														paper->val += 4;
																														putchar(paper->val);
																														while (paper->val) {
																															paper->val += -5;
																															lmove(&paper);
																															paper->val += 2;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														putchar(paper->val);
																														paper->val += -4;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 2;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += -5;
																														while (paper->val) {
																															paper->val += -2;
																															lmove(&paper);
																															paper->val += 3;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += -16;
																														putchar(paper->val);
																														paper->val += 11;
																														putchar(paper->val);
																														paper->val += 6;
																														putchar(paper->val);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += 1;
																														while (paper->val) {
																															paper->val += -3;
																															rmove(&paper);
																															paper->val += 1;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += 2;
																														putchar(paper->val);
																														paper->val += -1;
																														while (paper->val) {
																															paper->val += -4;
																															lmove(&paper);
																															paper->val += 1;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														putchar(paper->val);
																														paper->val += 4;
																														while (paper->val) {
																															paper->val += -1;
																															rmove(&paper);
																															paper->val += 9;
																															lmove(&paper);
																														}
																														rmove(&paper);
																														paper->val += -1;
																														putchar(paper->val);
																														paper->val += 1;
																														while (paper->val) {
																															paper->val += -9;
																															lmove(&paper);
																															paper->val += 1;
																															rmove(&paper);
																														}
																														lmove(&paper);
																														paper->val += -4;
																														putchar(paper->val);
																														paper->val = 0;
																													}
																													rmove(&paper);
																												}
																												lmove(&paper);
																												while (paper->val) {
																													paper->val += 5;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 19;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -2;
																													putchar(paper->val);
																													paper->val += -15;
																													putchar(paper->val);
																													paper->val += 2;
																													putchar(paper->val);
																													paper->val += 8;
																													putchar(paper->val);
																													paper->val += -10;
																													putchar(paper->val);
																													paper->val += 6;
																													putchar(paper->val);
																													paper->val += -2;
																													putchar(paper->val);
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -3;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -1;
																													putchar(paper->val);
																													paper->val += 4;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += -12;
																													putchar(paper->val);
																													paper->val += 8;
																													putchar(paper->val);
																													paper->val += 5;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -11;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													paper->val += 3;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 8;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += 4;
																													putchar(paper->val);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += -1;
																													putchar(paper->val);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += 2;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -4;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += 2;
																													putchar(paper->val);
																													paper->val += 3;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													paper->val += 4;
																													putchar(paper->val);
																													paper->val += -1;
																													while (paper->val) {
																														paper->val += -3;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -4;
																													putchar(paper->val);
																													paper->val += -1;
																													while (paper->val) {
																														paper->val += -3;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 10;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 2;
																													putchar(paper->val);
																													paper->val += 15;
																													putchar(paper->val);
																													paper->val += -7;
																													putchar(paper->val);
																													paper->val += -11;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -3;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -1;
																													putchar(paper->val);
																													paper->val += -3;
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 4;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -2;
																													putchar(paper->val);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += -7;
																													putchar(paper->val);
																													paper->val += 1;
																													while (paper->val) {
																														paper->val += -3;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += -5;
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													paper->val += 5;
																													putchar(paper->val);
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -3;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -4;
																													putchar(paper->val);
																													paper->val += 10;
																													putchar(paper->val);
																													paper->val += -5;
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													paper->val += 4;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -5;
																														rmove(&paper);
																														paper->val += 2;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -2;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -2;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += -7;
																													putchar(paper->val);
																													paper->val += -1;
																													while (paper->val) {
																														paper->val += -2;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -6;
																													putchar(paper->val);
																													paper->val += -12;
																													putchar(paper->val);
																													paper->val += 5;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													paper->val += 6;
																													putchar(paper->val);
																													paper->val += -1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -4;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += 10;
																													putchar(paper->val);
																													paper->val += -5;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													paper->val += 4;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -5;
																														lmove(&paper);
																														paper->val += 2;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -2;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -2;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													paper->val += 3;
																													putchar(paper->val);
																													paper->val += -7;
																													putchar(paper->val);
																													paper->val += -1;
																													while (paper->val) {
																														paper->val += -5;
																														rmove(&paper);
																														paper->val += 2;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -11;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 2;
																													putchar(paper->val);
																													putchar(paper->val);
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 4;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -2;
																													putchar(paper->val);
																													paper->val += 2;
																													while (paper->val) {
																														paper->val += -5;
																														lmove(&paper);
																														paper->val += 4;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += 17;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -3;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -6;
																													putchar(paper->val);
																													paper->val += 4;
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += -18;
																													putchar(paper->val);
																													paper->val += 1;
																													while (paper->val) {
																														paper->val += -2;
																														rmove(&paper);
																														paper->val += 1;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 2;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -2;
																														lmove(&paper);
																														paper->val += 5;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													paper->val += -18;
																													putchar(paper->val);
																													putchar(paper->val);
																													putchar(paper->val);
																													putchar(paper->val);
																													paper->val += -9;
																													putchar(paper->val);
																													paper->val += 5;
																													putchar(paper->val);
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -4;
																														rmove(&paper);
																														paper->val += 5;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += -5;
																													putchar(paper->val);
																													paper->val += -15;
																													putchar(paper->val);
																													paper->val += -1;
																													while (paper->val) {
																														paper->val += -10;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 2;
																													putchar(paper->val);
																													putchar(paper->val);
																													paper->val += -2;
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 4;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -2;
																													putchar(paper->val);
																													paper->val += 2;
																													while (paper->val) {
																														paper->val += -5;
																														rmove(&paper);
																														paper->val += 4;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += 17;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -3;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -6;
																													putchar(paper->val);
																													paper->val += -4;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 4;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -4;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 4;
																													putchar(paper->val);
																													paper->val += 3;
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													putchar(paper->val);
																													paper->val += 5;
																													putchar(paper->val);
																													paper->val += 6;
																													putchar(paper->val);
																													paper->val += 1;
																													while (paper->val) {
																														paper->val += -9;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -3;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -1;
																														rmove(&paper);
																														paper->val += 3;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += 2;
																													putchar(paper->val);
																													putchar(paper->val);
																													paper->val += 4;
																													while (paper->val) {
																														paper->val += -1;
																														lmove(&paper);
																														paper->val += 3;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													paper->val += -18;
																													putchar(paper->val);
																													paper->val += 1;
																													while (paper->val) {
																														paper->val += -4;
																														rmove(&paper);
																														paper->val += 5;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -3;
																													putchar(paper->val);
																													paper->val += 3;
																													while (paper->val) {
																														paper->val += -5;
																														lmove(&paper);
																														paper->val += 4;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += 1;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -3;
																														rmove(&paper);
																														paper->val += 2;
																														lmove(&paper);
																													}
																													rmove(&paper);
																													paper->val += -1;
																													putchar(paper->val);
																													paper->val += -13;
																													putchar(paper->val);
																													while (paper->val) {
																														paper->val += -4;
																														lmove(&paper);
																														paper->val += 1;
																														rmove(&paper);
																													}
																													lmove(&paper);
																													paper->val += -2;
																													putchar(paper->val);
																													paper->val = 0;
																												}
																												rmove(&paper);
																											}
																											lmove(&paper);
																											while (paper->val) {
																												paper->val += 9;
																												putchar(paper->val);
																												paper->val = 0;
																											}
																											rmove(&paper);
																										}
																										lmove(&paper);
																										while (paper->val) {
																											paper->val += 9;
																											putchar(paper->val);
																											paper->val = 0;
																										}
																										rmove(&paper);
																									}
																									lmove(&paper);
																									while (paper->val) {
																										paper->val += 9;
																										putchar(paper->val);
																										paper->val = 0;
																									}
																									rmove(&paper);
																								}
																								lmove(&paper);
																								while (paper->val) {
																									paper->val += 9;
																									putchar(paper->val);
																									paper->val = 0;
																								}
																								rmove(&paper);
																							}
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += 9;
																								putchar(paper->val);
																								paper->val = 0;
																							}
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += 9;
																							putchar(paper->val);
																							paper->val = 0;
																						}
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += 9;
																						putchar(paper->val);
																						paper->val = 0;
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += 5;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 15;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 3;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -2;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -3;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -2;
																						rmove(&paper);
																						paper->val += 3;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -2;
																					putchar(paper->val);
																					paper->val += -6;
																					while (paper->val) {
																						paper->val += -1;
																						lmove(&paper);
																						paper->val += 2;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += -1;
																					putchar(paper->val);
																					paper->val += -18;
																					putchar(paper->val);
																					paper->val += 1;
																					while (paper->val) {
																						paper->val += -4;
																						rmove(&paper);
																						paper->val += 5;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -3;
																					putchar(paper->val);
																					paper->val += 3;
																					while (paper->val) {
																						paper->val += -5;
																						lmove(&paper);
																						paper->val += 4;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -2;
																						rmove(&paper);
																						paper->val += 1;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += -4;
																					putchar(paper->val);
																					paper->val = 0;
																					lmove(&paper);
																				}
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 5;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 18;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += 1;
																				putchar(paper->val);
																				paper->val += -18;
																				putchar(paper->val);
																				paper->val += 1;
																				while (paper->val) {
																					paper->val += -4;
																					lmove(&paper);
																					paper->val += 5;
																					rmove(&paper);
																				}
																				lmove(&paper);
																				paper->val += -3;
																				putchar(paper->val);
																				paper->val += -2;
																				while (paper->val) {
																					paper->val += -5;
																					rmove(&paper);
																					paper->val += 2;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				paper->val += -1;
																				putchar(paper->val);
																				paper->val = 0;
																				lmove(&paper);
																			}
																			rmove(&paper);
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += 5;
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 15;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += 3;
																			putchar(paper->val);
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -2;
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += -3;
																			putchar(paper->val);
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -2;
																				rmove(&paper);
																				paper->val += 3;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += -2;
																			putchar(paper->val);
																			paper->val += -6;
																			while (paper->val) {
																				paper->val += -1;
																				lmove(&paper);
																				paper->val += 2;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			paper->val += -18;
																			putchar(paper->val);
																			paper->val += 1;
																			while (paper->val) {
																				paper->val += -4;
																				rmove(&paper);
																				paper->val += 5;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += -3;
																			putchar(paper->val);
																			paper->val += 3;
																			while (paper->val) {
																				paper->val += -5;
																				lmove(&paper);
																				paper->val += 4;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += 1;
																			putchar(paper->val);
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -2;
																				rmove(&paper);
																				paper->val += 1;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += -4;
																			putchar(paper->val);
																			paper->val = 0;
																			lmove(&paper);
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += 5;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 18;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += -18;
																		putchar(paper->val);
																		paper->val += 1;
																		while (paper->val) {
																			paper->val += -4;
																			lmove(&paper);
																			paper->val += 5;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += -3;
																		putchar(paper->val);
																		paper->val += -2;
																		while (paper->val) {
																			paper->val += -5;
																			rmove(&paper);
																			paper->val += 2;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val = 0;
																		lmove(&paper);
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += 5;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 18;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += -18;
																	putchar(paper->val);
																	paper->val += 1;
																	while (paper->val) {
																		paper->val += -4;
																		lmove(&paper);
																		paper->val += 5;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += -3;
																	putchar(paper->val);
																	paper->val += 3;
																	while (paper->val) {
																		paper->val += -5;
																		rmove(&paper);
																		paper->val += 4;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -3;
																		lmove(&paper);
																		paper->val += 2;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += -1;
																	putchar(paper->val);
																	paper->val = 0;
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 5;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 21;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val += 1;
																while (paper->val) {
																	paper->val += -9;
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += -4;
																putchar(paper->val);
																paper->val = 0;
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 5;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 17;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															paper->val += 9;
															putchar(paper->val);
															paper->val += 3;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -3;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -6;
															putchar(paper->val);
															paper->val += 4;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 3;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += -18;
															putchar(paper->val);
															paper->val += 1;
															while (paper->val) {
																paper->val += -4;
																lmove(&paper);
																paper->val += 5;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -3;
															putchar(paper->val);
															paper->val += 3;
															while (paper->val) {
																paper->val += -5;
																rmove(&paper);
																paper->val += 4;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -3;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 2;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 2;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -1;
															putchar(paper->val);
															paper->val += -13;
															putchar(paper->val);
															while (paper->val) {
																paper->val += -2;
																lmove(&paper);
																paper->val += 5;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 3;
															putchar(paper->val);
															paper->val += -2;
															while (paper->val) {
																paper->val += -11;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -1;
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += 5;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 19;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -2;
														putchar(paper->val);
														paper->val += -2;
														while (paper->val) {
															paper->val += -5;
															lmove(&paper);
															paper->val += 2;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += -1;
														putchar(paper->val);
														paper->val += -1;
														while (paper->val) {
															paper->val += -2;
															rmove(&paper);
															paper->val += 3;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -2;
														putchar(paper->val);
														paper->val = 0;
														lmove(&paper);
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 5;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 19;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val += -2;
													while (paper->val) {
														paper->val += -5;
														lmove(&paper);
														paper->val += 2;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													while (paper->val) {
														paper->val += -3;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 5;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 18;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 3;
												putchar(paper->val);
												paper->val += 4;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -5;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												paper->val += -4;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 2;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												paper->val += -5;
												while (paper->val) {
													paper->val += -2;
													lmove(&paper);
													paper->val += 3;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												paper->val += -16;
												putchar(paper->val);
												paper->val += 11;
												putchar(paper->val);
												paper->val += 6;
												putchar(paper->val);
												paper->val += -1;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -5;
													rmove(&paper);
													paper->val += 2;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												paper->val += -2;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -3;
													rmove(&paper);
													paper->val += 4;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												paper->val += -9;
												putchar(paper->val);
												paper->val += 11;
												putchar(paper->val);
												paper->val += -15;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -5;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												paper->val += -4;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 3;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += -18;
												putchar(paper->val);
												paper->val += 1;
												while (paper->val) {
													paper->val += -4;
													lmove(&paper);
													paper->val += 5;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -3;
												putchar(paper->val);
												while (paper->val) {
													paper->val += -2;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												paper->val += -2;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												paper->val += -2;
												while (paper->val) {
													paper->val += -5;
													rmove(&paper);
													paper->val += 2;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												paper->val += 6;
												putchar(paper->val);
												paper->val += -2;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 2;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -1;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -2;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -5;
												putchar(paper->val);
												paper->val += -1;
												while (paper->val) {
													paper->val += -4;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												paper->val = 0;
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += 5;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 18;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -18;
											putchar(paper->val);
											paper->val += 1;
											while (paper->val) {
												paper->val += -4;
												lmove(&paper);
												paper->val += 5;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += -3;
											putchar(paper->val);
											paper->val += 3;
											while (paper->val) {
												paper->val += -5;
												rmove(&paper);
												paper->val += 4;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val += -1;
											while (paper->val) {
												paper->val += -2;
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											while (paper->val) {
												paper->val += -3;
												rmove(&paper);
												paper->val += 4;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val = 0;
											lmove(&paper);
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += 5;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 18;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 3;
										putchar(paper->val);
										paper->val += 4;
										putchar(paper->val);
										while (paper->val) {
											paper->val += -5;
											lmove(&paper);
											paper->val += 2;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										paper->val += -4;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 2;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += -5;
										while (paper->val) {
											paper->val += -2;
											lmove(&paper);
											paper->val += 3;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += -16;
										putchar(paper->val);
										paper->val += 5;
										putchar(paper->val);
										paper->val += 5;
										putchar(paper->val);
										while (paper->val) {
											paper->val += -5;
											rmove(&paper);
											paper->val += 2;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 2;
										putchar(paper->val);
										paper->val += -5;
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 2;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										paper->val += -2;
										while (paper->val) {
											paper->val += -4;
											rmove(&paper);
											paper->val += 5;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 1;
										putchar(paper->val);
										paper->val += -4;
										putchar(paper->val);
										paper->val += 3;
										putchar(paper->val);
										while (paper->val) {
											paper->val += -5;
											lmove(&paper);
											paper->val += 2;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										paper->val += -4;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 3;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 1;
										putchar(paper->val);
										paper->val += -18;
										putchar(paper->val);
										paper->val += 1;
										while (paper->val) {
											paper->val += -4;
											lmove(&paper);
											paper->val += 5;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -3;
										putchar(paper->val);
										while (paper->val) {
											paper->val += -2;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 2;
										putchar(paper->val);
										paper->val += -2;
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 2;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										paper->val += -2;
										while (paper->val) {
											paper->val += -5;
											rmove(&paper);
											paper->val += 2;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += 6;
										putchar(paper->val);
										paper->val += -2;
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 2;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += -1;
										while (paper->val) {
											paper->val += -2;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += -5;
										putchar(paper->val);
										paper->val += -1;
										while (paper->val) {
											paper->val += -4;
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										paper->val = 0;
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += 5;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 18;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 1;
									putchar(paper->val);
									paper->val += -18;
									putchar(paper->val);
									paper->val += 1;
									while (paper->val) {
										paper->val += -4;
										lmove(&paper);
										paper->val += 5;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += -3;
									putchar(paper->val);
									paper->val += 3;
									while (paper->val) {
										paper->val += -5;
										rmove(&paper);
										paper->val += 4;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 1;
									putchar(paper->val);
									paper->val += -1;
									while (paper->val) {
										paper->val += -2;
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += -3;
									putchar(paper->val);
									paper->val += -1;
									while (paper->val) {
										paper->val += -2;
										rmove(&paper);
										paper->val += 3;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += -2;
									putchar(paper->val);
									paper->val = 0;
									lmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				lmove(&paper);
																				lmove(&paper);
																				paper->val += -1;
																				rmove(&paper);
																				rmove(&paper);
																				while (paper->val) {
																					paper->val += -1;
																					lmove(&paper);
																					paper->val += 1;
																					rmove(&paper);
																				}
																			}
																			lmove(&paper);
																			paper->val += 1;
																			rmove(&paper);
																		}
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
								}
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
							}
							lmove(&paper);
							paper->val += 1;
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 4;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 8;
									rmove(&paper);
								}
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									putchar(paper->val);
									putchar(paper->val);
									lmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 16;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										putchar(paper->val);
										lmove(&paper);
									}
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								paper->val = 0;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							paper->val = 0;
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			paper->val += -1;
																			while (paper->val) {
																				paper->val += -8;
																				while (paper->val) {
																					paper->val += -2;
																					while (paper->val) {
																						paper->val += -2;
																						while (paper->val) {
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -3;
																								while (paper->val) {
																									paper->val += -2;
																									while (paper->val) {
																										paper->val += -2;
																										while (paper->val) {
																											paper->val += -3;
																											while (paper->val) {
																												paper->val += -1;
																												while (paper->val) {
																													lmove(&paper);
																													paper->val += -1;
																													rmove(&paper);
																													paper->val += 38;
																													paper->val = 0;
																												}
																												lmove(&paper);
																												while (paper->val) {
																													paper->val += 101;
																													putchar(paper->val);
																													paper->val += 9;
																													putchar(paper->val);
																													putchar(paper->val);
																													paper->val += 5;
																													putchar(paper->val);
																													paper->val += -15;
																													putchar(paper->val);
																													paper->val += 13;
																													putchar(paper->val);
																													rmove(&paper);
																													paper->val += 10;
																													putchar(paper->val);
																													paper->val = 0;
																													lmove(&paper);
																													paper->val = 0;
																												}
																												rmove(&paper);
																											}
																											lmove(&paper);
																											while (paper->val) {
																												paper->val += 103;
																												putchar(paper->val);
																												paper->val += -3;
																												putchar(paper->val);
																												paper->val += -4;
																												putchar(paper->val);
																												paper->val += 3;
																												putchar(paper->val);
																												paper->val += 1;
																												putchar(paper->val);
																												paper->val += 13;
																												putchar(paper->val);
																												rmove(&paper);
																												paper->val += 10;
																												putchar(paper->val);
																												paper->val = 0;
																												lmove(&paper);
																												paper->val = 0;
																											}
																											rmove(&paper);
																										}
																										lmove(&paper);
																										while (paper->val) {
																											paper->val += 7;
																											while (paper->val) {
																												paper->val += -1;
																												rmove(&paper);
																												paper->val += 5;
																												lmove(&paper);
																											}
																											rmove(&paper);
																											paper->val += 1;
																											putchar(paper->val);
																											paper->val += -1;
																											while (paper->val) {
																												paper->val += -4;
																												lmove(&paper);
																												paper->val += 1;
																												rmove(&paper);
																											}
																											lmove(&paper);
																											putchar(paper->val);
																											paper->val = 0;
																										}
																										rmove(&paper);
																									}
																									lmove(&paper);
																									while (paper->val) {
																										paper->val += 7;
																										while (paper->val) {
																											paper->val += -1;
																											rmove(&paper);
																											paper->val += 5;
																											lmove(&paper);
																										}
																										rmove(&paper);
																										paper->val += 1;
																										putchar(paper->val);
																										paper->val += -1;
																										while (paper->val) {
																											paper->val += -4;
																											lmove(&paper);
																											paper->val += 1;
																											rmove(&paper);
																										}
																										lmove(&paper);
																										putchar(paper->val);
																										paper->val = 0;
																									}
																									rmove(&paper);
																								}
																								lmove(&paper);
																								while (paper->val) {
																									paper->val += 7;
																									while (paper->val) {
																										paper->val += -1;
																										rmove(&paper);
																										paper->val += 5;
																										lmove(&paper);
																									}
																									rmove(&paper);
																									paper->val += 1;
																									putchar(paper->val);
																									paper->val += -1;
																									while (paper->val) {
																										paper->val += -4;
																										lmove(&paper);
																										paper->val += 1;
																										rmove(&paper);
																									}
																									lmove(&paper);
																									putchar(paper->val);
																									paper->val = 0;
																								}
																								rmove(&paper);
																							}
																							lmove(&paper);
																							while (paper->val) {
																								paper->val += 7;
																								while (paper->val) {
																									paper->val += -1;
																									rmove(&paper);
																									paper->val += 5;
																									lmove(&paper);
																								}
																								rmove(&paper);
																								paper->val += 1;
																								putchar(paper->val);
																								paper->val += -1;
																								while (paper->val) {
																									paper->val += -4;
																									lmove(&paper);
																									paper->val += 1;
																									rmove(&paper);
																								}
																								lmove(&paper);
																								putchar(paper->val);
																								paper->val = 0;
																							}
																							rmove(&paper);
																						}
																						lmove(&paper);
																						while (paper->val) {
																							paper->val += 7;
																							while (paper->val) {
																								paper->val += -1;
																								rmove(&paper);
																								paper->val += 5;
																								lmove(&paper);
																							}
																							rmove(&paper);
																							paper->val += 1;
																							putchar(paper->val);
																							paper->val += -1;
																							while (paper->val) {
																								paper->val += -4;
																								lmove(&paper);
																								paper->val += 1;
																								rmove(&paper);
																							}
																							lmove(&paper);
																							putchar(paper->val);
																							paper->val = 0;
																						}
																						rmove(&paper);
																					}
																					lmove(&paper);
																					while (paper->val) {
																						paper->val += 7;
																						while (paper->val) {
																							paper->val += -1;
																							rmove(&paper);
																							paper->val += 5;
																							lmove(&paper);
																						}
																						rmove(&paper);
																						paper->val += 1;
																						putchar(paper->val);
																						paper->val += -1;
																						while (paper->val) {
																							paper->val += -4;
																							lmove(&paper);
																							paper->val += 1;
																							rmove(&paper);
																						}
																						lmove(&paper);
																						putchar(paper->val);
																						paper->val = 0;
																					}
																					rmove(&paper);
																				}
																				lmove(&paper);
																				while (paper->val) {
																					paper->val += 7;
																					while (paper->val) {
																						paper->val += -1;
																						rmove(&paper);
																						paper->val += 5;
																						lmove(&paper);
																					}
																					rmove(&paper);
																					paper->val += 1;
																					putchar(paper->val);
																					paper->val += -1;
																					while (paper->val) {
																						paper->val += -4;
																						lmove(&paper);
																						paper->val += 1;
																						rmove(&paper);
																					}
																					lmove(&paper);
																					putchar(paper->val);
																					paper->val = 0;
																				}
																				rmove(&paper);
																			}
																			lmove(&paper);
																			while (paper->val) {
																				paper->val += 3;
																				while (paper->val) {
																					paper->val += -1;
																					rmove(&paper);
																					paper->val += 11;
																					lmove(&paper);
																				}
																				rmove(&paper);
																				putchar(paper->val);
																				paper->val = 0;
																				lmove(&paper);
																			}
																			rmove(&paper);
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += 5;
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 14;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			paper->val += -2;
																			putchar(paper->val);
																			paper->val += -5;
																			putchar(paper->val);
																			paper->val += 8;
																			putchar(paper->val);
																			paper->val += -9;
																			putchar(paper->val);
																			while (paper->val) {
																				paper->val += -2;
																				lmove(&paper);
																				paper->val += 1;
																				rmove(&paper);
																			}
																			lmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			paper->val = 0;
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += 3;
																		while (paper->val) {
																			paper->val += -1;
																			rmove(&paper);
																			paper->val += 11;
																			lmove(&paper);
																		}
																		rmove(&paper);
																		putchar(paper->val);
																		paper->val = 0;
																		lmove(&paper);
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += 4;
																	while (paper->val) {
																		paper->val += -1;
																		rmove(&paper);
																		paper->val += 15;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += 1;
																	putchar(paper->val);
																	paper->val += 8;
																	putchar(paper->val);
																	paper->val += -9;
																	putchar(paper->val);
																	while (paper->val) {
																		paper->val += -2;
																		lmove(&paper);
																		paper->val += 1;
																		rmove(&paper);
																	}
																	lmove(&paper);
																	paper->val += 2;
																	putchar(paper->val);
																	paper->val = 0;
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 5;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 14;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val += -14;
																putchar(paper->val);
																paper->val += 15;
																putchar(paper->val);
																while (paper->val) {
																	paper->val += -2;
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += -2;
																putchar(paper->val);
																paper->val = 0;
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 10;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 6;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															paper->val += 9;
															putchar(paper->val);
															paper->val += 3;
															putchar(paper->val);
															paper->val += 4;
															putchar(paper->val);
															paper->val += -14;
															putchar(paper->val);
															paper->val += 1;
															while (paper->val) {
																paper->val += -7;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															putchar(paper->val);
															paper->val = 0;
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += 7;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 10;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += -1;
														putchar(paper->val);
														paper->val += 1;
														putchar(paper->val);
														paper->val += -11;
														putchar(paper->val);
														paper->val += 9;
														putchar(paper->val);
														paper->val += 2;
														while (paper->val) {
															paper->val += -8;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														putchar(paper->val);
														paper->val = 0;
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 7;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 10;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 2;
													putchar(paper->val);
													paper->val += -9;
													putchar(paper->val);
													paper->val += -2;
													putchar(paper->val);
													paper->val += 1;
													putchar(paper->val);
													paper->val += 12;
													putchar(paper->val);
													paper->val += -4;
													while (paper->val) {
														paper->val += -2;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													paper->val = 0;
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 7;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 10;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += -4;
												putchar(paper->val);
												paper->val += -7;
												putchar(paper->val);
												paper->val += 1;
												putchar(paper->val);
												paper->val += 14;
												putchar(paper->val);
												paper->val += -4;
												while (paper->val) {
													paper->val += -2;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
												lmove(&paper);
												putchar(paper->val);
												paper->val = 0;
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += 7;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 10;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += -1;
											putchar(paper->val);
											paper->val += 6;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -4;
											putchar(paper->val);
											paper->val += 5;
											putchar(paper->val);
											paper->val += -1;
											putchar(paper->val);
											paper->val += -4;
											while (paper->val) {
												paper->val += -8;
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
											}
											lmove(&paper);
											putchar(paper->val);
											paper->val = 0;
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += 7;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 10;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 3;
										putchar(paper->val);
										paper->val += 2;
										putchar(paper->val);
										paper->val += 3;
										while (paper->val) {
											paper->val += -4;
											lmove(&paper);
											paper->val += 3;
											rmove(&paper);
										}
										lmove(&paper);
										putchar(paper->val);
										paper->val += -1;
										while (paper->val) {
											paper->val += -5;
											rmove(&paper);
											paper->val += 3;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 1;
										putchar(paper->val);
										while (paper->val) {
											paper->val += -4;
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -1;
										paper->val = 0;
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += 7;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 9;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 1;
									putchar(paper->val);
									paper->val += 5;
									putchar(paper->val);
									paper->val += 2;
									putchar(paper->val);
									paper->val += 5;
									putchar(paper->val);
									paper->val += -1;
									putchar(paper->val);
									paper->val += -4;
									while (paper->val) {
										paper->val += -8;
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
									}
									lmove(&paper);
									putchar(paper->val);
									paper->val = 0;
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += 7;
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 8;
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += 1;
								putchar(paper->val);
								paper->val += 3;
								putchar(paper->val);
								putchar(paper->val);
								paper->val += 2;
								while (paper->val) {
									paper->val += -2;
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
								}
								lmove(&paper);
								paper->val += 5;
								putchar(paper->val);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
						}
						paper->val += 9;
						rmove(&paper);
						paper->val += -1;
						while (paper->val) {
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							paper->val += -2;
							while (paper->val) {
								lmove(&paper);
								paper->val += -1;
								rmove(&paper);
								paper->val += -2;
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += -1;
									while (paper->val) {
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										paper->val += -3;
										while (paper->val) {
											lmove(&paper);
											paper->val += -1;
											rmove(&paper);
											paper->val += -1;
											while (paper->val) {
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												paper->val += -1;
												while (paper->val) {
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													paper->val += -1;
													while (paper->val) {
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														paper->val += -1;
														while (paper->val) {
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
															paper->val += 13;
															paper->val = 0;
														}
													}
												}
											}
										}
									}
								}
							}
						}
						lmove(&paper);
						while (paper->val) {
							paper->val = 0;
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
							paper->val += 10;
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 10;
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							paper->val += 10;
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
							}
							lmove(&paper);
							paper->val += 10;
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 10;
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							paper->val += 10;
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
							}
							lmove(&paper);
							paper->val += 6;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 8;
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								putchar(paper->val);
								paper->val = 0;
								rmove(&paper);
								putchar(paper->val);
								paper->val = 0;
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								rmove(&paper);
								putchar(paper->val);
								paper->val = 0;
							}
							lmove(&paper);
							lmove(&paper);
							paper->val = 0;
							rmove(&paper);
							rmove(&paper);
							paper->val += 6;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 8;
								lmove(&paper);
							}
							rmove(&paper);
							putchar(paper->val);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			while (paper->val) {
																				paper->val += -1;
																				rmove(&paper);
																				paper->val += 1;
																				lmove(&paper);
																			}
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += -1;
																			lmove(&paper);
																			lmove(&paper);
																		}
																		rmove(&paper);
																		paper->val += 1;
																		lmove(&paper);
																	}
																	rmove(&paper);
																	paper->val += 1;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
										}
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 1;
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
							}
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
						}
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						while (paper->val) {
							paper->val += 19;
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -7;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += 8;
									paper->val = 0;
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 1;
									lmove(&paper);
									while (paper->val) {
										rmove(&paper);
										paper->val += -1;
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
										}
									}
									rmove(&paper);
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										paper->val += 1;
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										paper->val += 1;
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
										paper->val += 8;
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 8;
											lmove(&paper);
										}
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											paper->val += 4;
											rmove(&paper);
										}
										lmove(&paper);
										paper->val += -1;
										rmove(&paper);
									}
									rmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								paper->val += 8;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 8;
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 4;
									lmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 1;
									rmove(&paper);
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
								paper->val += 1;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
								}
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val = 0;
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val = 0;
									lmove(&paper);
									paper->val += 1;
									rmove(&paper);
									rmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
					}
				}
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 20;
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 3;
						rmove(&paper);
						paper->val += 2;
						rmove(&paper);
						paper->val += 5;
						rmove(&paper);
						paper->val += 5;
						rmove(&paper);
						paper->val += 6;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					paper->val += 10;
					rmove(&paper);
					rmove(&paper);
					paper->val += -5;
					rmove(&paper);
					rmove(&paper);
					paper->val += 10;
					lmove(&paper);
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					paper->val += 5;
					putchar(paper->val);
					rmove(&paper);
					putchar(paper->val);
					lmove(&paper);
					paper->val += -6;
					putchar(paper->val);
					paper->val += 1;
					rmove(&paper);
					paper->val += -2;
					putchar(paper->val);
					paper->val += 9;
					putchar(paper->val);
					lmove(&paper);
					putchar(paper->val);
					paper->val += 1;
					putchar(paper->val);
					lmove(&paper);
					paper->val += -3;
					putchar(paper->val);
					paper->val += 3;
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -2;
					putchar(paper->val);
					paper->val += 1;
					putchar(paper->val);
					lmove(&paper);
					paper->val += -1;
					putchar(paper->val);
					paper->val += 5;
					putchar(paper->val);
					rmove(&paper);
					paper->val += -5;
					putchar(paper->val);
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					paper->val += 11;
					putchar(paper->val);
					paper->val += -11;
					rmove(&paper);
					paper->val += -1;
					putchar(paper->val);
					paper->val += -4;
					lmove(&paper);
					lmove(&paper);
					paper->val += 2;
					putchar(paper->val);
					paper->val += -2;
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 13;
					while (paper->val) {
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						putchar(paper->val);
						rmove(&paper);
						putchar(paper->val);
						paper->val += 1;
						putchar(paper->val);
						paper->val += 1;
						putchar(paper->val);
						paper->val += 3;
						putchar(paper->val);
						rmove(&paper);
						putchar(paper->val);
						lmove(&paper);
						paper->val += -4;
						putchar(paper->val);
						lmove(&paper);
						paper->val += -3;
						putchar(paper->val);
						rmove(&paper);
						putchar(paper->val);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 8;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 8;
							rmove(&paper);
						}
						lmove(&paper);
						putchar(paper->val);
						rmove(&paper);
						paper->val += 8;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += -8;
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 8;
						putchar(paper->val);
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						putchar(paper->val);
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						putchar(paper->val);
						paper->val += -9;
						putchar(paper->val);
						paper->val += 3;
						rmove(&paper);
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
						}
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																while (paper->val) {
																	paper->val += -1;
																	while (paper->val) {
																		paper->val += -1;
																		while (paper->val) {
																			lmove(&paper);
																			paper->val += -1;
																			rmove(&paper);
																			paper->val = 0;
																		}
																		lmove(&paper);
																		while (paper->val) {
																			paper->val += -1;
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += 7;
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			paper->val += 2;
																			putchar(paper->val);
																			paper->val += -2;
																			lmove(&paper);
																			lmove(&paper);
																			putchar(paper->val);
																			paper->val += -7;
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			putchar(paper->val);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			lmove(&paper);
																			paper->val += -1;
																			putchar(paper->val);
																			paper->val += 1;
																			lmove(&paper);
																			putchar(paper->val);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																			rmove(&paper);
																		}
																		rmove(&paper);
																	}
																	lmove(&paper);
																	while (paper->val) {
																		paper->val += -1;
																		lmove(&paper);
																		lmove(&paper);
																		lmove(&paper);
																		lmove(&paper);
																		lmove(&paper);
																		paper->val += 7;
																		putchar(paper->val);
																		paper->val += -2;
																		putchar(paper->val);
																		rmove(&paper);
																		rmove(&paper);
																		paper->val += 2;
																		putchar(paper->val);
																		paper->val += -2;
																		lmove(&paper);
																		lmove(&paper);
																		paper->val += 3;
																		putchar(paper->val);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																		putchar(paper->val);
																		lmove(&paper);
																		lmove(&paper);
																		lmove(&paper);
																		paper->val += -2;
																		putchar(paper->val);
																		paper->val += 2;
																		putchar(paper->val);
																		paper->val += -8;
																		lmove(&paper);
																		paper->val += 1;
																		putchar(paper->val);
																		paper->val += -1;
																		lmove(&paper);
																		putchar(paper->val);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																		rmove(&paper);
																	}
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += 7;
																	putchar(paper->val);
																	rmove(&paper);
																	rmove(&paper);
																	paper->val += 2;
																	putchar(paper->val);
																	paper->val += -2;
																	lmove(&paper);
																	lmove(&paper);
																	putchar(paper->val);
																	paper->val += -7;
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																	putchar(paper->val);
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += -1;
																	putchar(paper->val);
																	paper->val += 1;
																	lmove(&paper);
																	putchar(paper->val);
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																}
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																paper->val += 7;
																putchar(paper->val);
																paper->val += -2;
																putchar(paper->val);
																rmove(&paper);
																rmove(&paper);
																paper->val += 2;
																putchar(paper->val);
																paper->val += -2;
																lmove(&paper);
																lmove(&paper);
																paper->val += 5;
																putchar(paper->val);
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
																putchar(paper->val);
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																paper->val += -4;
																putchar(paper->val);
																paper->val += 2;
																putchar(paper->val);
																paper->val += -8;
																lmove(&paper);
																paper->val += 1;
																putchar(paper->val);
																paper->val += -1;
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
																putchar(paper->val);
																rmove(&paper);
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += 7;
															putchar(paper->val);
															rmove(&paper);
															rmove(&paper);
															paper->val += 2;
															putchar(paper->val);
															paper->val += -2;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += 1;
															putchar(paper->val);
															rmove(&paper);
															paper->val += -7;
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															putchar(paper->val);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += -2;
															putchar(paper->val);
															paper->val += 1;
															lmove(&paper);
															putchar(paper->val);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 5;
														putchar(paper->val);
														paper->val += -5;
														rmove(&paper);
														paper->val += 2;
														putchar(paper->val);
														paper->val += -2;
														rmove(&paper);
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													lmove(&paper);
													lmove(&paper);
													paper->val += 4;
													putchar(paper->val);
													paper->val += 1;
													putchar(paper->val);
													rmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val += 2;
													lmove(&paper);
													paper->val += -4;
													putchar(paper->val);
													paper->val += -1;
													lmove(&paper);
													paper->val += 5;
													putchar(paper->val);
													paper->val += 2;
													putchar(paper->val);
													rmove(&paper);
													rmove(&paper);
													paper->val += 2;
													putchar(paper->val);
													paper->val += -2;
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val += -6;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 4;
													putchar(paper->val);
													paper->val += -3;
													rmove(&paper);
													paper->val += 3;
													putchar(paper->val);
													paper->val += -3;
													rmove(&paper);
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												paper->val += -2;
												lmove(&paper);
												lmove(&paper);
												paper->val += 8;
												putchar(paper->val);
												paper->val += -8;
												lmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -2;
												putchar(paper->val);
												paper->val += 1;
												lmove(&paper);
												putchar(paper->val);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += 2;
											putchar(paper->val);
											paper->val += -2;
											lmove(&paper);
											lmove(&paper);
											paper->val += 10;
											putchar(paper->val);
											paper->val += -10;
											lmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											putchar(paper->val);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -2;
											putchar(paper->val);
											paper->val += 1;
											lmove(&paper);
											putchar(paper->val);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += 2;
										putchar(paper->val);
										paper->val += 5;
										putchar(paper->val);
										paper->val += -1;
										putchar(paper->val);
										lmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += 5;
										putchar(paper->val);
										paper->val += -7;
										putchar(paper->val);
										paper->val += 3;
										rmove(&paper);
										paper->val += -2;
										putchar(paper->val);
										lmove(&paper);
										lmove(&paper);
										paper->val += 5;
										putchar(paper->val);
										paper->val += 2;
										putchar(paper->val);
										rmove(&paper);
										rmove(&paper);
										paper->val += -2;
										putchar(paper->val);
										paper->val += -2;
										lmove(&paper);
										lmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += -6;
										lmove(&paper);
										paper->val += -1;
										putchar(paper->val);
										paper->val += 1;
										lmove(&paper);
										putchar(paper->val);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += 7;
									putchar(paper->val);
									rmove(&paper);
									rmove(&paper);
									paper->val += 2;
									putchar(paper->val);
									paper->val += -2;
									lmove(&paper);
									lmove(&paper);
									paper->val += 3;
									putchar(paper->val);
									paper->val += -10;
									lmove(&paper);
									paper->val += 1;
									putchar(paper->val);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									putchar(paper->val);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
									paper->val += -2;
									putchar(paper->val);
									paper->val += 1;
									lmove(&paper);
									putchar(paper->val);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
									rmove(&paper);
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += -1;
								putchar(paper->val);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								putchar(paper->val);
								rmove(&paper);
								rmove(&paper);
								paper->val += 4;
								putchar(paper->val);
								paper->val += -2;
								putchar(paper->val);
								rmove(&paper);
								paper->val += 6;
								putchar(paper->val);
								lmove(&paper);
								paper->val += -2;
								putchar(paper->val);
								paper->val += 5;
								putchar(paper->val);
								paper->val += -7;
								putchar(paper->val);
								rmove(&paper);
								paper->val += -2;
								putchar(paper->val);
								lmove(&paper);
								lmove(&paper);
								paper->val += 5;
								putchar(paper->val);
								paper->val += 1;
								putchar(paper->val);
								lmove(&paper);
								paper->val += -2;
								putchar(paper->val);
								rmove(&paper);
								rmove(&paper);
								paper->val += 8;
								putchar(paper->val);
								paper->val += -3;
								putchar(paper->val);
								lmove(&paper);
								paper->val += -1;
								putchar(paper->val);
								rmove(&paper);
								paper->val += -3;
								putchar(paper->val);
								lmove(&paper);
								lmove(&paper);
								paper->val += 3;
								putchar(paper->val);
								paper->val += -1;
								putchar(paper->val);
								paper->val += -1;
								rmove(&paper);
								paper->val += 8;
								putchar(paper->val);
								paper->val += -7;
								putchar(paper->val);
								paper->val += 1;
								putchar(paper->val);
								paper->val += -7;
								rmove(&paper);
								rmove(&paper);
								paper->val += -2;
								putchar(paper->val);
								paper->val += -2;
								lmove(&paper);
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								putchar(paper->val);
								rmove(&paper);
								rmove(&paper);
								putchar(paper->val);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
								paper->val += -2;
								putchar(paper->val);
								paper->val += 1;
								lmove(&paper);
								putchar(paper->val);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
								rmove(&paper);
							}
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += 7;
							putchar(paper->val);
							rmove(&paper);
							rmove(&paper);
							paper->val += 2;
							putchar(paper->val);
							paper->val += -2;
							lmove(&paper);
							lmove(&paper);
							paper->val += 1;
							putchar(paper->val);
							paper->val += -8;
							lmove(&paper);
							paper->val += 1;
							putchar(paper->val);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							putchar(paper->val);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -2;
							putchar(paper->val);
							paper->val += 1;
							lmove(&paper);
							putchar(paper->val);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						lmove(&paper);
						paper->val += -1;
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					putchar(paper->val);
					paper->val += 5;
					putchar(paper->val);
					paper->val += -7;
					putchar(paper->val);
					rmove(&paper);
					paper->val += 4;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += -3;
					putchar(paper->val);
					rmove(&paper);
					paper->val += 1;
					putchar(paper->val);
					rmove(&paper);
					paper->val += 3;
					putchar(paper->val);
					lmove(&paper);
					paper->val += 4;
					putchar(paper->val);
					paper->val += -11;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += -12;
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += 11;
					putchar(paper->val);
					putchar(paper->val);
					putchar(paper->val);
					putchar(paper->val);
					paper->val += -9;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += 11;
					putchar(paper->val);
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 12;
					putchar(paper->val);
					paper->val += 5;
					putchar(paper->val);
					rmove(&paper);
					paper->val += -1;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					paper->val += -1;
					putchar(paper->val);
					paper->val += -12;
					putchar(paper->val);
					paper->val += 8;
					putchar(paper->val);
					paper->val += 5;
					putchar(paper->val);
					lmove(&paper);
					paper->val += 8;
					putchar(paper->val);
					paper->val += 1;
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 3;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += -11;
					putchar(paper->val);
					paper->val += 5;
					putchar(paper->val);
					paper->val += -7;
					putchar(paper->val);
					rmove(&paper);
					paper->val += -2;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += -9;
					putchar(paper->val);
					paper->val += 10;
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					paper->val += -2;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 2;
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					putchar(paper->val);
					rmove(&paper);
					paper->val += 5;
					putchar(paper->val);
					lmove(&paper);
					paper->val += 4;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += -2;
					putchar(paper->val);
					lmove(&paper);
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 3;
					putchar(paper->val);
					paper->val += 5;
					putchar(paper->val);
					rmove(&paper);
					paper->val += -1;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += -10;
					putchar(paper->val);
					rmove(&paper);
					paper->val += -11;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					putchar(paper->val);
					lmove(&paper);
					putchar(paper->val);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
						paper->val += 10;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 10;
							rmove(&paper);
						}
						lmove(&paper);
						paper->val += 1;
						putchar(paper->val);
						paper->val = 0;
						rmove(&paper);
						paper->val += 8;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 8;
							lmove(&paper);
						}
						rmove(&paper);
						putchar(paper->val);
						paper->val = 0;
						paper->val += 4;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 10;
							rmove(&paper);
						}
						lmove(&paper);
						putchar(paper->val);
						paper->val = 0;
						paper->val += 10;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 10;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						paper->val += 10;
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
						}
						lmove(&paper);
						paper->val += 10;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							while (paper->val) {
								lmove(&paper);
								paper->val += -1;
							}
							lmove(&paper);
							while (paper->val) {
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 10;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
						}
						paper->val += 10;
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
						}
						lmove(&paper);
						paper->val += 6;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 8;
							lmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							putchar(paper->val);
							paper->val = 0;
							rmove(&paper);
							putchar(paper->val);
							paper->val = 0;
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								rmove(&paper);
								paper->val += 1;
								lmove(&paper);
								lmove(&paper);
							}
							rmove(&paper);
							rmove(&paper);
							putchar(paper->val);
							paper->val = 0;
						}
						lmove(&paper);
						lmove(&paper);
						paper->val = 0;
						rmove(&paper);
						rmove(&paper);
						paper->val += 6;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 8;
							lmove(&paper);
						}
						rmove(&paper);
						putchar(paper->val);
						paper->val = 0;
						paper->val += 4;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 10;
							rmove(&paper);
						}
						lmove(&paper);
						paper->val += 1;
						putchar(paper->val);
						paper->val += -1;
						while (paper->val) {
							paper->val += -4;
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
						}
						rmove(&paper);
						putchar(paper->val);
						paper->val = 0;
						rmove(&paper);
					}
					rmove(&paper);
					paper->val = 0;
					rmove(&paper);
					paper->val = 0;
					paper->val += 10;
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 11;
						rmove(&paper);
						paper->val += 3;
						rmove(&paper);
						paper->val += 5;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					paper->val += 4;
					putchar(paper->val);
					paper->val += -13;
					putchar(paper->val);
					paper->val += 15;
					putchar(paper->val);
					paper->val += 1;
					putchar(paper->val);
					paper->val += -3;
					putchar(paper->val);
					paper->val += -4;
					putchar(paper->val);
					rmove(&paper);
					paper->val += 2;
					putchar(paper->val);
					rmove(&paper);
					paper->val += -2;
					putchar(paper->val);
					paper->val += 11;
					putchar(paper->val);
					lmove(&paper);
					lmove(&paper);
					paper->val += 15;
					putchar(paper->val);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 10;
					putchar(paper->val);
					paper->val = 0;
					lmove(&paper);
					paper->val = 0;
					lmove(&paper);
					paper->val = 0;
					lmove(&paper);
					paper->val = 0;
					lmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
			}
			rmove(&paper);
			rmove(&paper);
			while (paper->val) {
				paper->val += -1;
				rmove(&paper);
				while (paper->val) {
					rmove(&paper);
					rmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
					paper->val += 1;
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
					}
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 1;
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						paper->val += -1;
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
						}
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					paper->val += -1;
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						paper->val += 8;
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 8;
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 4;
							rmove(&paper);
						}
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						lmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					while (paper->val) {
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val = 0;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
					}
					lmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				rmove(&paper);
				paper->val += 1;
				while (paper->val) {
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				rmove(&paper);
				paper->val += -1;
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				rmove(&paper);
				paper->val += -1;
				rmove(&paper);
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 5;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 11;
					lmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					paper->val += 1;
					lmove(&paper);
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -2;
															while (paper->val) {
																paper->val = 0;
																rmove(&paper);
																paper->val += -1;
																lmove(&paper);
															}
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																rmove(&paper);
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																}
																rmove(&paper);
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																	rmove(&paper);
																	rmove(&paper);
																}
																paper->val += 7;
																lmove(&paper);
															}
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
															}
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																lmove(&paper);
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
															}
															paper->val += 7;
															lmove(&paper);
														}
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 2;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
															}
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
												}
												rmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														while (paper->val) {
															while (paper->val) {
																rmove(&paper);
															}
															rmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 8;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 8;
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 4;
															lmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 1;
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
														while (paper->val) {
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
															paper->val = 0;
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val = 0;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
														}
														lmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += 1;
													while (paper->val) {
														rmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													while (paper->val) {
														while (paper->val) {
															lmove(&paper);
														}
														lmove(&paper);
													}
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													paper->val += 1;
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
													}
													paper->val += 16;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 16;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -2;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
													}
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
														}
													}
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 1;
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														paper->val += 8;
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += 8;
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 4;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
																lmove(&paper);
															}
														}
														rmove(&paper);
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
															rmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
															paper->val += 8;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 8;
																lmove(&paper);
															}
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 4;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -1;
															rmove(&paper);
														}
														rmove(&paper);
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														while (paper->val) {
															while (paper->val) {
																lmove(&paper);
															}
															lmove(&paper);
														}
														lmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
													}
												}
												lmove(&paper);
											}
											rmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													while (paper->val) {
														while (paper->val) {
															rmove(&paper);
														}
														rmove(&paper);
													}
													rmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												paper->val += 8;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 8;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 8;
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 4;
														lmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 1;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
													while (paper->val) {
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														paper->val = 0;
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val = 0;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 8;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												paper->val += -1;
												rmove(&paper);
												paper->val += -1;
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
												}
												paper->val += 1;
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													while (paper->val) {
														while (paper->val) {
															lmove(&paper);
														}
														lmove(&paper);
													}
													lmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													while (paper->val) {
														while (paper->val) {
															lmove(&paper);
														}
														lmove(&paper);
													}
													lmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
												}
											}
											lmove(&paper);
										}
										rmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -5;
											rmove(&paper);
											paper->val += -1;
											while (paper->val) {
												lmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += -1;
												while (paper->val) {
													rmove(&paper);
													paper->val += 10;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += 12;
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													paper->val += -2;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 3;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															paper->val += -1;
														}
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															rmove(&paper);
															paper->val = 0;
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														lmove(&paper);
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
													}
													paper->val += 3;
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
														while (paper->val) {
															rmove(&paper);
															paper->val += -1;
														}
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
														}
														paper->val += 1;
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
															paper->val += -1;
															while (paper->val) {
																rmove(&paper);
																paper->val += -1;
															}
															rmove(&paper);
															while (paper->val) {
																rmove(&paper);
															}
															paper->val += 1;
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += -1;
																lmove(&paper);
															}
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																rmove(&paper);
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
																lmove(&paper);
																paper->val += 9;
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	paper->val += -13;
																	rmove(&paper);
																}
																paper->val += 1;
																lmove(&paper);
																paper->val += 4;
																while (paper->val) {
																	rmove(&paper);
																	paper->val += -1;
																}
																rmove(&paper);
																while (paper->val) {
																	rmove(&paper);
																}
																lmove(&paper);
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	rmove(&paper);
																	paper->val += 1;
																	lmove(&paper);
																	lmove(&paper);
																}
																paper->val += 10;
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	paper->val += 13;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += -4;
																rmove(&paper);
															}
														}
													}
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
													}
													paper->val += 10;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 12;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 7;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
												}
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 1;
												lmove(&paper);
											}
											paper->val += 6;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
										}
										lmove(&paper);
									}
									rmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										lmove(&paper);
										paper->val += -4;
										rmove(&paper);
										paper->val += -1;
										while (paper->val) {
											lmove(&paper);
											paper->val += 1;
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
											lmove(&paper);
											lmove(&paper);
											paper->val += -1;
											while (paper->val) {
												rmove(&paper);
												paper->val += 10;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													paper->val += 12;
													rmove(&paper);
													rmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												paper->val += -2;
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												lmove(&paper);
												paper->val += 3;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += -1;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val = 0;
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													lmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
												}
												paper->val += 3;
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
													while (paper->val) {
														rmove(&paper);
														paper->val += -1;
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													paper->val += 1;
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += -1;
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
														while (paper->val) {
															rmove(&paper);
															paper->val += -1;
														}
														rmove(&paper);
														while (paper->val) {
															rmove(&paper);
														}
														paper->val += 1;
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 1;
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															rmove(&paper);
															rmove(&paper);
															paper->val += 1;
															lmove(&paper);
															lmove(&paper);
															paper->val += 9;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += -13;
																rmove(&paper);
															}
															paper->val += 1;
															lmove(&paper);
															paper->val += 4;
															while (paper->val) {
																rmove(&paper);
																paper->val += -1;
															}
															rmove(&paper);
															while (paper->val) {
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																rmove(&paper);
																paper->val += 1;
																lmove(&paper);
																lmove(&paper);
															}
															paper->val += 10;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 13;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -4;
															rmove(&paper);
														}
													}
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												paper->val += 10;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 12;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 7;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 1;
													rmove(&paper);
												}
											}
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 1;
											lmove(&paper);
										}
										paper->val += 5;
										rmove(&paper);
										rmove(&paper);
										rmove(&paper);
									}
									lmove(&paper);
								}
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 4;
									lmove(&paper);
								}
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 3;
								lmove(&paper);
								lmove(&paper);
								paper->val += 1;
								lmove(&paper);
								paper->val += -1;
								while (paper->val) {
									rmove(&paper);
									paper->val += -1;
								}
								rmove(&paper);
								while (paper->val) {
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									rmove(&paper);
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
								}
								lmove(&paper);
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
							}
							lmove(&paper);
						}
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 6;
							lmove(&paper);
						}
						lmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 3;
						lmove(&paper);
						lmove(&paper);
						paper->val += 1;
						lmove(&paper);
						paper->val += -1;
						while (paper->val) {
							rmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
						}
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					rmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						while (paper->val) {
							rmove(&paper);
							rmove(&paper);
						}
						rmove(&paper);
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							while (paper->val) {
								while (paper->val) {
									rmove(&paper);
								}
								rmove(&paper);
							}
							rmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						paper->val += 8;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 8;
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 4;
							lmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 1;
							rmove(&paper);
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
						paper->val += 1;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
						}
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
						while (paper->val) {
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							paper->val = 0;
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val = 0;
							lmove(&paper);
							paper->val += 1;
							rmove(&paper);
							rmove(&paper);
						}
						paper->val += 1;
						while (paper->val) {
							while (paper->val) {
								while (paper->val) {
									lmove(&paper);
								}
								lmove(&paper);
							}
							lmove(&paper);
						}
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
							lmove(&paper);
						}
						rmove(&paper);
					}
					rmove(&paper);
				}
				paper->val += 9;
				while (paper->val) {
					rmove(&paper);
					paper->val += 14;
					lmove(&paper);
					paper->val += -1;
				}
				rmove(&paper);
				paper->val += 1;
				putchar(paper->val);
				paper->val += 1;
				while (paper->val) {
					paper->val += -2;
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 5;
				putchar(paper->val);
				paper->val += 7;
				putchar(paper->val);
				paper->val += -6;
				putchar(paper->val);
				rmove(&paper);
				paper->val += 1;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				paper->val += 2;
				putchar(paper->val);
				paper->val += -3;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				paper->val += 2;
				putchar(paper->val);
				paper->val += -2;
				putchar(paper->val);
				paper->val += 3;
				putchar(paper->val);
				paper->val += -3;
				putchar(paper->val);
				paper->val += 1;
				putchar(paper->val);
				paper->val += -1;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				paper->val += 4;
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 3;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 2;
				putchar(paper->val);
				while (paper->val) {
					paper->val += -2;
					rmove(&paper);
					paper->val += 3;
					lmove(&paper);
				}
				rmove(&paper);
				paper->val += 2;
				putchar(paper->val);
				lmove(&paper);
				paper->val += 4;
				putchar(paper->val);
				paper->val += 4;
				putchar(paper->val);
				paper->val = 0;
				rmove(&paper);
				paper->val += -2;
				while (paper->val) {
					paper->val += -7;
					rmove(&paper);
					paper->val += 3;
					lmove(&paper);
				}
				rmove(&paper);
				paper->val += -2;
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				paper->val += 5;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += -4;
					lmove(&paper);
				}
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				paper->val += 1;
				putchar(paper->val);
				paper->val += -1;
				putchar(paper->val);
				rmove(&paper);
				paper->val += 8;
				putchar(paper->val);
				paper->val = 0;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				rmove(&paper);
				putchar(paper->val);
				paper->val += -1;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				paper->val += 8;
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 16;
					rmove(&paper);
				}
				lmove(&paper);
				putchar(paper->val);
				rmove(&paper);
				paper->val += 4;
				putchar(paper->val);
				paper->val += 4;
				putchar(paper->val);
				paper->val = 0;
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				paper->val = 0;
				rmove(&paper);
				paper->val += 4;
				putchar(paper->val);
				paper->val += 4;
				putchar(paper->val);
				paper->val = 0;
				lmove(&paper);
				paper->val += 6;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 14;
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 8;
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 8;
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 4;
						lmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
						lmove(&paper);
						lmove(&paper);
					}
					rmove(&paper);
					paper->val += 1;
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
					}
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
					while (paper->val) {
						lmove(&paper);
						paper->val += -1;
						rmove(&paper);
						paper->val = 0;
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						lmove(&paper);
						paper->val = 0;
						lmove(&paper);
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
					}
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				paper->val += 5;
				putchar(paper->val);
				paper->val = 0;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				paper->val += 16;
				putchar(paper->val);
				paper->val = 0;
				putchar(paper->val);
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 10;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 22;
					rmove(&paper);
					paper->val += 25;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
					paper->val += 5;
					lmove(&paper);
					paper->val += 18;
					rmove(&paper);
					rmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				paper->val += 5;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 4;
				putchar(paper->val);
				paper->val += 8;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				lmove(&paper);
				paper->val += -1;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += -7;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				paper->val += 3;
				putchar(paper->val);
				paper->val += -3;
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				paper->val += 4;
				putchar(paper->val);
				rmove(&paper);
				paper->val += -15;
				putchar(paper->val);
				rmove(&paper);
				putchar(paper->val);
				putchar(paper->val);
				putchar(paper->val);
				lmove(&paper);
				paper->val += 15;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				paper->val += 18;
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				paper->val += 15;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += -1;
				while (paper->val) {
					paper->val += -2;
					lmove(&paper);
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				lmove(&paper);
				paper->val += 1;
				putchar(paper->val);
				paper->val += 9;
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				paper->val += -11;
				putchar(paper->val);
				rmove(&paper);
				paper->val += 1;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
					paper->val += 3;
					lmove(&paper);
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				putchar(paper->val);
				lmove(&paper);
				paper->val += 15;
				putchar(paper->val);
				paper->val += -9;
				putchar(paper->val);
				rmove(&paper);
				paper->val += 19;
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				paper->val += 15;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				paper->val += -14;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				paper->val += 1;
				while (paper->val) {
					paper->val += -2;
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += -2;
				putchar(paper->val);
				paper->val += 2;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 2;
					lmove(&paper);
				}
				rmove(&paper);
				paper->val += -1;
				putchar(paper->val);
				lmove(&paper);
				paper->val += 4;
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 5;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 3;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				putchar(paper->val);
				lmove(&paper);
				lmove(&paper);
				paper->val += 5;
				putchar(paper->val);
				rmove(&paper);
				rmove(&paper);
				paper->val += 3;
				while (paper->val) {
					paper->val += -2;
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 1;
				putchar(paper->val);
				putchar(paper->val);
				paper->val += -1;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 2;
					lmove(&paper);
				}
				rmove(&paper);
				paper->val += -3;
				putchar(paper->val);
				rmove(&paper);
				paper->val += 11;
				putchar(paper->val);
				lmove(&paper);
				paper->val += 3;
				while (paper->val) {
					paper->val += -2;
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
				}
				lmove(&paper);
				putchar(paper->val);
				paper->val += -1;
				putchar(paper->val);
				putchar(paper->val);
				lmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				rmove(&paper);
				paper->val = 0;
				rmove(&paper);
				paper->val = 0;
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				paper->val += 1;
				lmove(&paper);
				lmove(&paper);
				lmove(&paper);
				while (paper->val) {
					lmove(&paper);
					lmove(&paper);
				}
				rmove(&paper);
				rmove(&paper);
				while (paper->val) {
					lmove(&paper);
					paper->val += 1;
					rmove(&paper);
					paper->val += -1;
					while (paper->val) {
						paper->val += -1;
						while (paper->val) {
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								while (paper->val) {
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													paper->val += -1;
													while (paper->val) {
														paper->val += -1;
														while (paper->val) {
															paper->val += -2;
															while (paper->val) {
																paper->val = 0;
																lmove(&paper);
																paper->val += -1;
																rmove(&paper);
															}
															lmove(&paper);
															while (paper->val) {
																paper->val += 15;
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 11;
																	lmove(&paper);
																}
																rmove(&paper);
																putchar(paper->val);
																rmove(&paper);
																rmove(&paper);
																rmove(&paper);
																putchar(paper->val);
																paper->val = 0;
																lmove(&paper);
																paper->val += -2;
																while (paper->val) {
																	paper->val += -1;
																	lmove(&paper);
																	lmove(&paper);
																	paper->val += 6;
																	rmove(&paper);
																	rmove(&paper);
																}
																lmove(&paper);
																lmove(&paper);
																paper->val += 4;
																putchar(paper->val);
																paper->val += 2;
																while (paper->val) {
																	paper->val += -8;
																	lmove(&paper);
																	paper->val += 1;
																	rmove(&paper);
																}
																lmove(&paper);
																paper->val += 2;
																putchar(paper->val);
																rmove(&paper);
																putchar(paper->val);
																lmove(&paper);
																while (paper->val) {
																	paper->val += -1;
																	rmove(&paper);
																	paper->val += 2;
																	lmove(&paper);
																}
																rmove(&paper);
																paper->val += -1;
																putchar(paper->val);
																paper->val = 0;
																rmove(&paper);
																putchar(paper->val);
																paper->val = 0;
															}
															rmove(&paper);
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 15;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 11;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															rmove(&paper);
															rmove(&paper);
															rmove(&paper);
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																lmove(&paper);
																paper->val += 6;
																rmove(&paper);
																rmove(&paper);
															}
															lmove(&paper);
															lmove(&paper);
															paper->val += 4;
															putchar(paper->val);
															paper->val += 2;
															while (paper->val) {
																paper->val += -8;
																lmove(&paper);
																paper->val += 1;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += 2;
															putchar(paper->val);
															rmove(&paper);
															putchar(paper->val);
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += 2;
																lmove(&paper);
															}
															rmove(&paper);
															paper->val += -1;
															putchar(paper->val);
															paper->val += -1;
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																rmove(&paper);
																paper->val += 4;
																lmove(&paper);
																lmove(&paper);
															}
															rmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += -1;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															paper->val = 0;
															lmove(&paper);
														}
														rmove(&paper);
													}
													lmove(&paper);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														while (paper->val) {
															lmove(&paper);
															paper->val += 17;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 11;
																rmove(&paper);
															}
															lmove(&paper);
															putchar(paper->val);
															paper->val = 0;
															paper->val += 1;
															putchar(paper->val);
															paper->val += -1;
															rmove(&paper);
															rmove(&paper);
															putchar(paper->val);
															paper->val = 0;
														}
														lmove(&paper);
														while (paper->val) {
															paper->val += 10;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 5;
																lmove(&paper);
																paper->val += 12;
																rmove(&paper);
																rmove(&paper);
															}
															lmove(&paper);
															lmove(&paper);
															paper->val += 4;
															putchar(paper->val);
															paper->val = 0;
															rmove(&paper);
															paper->val += 2;
															putchar(paper->val);
															paper->val = 0;
															rmove(&paper);
														}
														lmove(&paper);
													}
													rmove(&paper);
												}
												lmove(&paper);
												while (paper->val) {
													paper->val += 6;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 8;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += 2;
													putchar(paper->val);
													paper->val += -1;
													putchar(paper->val);
													paper->val += 3;
													while (paper->val) {
														paper->val += -4;
														lmove(&paper);
														paper->val += 1;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 9;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -2;
													putchar(paper->val);
													paper->val = 0;
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
														rmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														rmove(&paper);
													}
													paper->val += 1;
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
													putchar(paper->val);
													paper->val = 0;
													paper->val += 17;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 15;
														rmove(&paper);
													}
													lmove(&paper);
													putchar(paper->val);
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
														lmove(&paper);
													}
													lmove(&paper);
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 6;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 8;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												paper->val += -1;
												putchar(paper->val);
												paper->val += 3;
												while (paper->val) {
													paper->val += -4;
													rmove(&paper);
													paper->val += 1;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 9;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -3;
												putchar(paper->val);
												paper->val = 0;
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
													rmove(&paper);
												}
												rmove(&paper);
												while (paper->val) {
													rmove(&paper);
												}
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += 1;
												rmove(&paper);
												paper->val += -1;
												rmove(&paper);
												rmove(&paper);
												putchar(paper->val);
												paper->val = 0;
												lmove(&paper);
												putchar(paper->val);
												paper->val = 0;
												putchar(paper->val);
												putchar(paper->val);
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
												}
												lmove(&paper);
												lmove(&paper);
												while (paper->val) {
													lmove(&paper);
													lmove(&paper);
												}
												lmove(&paper);
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += -1;
											rmove(&paper);
											paper->val += 1;
											rmove(&paper);
											paper->val += -1;
											while (paper->val) {
												paper->val += -1;
												while (paper->val) {
													lmove(&paper);
													paper->val += 9;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 13;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 1;
													putchar(paper->val);
													rmove(&paper);
													paper->val += 6;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 10;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += 2;
													putchar(paper->val);
													paper->val = 0;
													paper->val += 8;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 16;
														rmove(&paper);
													}
													lmove(&paper);
													paper->val += -3;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														rmove(&paper);
														paper->val += 1;
														rmove(&paper);
														paper->val += -1;
														while (paper->val) {
															lmove(&paper);
															paper->val += -1;
														}
														lmove(&paper);
														while (paper->val) {
															lmove(&paper);
														}
														rmove(&paper);
														while (paper->val) {
															paper->val += 7;
															while (paper->val) {
																paper->val += -1;
																lmove(&paper);
																paper->val += 16;
																rmove(&paper);
															}
															lmove(&paper);
															paper->val += -1;
															lmove(&paper);
															while (paper->val) {
																paper->val += -1;
																rmove(&paper);
																paper->val += -1;
																lmove(&paper);
															}
															rmove(&paper);
															putchar(paper->val);
															paper->val = 0;
															rmove(&paper);
														}
														lmove(&paper);
														lmove(&paper);
													}
													rmove(&paper);
													rmove(&paper);
													rmove(&paper);
													while (paper->val) {
														lmove(&paper);
														paper->val += 8;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 16;
															rmove(&paper);
														}
														paper->val += 6;
														lmove(&paper);
														paper->val += -1;
														putchar(paper->val);
														paper->val = 0;
													}
												}
												lmove(&paper);
												while (paper->val) {
													putchar(paper->val);
													paper->val += 12;
													while (paper->val) {
														paper->val += -1;
														rmove(&paper);
														paper->val += 18;
														lmove(&paper);
													}
													rmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val = 0;
													lmove(&paper);
												}
												rmove(&paper);
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 4;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 13;
													lmove(&paper);
												}
												rmove(&paper);
												putchar(paper->val);
												paper->val = 0;
												lmove(&paper);
											}
											lmove(&paper);
										}
										rmove(&paper);
									}
									lmove(&paper);
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 1;
										rmove(&paper);
										paper->val += -1;
										while (paper->val) {
											paper->val += -1;
											while (paper->val) {
												lmove(&paper);
												paper->val += 9;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 13;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												rmove(&paper);
												paper->val += 10;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 10;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 2;
												putchar(paper->val);
												paper->val = 0;
												paper->val += 8;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 16;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += -3;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													rmove(&paper);
													paper->val += 1;
													rmove(&paper);
													paper->val += -1;
													while (paper->val) {
														lmove(&paper);
														paper->val += -1;
													}
													lmove(&paper);
													while (paper->val) {
														lmove(&paper);
													}
													rmove(&paper);
													while (paper->val) {
														paper->val += 7;
														while (paper->val) {
															paper->val += -1;
															lmove(&paper);
															paper->val += 16;
															rmove(&paper);
														}
														lmove(&paper);
														paper->val += -1;
														lmove(&paper);
														while (paper->val) {
															paper->val += -1;
															rmove(&paper);
															paper->val += -1;
															lmove(&paper);
														}
														rmove(&paper);
														putchar(paper->val);
														paper->val = 0;
														rmove(&paper);
													}
													lmove(&paper);
													lmove(&paper);
												}
												rmove(&paper);
												rmove(&paper);
												rmove(&paper);
												while (paper->val) {
													lmove(&paper);
													paper->val += 8;
													while (paper->val) {
														paper->val += -1;
														lmove(&paper);
														paper->val += 16;
														rmove(&paper);
													}
													paper->val += 5;
													lmove(&paper);
													paper->val += -1;
													putchar(paper->val);
													paper->val = 0;
												}
											}
											lmove(&paper);
											while (paper->val) {
												paper->val += 4;
												while (paper->val) {
													paper->val += -1;
													rmove(&paper);
													paper->val += 8;
													lmove(&paper);
												}
												rmove(&paper);
												paper->val += 1;
												putchar(paper->val);
												paper->val += 5;
												while (paper->val) {
													paper->val += -1;
													lmove(&paper);
													paper->val += 5;
													rmove(&paper);
												}
												lmove(&paper);
												paper->val += 3;
												putchar(paper->val);
												paper->val = 0;
											}
											rmove(&paper);
										}
										lmove(&paper);
										while (paper->val) {
											paper->val += 7;
											while (paper->val) {
												paper->val += -1;
												rmove(&paper);
												paper->val += 9;
												lmove(&paper);
											}
											rmove(&paper);
											paper->val += 1;
											putchar(paper->val);
											paper->val = 0;
											lmove(&paper);
										}
										lmove(&paper);
									}
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += 9;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 13;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 7;
									putchar(paper->val);
									paper->val += 1;
									while (paper->val) {
										paper->val += -6;
										lmove(&paper);
										paper->val += 10;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += 10;
									putchar(paper->val);
									while (paper->val) {
										paper->val += -6;
										rmove(&paper);
										paper->val += 5;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 5;
									putchar(paper->val);
									paper->val += -5;
									while (paper->val) {
										paper->val += -5;
										lmove(&paper);
										paper->val += 3;
										rmove(&paper);
									}
									lmove(&paper);
									paper->val += 8;
									putchar(paper->val);
									paper->val = 0;
								}
								rmove(&paper);
							}
							lmove(&paper);
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 1;
								rmove(&paper);
								paper->val += -1;
								while (paper->val) {
									lmove(&paper);
									paper->val += -1;
								}
								lmove(&paper);
								while (paper->val) {
									lmove(&paper);
								}
								paper->val += 4;
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									paper->val += 4;
									rmove(&paper);
								}
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									paper->val += 8;
									lmove(&paper);
								}
								paper->val += 1;
								rmove(&paper);
								rmove(&paper);
								while (paper->val) {
									paper->val += -1;
									lmove(&paper);
									lmove(&paper);
									paper->val += -1;
									rmove(&paper);
									paper->val += -1;
									while (paper->val) {
										paper->val += -1;
										rmove(&paper);
										paper->val += 2;
										lmove(&paper);
									}
									rmove(&paper);
									putchar(paper->val);
									paper->val = 0;
									paper->val += 9;
									putchar(paper->val);
									paper->val = 0;
								}
								lmove(&paper);
								lmove(&paper);
								while (paper->val) {
									paper->val += -1;
									rmove(&paper);
									putchar(paper->val);
									paper->val += 2;
									while (paper->val) {
										paper->val += -13;
										rmove(&paper);
										paper->val += 4;
										lmove(&paper);
									}
									rmove(&paper);
									paper->val += 1;
									putchar(paper->val);
									paper->val = 0;
									rmove(&paper);
									paper->val += 1;
									putchar(paper->val);
									paper->val = 0;
									lmove(&paper);
									lmove(&paper);
									lmove(&paper);
								}
								rmove(&paper);
							}
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += 9;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 14;
								lmove(&paper);
							}
							rmove(&paper);
							paper->val += -3;
							putchar(paper->val);
							paper->val += 3;
							while (paper->val) {
								paper->val += -5;
								lmove(&paper);
								paper->val += 9;
								rmove(&paper);
							}
							lmove(&paper);
							paper->val += -4;
							putchar(paper->val);
							paper->val += 2;
							while (paper->val) {
								paper->val += -10;
								rmove(&paper);
								paper->val += 3;
								lmove(&paper);
							}
							rmove(&paper);
							putchar(paper->val);
							paper->val += 7;
							while (paper->val) {
								paper->val += -2;
								lmove(&paper);
								paper->val += 5;
								rmove(&paper);
							}
							lmove(&paper);
							putchar(paper->val);
							paper->val = 0;
							paper->val += 5;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 5;
								lmove(&paper);
							}
							rmove(&paper);
							while (paper->val) {
								paper->val += -1;
								lmove(&paper);
								paper->val += 5;
								rmove(&paper);
							}
							lmove(&paper);
							paper->val += 3;
							putchar(paper->val);
							paper->val += 8;
							while (paper->val) {
								paper->val += -8;
								rmove(&paper);
								paper->val += 4;
								lmove(&paper);
							}
							rmove(&paper);
							paper->val += -1;
							putchar(paper->val);
							paper->val = 0;
							lmove(&paper);
						}
						rmove(&paper);
					}
					lmove(&paper);
					while (paper->val) {
						paper->val += -1;
						rmove(&paper);
						paper->val += 1;
						rmove(&paper);
						paper->val += -1;
						while (paper->val) {
							lmove(&paper);
							paper->val += -1;
						}
						lmove(&paper);
						while (paper->val) {
							lmove(&paper);
						}
						paper->val += 4;
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							paper->val += 4;
							rmove(&paper);
						}
						lmove(&paper);
						while (paper->val) {
							paper->val += -1;
							rmove(&paper);
							paper->val += 8;
							lmove(&paper);
						}
						paper->val += 1;
						rmove(&paper);
						rmove(&paper);
						while (paper->val) {
							paper->val += -1;
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
							rmove(&paper);
							paper->val += -1;
							while (paper->val) {
								paper->val += -1;
								rmove(&paper);
								paper->val += 2;
								lmove(&paper);
							}
							rmove(&paper);
							putchar(paper->val);
							paper->val = 0;
							paper->val += 1;
							putchar(paper->val);
							paper->val += -1;
						}
						lmove(&paper);
						lmove(&paper);
						while (paper->val) {
							rmove(&paper);
							putchar(paper->val);
							paper->val = 0;
							lmove(&paper);
							putchar(paper->val);
							rmove(&paper);
							rmove(&paper);
							rmove(&paper);
							paper->val += 1;
							putchar(paper->val);
							paper->val = 0;
							lmove(&paper);
							lmove(&paper);
							lmove(&paper);
							paper->val += -1;
						}
						rmove(&paper);
					}
					rmove(&paper);
					rmove(&paper);
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 10;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 14;
					lmove(&paper);
				}
				rmove(&paper);
				paper->val += -3;
				putchar(paper->val);
				paper->val += 3;
				while (paper->val) {
					paper->val += -7;
					lmove(&paper);
					paper->val += 11;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += -4;
				putchar(paper->val);
				rmove(&paper);
				paper->val += 8;
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 4;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 2;
				while (paper->val) {
					paper->val += -10;
					rmove(&paper);
					paper->val += 3;
					lmove(&paper);
				}
				rmove(&paper);
				putchar(paper->val);
				paper->val += 7;
				while (paper->val) {
					paper->val += -2;
					lmove(&paper);
					paper->val += 5;
					rmove(&paper);
				}
				lmove(&paper);
				putchar(paper->val);
				paper->val = 0;
				paper->val += 5;
				while (paper->val) {
					paper->val += -1;
					rmove(&paper);
					paper->val += 5;
					lmove(&paper);
				}
				rmove(&paper);
				while (paper->val) {
					paper->val += -1;
					lmove(&paper);
					paper->val += 5;
					rmove(&paper);
				}
				lmove(&paper);
				paper->val += 3;
				putchar(paper->val);
				paper->val = 0;
				lmove(&paper);
			}
			lmove(&paper);
			lmove(&paper);
		}
		paper->val += -1;
		putchar(paper->val);
		lmove(&paper);
		paper->val += 2;
		while (paper->val) {
			paper->val += -1;
		}
		rmove(&paper);
		paper->val += 1;
		lmove(&paper);
		paper->val += 1;
		putchar(paper->val);
		paper->val += -1;
		paper->val = getchar();
		rmove(&paper);
		while (paper->val) {
			rmove(&paper);
			paper->val += 1;
			while (paper->val) {
				paper->val += 1;
			}
		}
		paper->val += -1;
		paper->val = getchar();
		paper->val = getchar();
		while (paper->val) {
		}
		paper->val += 2;
		paper->val = 0;
		putchar(paper->val);
		while (paper->val) {
			paper->val += -1;
			paper->val = 0;
			paper->val += 1;
			while (paper->val) {
				paper->val += 2;
			}
		}
		paper->val = getchar();
		while (paper->val) {
			paper->val = getchar();
		}
		paper->val += 2;
		paper->val = getchar();
		while (paper->val) {
			paper->val = getchar();
		}
		paper->val += -2;
		paper->val = getchar();
		paper->val += 2;
		paper->val = getchar();
		paper->val += -2;
		paper->val = getchar();
		while (paper->val) {
			paper->val = getchar();
		}
		rmove(&paper);
		rmove(&paper);
		paper->val += 1;
		paper->val = getchar();
		while (paper->val) {
			paper->val = getchar();
		}
		paper->val += -2;
		putchar(paper->val);
		paper->val += -2;
		paper->val += -2;
		lmove(&paper);
		lmove(&paper);
		paper->val += -3;
		paper->val = 0;
		paper->val = getchar();
		putchar(paper->val);
		while (paper->val) {
			paper->val += 1;
		}
		paper->val += -1;
		while (paper->val) {
			paper->val += -1;
		}
	}
	

	if (paper->next) {
		Node *r = paper->next;
		while (r->next) {
			r = r->next;
			free(r->last);
		}
		free(r);
	}
	while (paper->last) {
		paper = paper->last;
		free(paper->next);
	}
	free(paper);

	return 0;
}