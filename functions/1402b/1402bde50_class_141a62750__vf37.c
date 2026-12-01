/* class_141a62750::vf37 @ 0x1402bde50
 * name: class_141a62750::vf37 (vtable); C name class_141a62750__vf37
 * 2381 bytes, 185 blocks, 689 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bdeb3 sub_1402c4250
 *   0x1402bdf06 memcpy (import)
 *   0x1402bdf57 sub_1402c4290
 *   0x1402bdff1 memset (import)
 *   0x1402be039 (indirect)
 *   0x1402be074 (indirect)
 *   0x1402be0a4 sub_1402af1c0
 *   0x1402be0af (indirect)
 *   0x1402be0d2 (indirect)
 *   0x1402be137 sub_1402c4290
 *   0x1402be1b1 memset (import)
 *   0x1402be227 sub_1402c4290
 *   0x1402be2a1 memset (import)
 *   0x1402be320 sub_1402c4290
 *   0x1402be3a1 memset (import)
 *   0x1402be3ea (indirect)
 *   0x1402be3f6 (indirect)
 *   0x1402be40d sub_14028a130
 *   0x1402be488 (indirect)
 *   0x1402be4d7 sub_1402c4290
 *   0x1402be551 memset (import)
 *   0x1402be5c7 sub_1402c4290
 *   0x1402be641 memset (import)
 *   0x1402be6c0 sub_1402c4290
 *   0x1402be741 memset (import)
 * tail calls:
 *   (through a pointer)
 * structure: 103 ifs, 0 switches, 23 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b90b2, through class_141a62750::vf37
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x28_64, f0x60_64, f0xe4_32, f0xe8_32, f0xf0_64, f0xf8_8, f0x100_64, f0x108_64, f0x110_64, f0x11c_32, f0x128_64 */

struct class_141a628b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x3c_32, f0x40_32, f0x48_64, f0x50_8, f0x5c_32, f0x60_32, f0x68_64, f0x70_8, f0x7c_32, f0x80_32, … (18 in all) */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a618e8; /* likely: a class, its layout is in types.h */

// 0x1402bde50 class_141a62750__vf37 (2381 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf37(struct class_141a62750 *this, uint64_t a2)
{
    int32_t v1, v2, v5, v9, v10, v15, v18, v20, v21, v22, v23, v27, v28, v33, v39, v42, v44, v45, v46,
        v48, v54, v57, v59, v60, v61, v63, v69, v72, v74, v75, v76, v90, v96, v99, v101, v102, v103, v105,
        v111, v114, v116, v117, v118, v120, v127, v130, v132, v133, v134;
    void *v3, *v8, *v78, *v89, *v121;
    uint32_t v4, v14, v19, v26, v32, v38, v43, v53, v58, v68, v73, v83, v85, v87, v95, v100, v110, v115,
        v126, v131;
    uint64_t v6, v7, v12, v13, v16, v17, v25, v29, v31, v36, v37, v40, v41, v51, v52, v55, v56, v66, v67,
        v70, v71, v80, v81, v84, v86, v88, v93, v94, v97, v98, v108, v109, v112, v113, v124, v125, v128,
        v129;
    int64_t v11, v24, v35, v47, v50, v62, v65, v77, v92, v104, v107, v119, v123, v135;
    struct class_141a628b0 *v30, *v82;
    bool v34, v49, v64, v91, v106, v122;
    struct class_141a60bd8 *v79;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x11c_32;
    v2 = this->f0xe4_32;
    if (v1 >= v2) {
        if (v1 > v2) {
            if ((int32_t)this->f0xe8_32 < v1) {
                if (v1 == 0) {
                    v3 = NULL;
                } else {
                    v3 = (void *)sub_1402c4250((int64_t)v1 << 3, 16) /* likely */;
                }
                v4 = this->f0xe4_32;
                if ((int32_t)v4 < 1 || v4 < 2) {
                    v5 = 0;
                } else {
                    v6 = this->f0xf0_64;
                    v7 = (int64_t)(int32_t)(v4 - 1) << 3;
                    v8 = v3 + v7;
                    if (((uint64_t)v3 > v6 + v7 || (uint64_t)v8 < v6) && ((uint64_t)v3 > (uint64_t)&this->f0xf0_64 || (uint64_t)v8 < (uint64_t)&this->f0xf0_64)) {
                        memcpy(v3, v6, (int64_t)(int32_t)v4 << 3, v8) /* likely */;
                        v9 = 0;
                        do {
                            v10 = v9 + 1;
                            v9 = v10;
                        } while (v9 < (int32_t)v4);
                        v5 = v10;
                    } else {
                        v5 = 0;
                    }
                }
                if (v5 < (int32_t)v4) {
                    v11 = v5;
                    do {
                        v12 = v11 << 3;
                        *(uint64_u *)(v3 + v12) = *(uint64_u *)(this->f0xf0_64 + v12);
                        v11 = v11 + 1;
                    } while (v11 < (int32_t)v4);
                }
                v13 = this->f0xf0_64;
                if (v13 != 0) {
                    if (this->f0xf8_8 != 0) {
                        sub_1402c4290(v13);
                    }
                    this->f0xf0_64 = 0;
                }
                this->f0xf0_64 = (uint64_t)v3;
                this->f0xf8_8 = 1;
                this->f0xe8_32 = v1;
            }
        }
        v14 = v1 - v2;
        if (v2 >= v1) {
            v15 = v2;
        } else if (v14 < 2) {
            v15 = v2;
        } else {
            v16 = this->f0xf0_64;
            v17 = v16 + ((int64_t)v2 << 3);
            if (v17 > (uint64_t)&this->f0xf0_64 || v16 + ((int64_t)(v1 - 1) << 3) < (uint64_t)&this->f0xf0_64) {
                v18 = v14 & 0x80000001;
                if (v18 > -1) {
                    v19 = v18;
                } else {
                    v19 = ((uint32_t)(v18 - 1) | 0xfffffffe) + 1;
                }
                v20 = v1 - v19;
                v21 = v2;
                do {
                    v22 = v21 + 2;
                    v21 = v22;
                } while (v21 < v20);
                v23 = v20 - v2 + 1;
                memset(v17, 0, (int64_t)((v23 - (v23 >> 31)) >> 1) << 4, (void *)this + 228) /* likely */;
                v15 = v22;
            } else {
                v15 = v2;
            }
        }
        if (v15 < v1) {
            v24 = v15;
            do {
                *(uint64_u *)(this->f0xf0_64 + (v24 << 3)) = 0;
                v24 = v24 + 1;
            } while (v24 < v1);
        }
    }
    this->f0xe4_32 = v1;
    if ((int32_t)this->vt->vf25(this) /* likely */ >= 1) {
        v25 = 0;
        v26 = 0;
        for (;;) {
            v25 = v25 + 8;
            v27 = v26 + 1;
            *(uint64_u *)(v25 + this->f0xf0_64 - 8) = *(uint64_u *)(v25 + this->f0x128_64 - 8);
            if (v27 < (int32_t)this->vt->vf25(this) /* likely */) {
                v26 = v27;
            } else {
                break;
            }
        }
    }
    v28 = this->f0xe4_32;
    if (v28 >= 2) {
        sub_1402af1c0((void *)this + 224, shadow_0, 0, (uint32_t)(v28 - 1));
    }
    if ((uint32_t)this->vt->vf25(this) /* likely */ == 0) {
        v29 = 0;
    } else {
        v29 = this->f0xf0_64;
    }
    v30 = (struct class_141a628b0 *)this->f0x100_64;
    v31 = this->vt->vf4(this) /* likely */;
    v32 = this->f0xe4_32;
    v30->f0x8_64 = a2;
    v30->f0x18_64 = v29;
    v30->f0x20_32 = v32;
    v30->f0x28_64 = v31;
    v33 = v30->f0x3c_32;
    if (v33 <= 0) {
        v34 = v33 > -1;
        if (!v34) {
            if ((int32_t)v30->f0x40_32 <= -1) {
                if (v33 >= 1) {
                    v35 = 0;
                    do {
                        v36 = v35 << 3;
                        *(uint64_u *)v36 = *(uint64_u *)(v30->f0x48_64 + v36);
                        v35 = v35 + 1;
                    } while (v35 < v33);
                }
                v37 = v30->f0x48_64;
                if (v37 != 0 && v30->f0x50_8 != 0) {
                    sub_1402c4290(v37);
                }
                v30->f0x50_8 = 1;
                v30->f0x48_64 = 0;
                v30->f0x40_32 = 0;
                v38 = -v33;
                v39 = v33;
                goto L_b55;
            }
        }
        if (v34) {
            v39 = v33;
        } else {
            v38 = -v33;
            v39 = v33;
        L_b55:
            if (v38 >= 2) {
                v40 = v30->f0x48_64;
                v41 = v40 + ((int64_t)v33 << 3);
                if (v41 > (uint64_t)&v30->f0x48_64 || v40 - 8 < (uint64_t)&v30->f0x48_64) {
                    v42 = v38 & 0x80000001;
                    if (v42 > -1) {
                        v43 = v42;
                    } else {
                        v43 = ((uint32_t)(v42 - 1) | 0xfffffffe) + 1;
                    }
                    v44 = -v43;
                    do {
                        v45 = v39 + 2;
                        v39 = v45;
                    } while (v39 < v44);
                    v46 = v44 - v33 + 1;
                    memset(v41, 0, (int64_t)((v46 - (v46 >> 31)) >> 1) << 4) /* likely */;
                    v39 = v45;
                }
            }
        }
        if (v39 <= -1) {
            v47 = (int64_t)v39 << 3;
            do {
                *(uint64_u *)(v47 + v30->f0x48_64) = 0;
                v47 = v47 + 8;
            } while (v47 < 0);
        }
    }
    v30->f0x3c_32 = 0;
    v48 = v30->f0x5c_32;
    if (v48 <= 0) {
        v49 = v48 > -1;
        if (!v49) {
            if ((int32_t)v30->f0x60_32 <= -1) {
                if (v48 >= 1) {
                    v50 = 0;
                    do {
                        v51 = v50 << 3;
                        *(uint64_u *)v51 = *(uint64_u *)(v30->f0x68_64 + v51);
                        v50 = v50 + 1;
                    } while (v50 < v48);
                }
                v52 = v30->f0x68_64;
                if (v52 != 0 && v30->f0x70_8 != 0) {
                    sub_1402c4290(v52);
                }
                v30->f0x70_8 = 1;
                v30->f0x68_64 = 0;
                v30->f0x60_32 = 0;
                v53 = -v48;
                v54 = v48;
                goto L_b77;
            }
        }
        if (v49) {
            v54 = v48;
        } else {
            v53 = -v48;
            v54 = v48;
        L_b77:
            if (v53 >= 2) {
                v55 = v30->f0x68_64;
                v56 = v55 + ((int64_t)v48 << 3);
                if (v56 > (uint64_t)&v30->f0x68_64 || v55 - 8 < (uint64_t)&v30->f0x68_64) {
                    v57 = v53 & 0x80000001;
                    if (v57 > -1) {
                        v58 = v57;
                    } else {
                        v58 = ((uint32_t)(v57 - 1) | 0xfffffffe) + 1;
                    }
                    v59 = -v58;
                    do {
                        v60 = v54 + 2;
                        v54 = v60;
                    } while (v54 < v59);
                    v61 = v59 - v48 + 1;
                    memset(v56, 0, (int64_t)((v61 - (v61 >> 31)) >> 1) << 4) /* likely */;
                    v54 = v60;
                }
            }
        }
        if (v54 <= -1) {
            v62 = (int64_t)v54 << 3;
            do {
                *(uint64_u *)(v62 + v30->f0x68_64) = 0;
                v62 = v62 + 8;
            } while (v62 < 0);
        }
    }
    v30->f0x5c_32 = 0;
    v63 = v30->f0x7c_32;
    if (v63 <= 0) {
        v64 = v63 > -1;
        if (!v64) {
            if ((int32_t)v30->f0x80_32 <= -1) {
                if (v63 >= 1) {
                    v65 = 0;
                    do {
                        v66 = v65 << 3;
                        *(uint64_u *)v66 = *(uint64_u *)(v30->f0x88_64 + v66);
                        v65 = v65 + 1;
                    } while (v65 < v63);
                }
                v67 = v30->f0x88_64;
                if (v67 != 0 && v30->f0x90_8 != 0) {
                    sub_1402c4290(v67);
                }
                v30->f0x90_8 = 1;
                v30->f0x88_64 = 0;
                v30->f0x80_32 = 0;
                v68 = -v63;
                v69 = v63;
                goto L_b98;
            }
        }
        if (v64) {
            v69 = v63;
        } else {
            v68 = -v63;
            v69 = v63;
        L_b98:
            if (v68 >= 2) {
                v70 = v30->f0x88_64;
                v71 = v70 + ((int64_t)v63 << 3);
                if (v71 > (uint64_t)&v30->f0x88_64 || v70 - 8 < (uint64_t)&v30->f0x88_64) {
                    v72 = v68 & 0x80000001;
                    if (v72 > -1) {
                        v73 = v72;
                    } else {
                        v73 = ((uint32_t)(v72 - 1) | 0xfffffffe) + 1;
                    }
                    v74 = -v73;
                    do {
                        v75 = v69 + 2;
                        v69 = v75;
                    } while (v69 < v74);
                    v76 = v74 - v63 + 1;
                    memset(v71, 0, (int64_t)((v76 - (v76 >> 31)) >> 1) << 4) /* likely */;
                    v69 = v75;
                }
            }
        }
        if (v69 <= -1) {
            v77 = (int64_t)v69 << 3;
            do {
                *(uint64_u *)(v77 + v30->f0x88_64) = 0;
                v77 = v77 + 8;
            } while (v77 < 0);
        }
    }
    v30->f0x7c_32 = 0;
    v78 = (void *)this->f0x108_64;
    v79 = (struct class_141a60bd8 *)this->f0x28_64;
    v80 = *(uint64_u *)(*(uint64_u *)v78 + 8);
    v81 = v79->vt->vf8__purecall(v79) /* likely */;
    ((fn_t)v80)(v78, this->f0xc_32, (uint32_t)v81) /* likely */;
    sub_14028a130(this->f0x110_64, this->f0x28_64, this, this->f0x100_64);
    v82 = (struct class_141a628b0 *)this->f0x100_64;
    v83 = v82->f0x3c_32;
    if (v83 == 0) {
        v84 = 0;
    } else {
        v84 = v82->f0x48_64;
    }
    v85 = v82->f0x5c_32;
    if (v85 == 0) {
        v86 = 0;
    } else {
        v86 = v82->f0x68_64;
    }
    v87 = v82->f0x7c_32;
    if (v87 == 0) {
        v88 = 0;
    } else {
        v88 = v82->f0x88_64;
    }
    v89 = (void *)v82->f0x10_64;
    VCALL(v89, 2)(v89, v84, v83, v86, v85, v88, v87, v82->f0x8_64, v82->f0x28_64, v82->f0x30_64) /* likely */;
    v90 = v82->f0x3c_32;
    if (v90 <= 0) {
        v91 = v90 > -1;
        if (!v91) {
            if ((int32_t)v82->f0x40_32 <= -1) {
                if (v90 >= 1) {
                    v92 = 0;
                    do {
                        v93 = v92 << 3;
                        *(uint64_u *)v93 = *(uint64_u *)(v82->f0x48_64 + v93);
                        v92 = v92 + 1;
                    } while (v92 < v90);
                }
                v94 = v82->f0x48_64;
                if (v94 != 0 && v82->f0x50_8 != 0) {
                    sub_1402c4290(v94);
                }
                v82->f0x50_8 = 1;
                v82->f0x48_64 = 0;
                v82->f0x40_32 = 0;
                v95 = -v90;
                v96 = v90;
                goto L_b129;
            }
        }
        if (v91) {
            v96 = v90;
        } else {
            v95 = -v90;
            v96 = v90;
        L_b129:
            if (v95 >= 2) {
                v97 = v82->f0x48_64;
                v98 = v97 + ((int64_t)v90 << 3);
                if (v98 > (uint64_t)&v82->f0x48_64 || v97 - 8 < (uint64_t)&v82->f0x48_64) {
                    v99 = v95 & 0x80000001;
                    if (v99 > -1) {
                        v100 = v99;
                    } else {
                        v100 = ((uint32_t)(v99 - 1) | 0xfffffffe) + 1;
                    }
                    v101 = -v100;
                    do {
                        v102 = v96 + 2;
                        v96 = v102;
                    } while (v96 < v101);
                    v103 = v101 - v90 + 1;
                    memset(v98, 0, (int64_t)((v103 - (v103 >> 31)) >> 1) << 4) /* likely */;
                    v96 = v102;
                }
            }
        }
        if (v96 <= -1) {
            v104 = (int64_t)v96 << 3;
            do {
                *(uint64_u *)(v104 + v82->f0x48_64) = 0;
                v104 = v104 + 8;
            } while (v104 < 0);
        }
    }
    v82->f0x3c_32 = 0;
    v105 = v82->f0x5c_32;
    if (v105 <= 0) {
        v106 = v105 > -1;
        if (!v106) {
            if ((int32_t)v82->f0x60_32 <= -1) {
                if (v105 >= 1) {
                    v107 = 0;
                    do {
                        v108 = v107 << 3;
                        *(uint64_u *)v108 = *(uint64_u *)(v82->f0x68_64 + v108);
                        v107 = v107 + 1;
                    } while (v107 < v105);
                }
                v109 = v82->f0x68_64;
                if (v109 != 0 && v82->f0x70_8 != 0) {
                    sub_1402c4290(v109);
                }
                v82->f0x70_8 = 1;
                v82->f0x68_64 = 0;
                v82->f0x60_32 = 0;
                v110 = -v105;
                v111 = v105;
                goto L_b151;
            }
        }
        if (v106) {
            v111 = v105;
        } else {
            v110 = -v105;
            v111 = v105;
        L_b151:
            if (v110 >= 2) {
                v112 = v82->f0x68_64;
                v113 = v112 + ((int64_t)v105 << 3);
                if (v113 > (uint64_t)&v82->f0x68_64 || v112 - 8 < (uint64_t)&v82->f0x68_64) {
                    v114 = v110 & 0x80000001;
                    if (v114 > -1) {
                        v115 = v114;
                    } else {
                        v115 = ((uint32_t)(v114 - 1) | 0xfffffffe) + 1;
                    }
                    v116 = -v115;
                    do {
                        v117 = v111 + 2;
                        v111 = v117;
                    } while (v111 < v116);
                    v118 = v116 - v105 + 1;
                    memset(v113, 0, (int64_t)((v118 - (v118 >> 31)) >> 1) << 4) /* likely */;
                    v111 = v117;
                }
            }
        }
        if (v111 <= -1) {
            v119 = (int64_t)v111 << 3;
            do {
                *(uint64_u *)(v119 + v82->f0x68_64) = 0;
                v119 = v119 + 8;
            } while (v119 < 0);
        }
    }
    v82->f0x5c_32 = 0;
    v120 = v82->f0x7c_32;
    if (v120 > 0) {
        v82->f0x7c_32 = 0;
        v121 = (void *)this->f0x108_64;
        VCALL(v121, 3)(v121, a2, this->f0x60_64) /* likely */; return;
    }
    v122 = v120 > -1;
    if (!v122) {
        if ((int32_t)v82->f0x80_32 <= -1) {
            if (v120 >= 1) {
                v123 = 0;
                do {
                    v124 = v123 << 3;
                    *(uint64_u *)v124 = *(uint64_u *)(v82->f0x88_64 + v124);
                    v123 = v123 + 1;
                } while (v123 < v120);
            }
            v125 = v82->f0x88_64;
            if (v125 != 0 && v82->f0x90_8 != 0) {
                sub_1402c4290(v125);
            }
            v82->f0x90_8 = 1;
            v82->f0x88_64 = 0;
            v82->f0x80_32 = 0;
            v126 = -v120;
            v127 = v120;
            goto L_b172;
        }
    }
    if (v122) {
        v127 = v120;
    } else {
        v126 = -v120;
        v127 = v120;
    L_b172:
        if (v126 >= 2) {
            v128 = v82->f0x88_64;
            v129 = v128 + ((int64_t)v120 << 3);
            if (v129 > (uint64_t)&v82->f0x88_64 || v128 - 8 < (uint64_t)&v82->f0x88_64) {
                v130 = v126 & 0x80000001;
                if (v130 > -1) {
                    v131 = v130;
                } else {
                    v131 = ((uint32_t)(v130 - 1) | 0xfffffffe) + 1;
                }
                v132 = -v131;
                do {
                    v133 = v127 + 2;
                    v127 = v133;
                } while (v127 < v132);
                v134 = v132 - v120 + 1;
                memset(v129, 0, (int64_t)((v134 - (v134 >> 31)) >> 1) << 4) /* likely */;
                v127 = v133;
            }
        }
    }
    if (v127 <= -1) {
        v135 = (int64_t)v127 << 3;
        do {
            *(uint64_u *)(v135 + v82->f0x88_64) = 0;
            v135 = v135 + 8;
        } while (v135 < 0);
    }
    v82->f0x7c_32 = 0;
    v121 = (void *)this->f0x108_64;
    VCALL(v121, 3)(v121, a2, this->f0x60_64) /* likely */; return;
}
