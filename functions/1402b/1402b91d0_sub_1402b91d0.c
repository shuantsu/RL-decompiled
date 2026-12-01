/* sub_1402b91d0 @ 0x1402b91d0
 * 905 bytes, 77 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b9255 (indirect)
 *   0x1402b92a8 sub_1402c4290
 *   0x1402b9322 memset (import)
 *   0x1402b939a sub_1402c4290
 *   0x1402b9411 memset (import)
 *   0x1402b9493 sub_1402c4290
 *   0x1402b9511 memset (import)
 * structure: 43 ifs, 0 switches, 9 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a628b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402b91d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a628b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x3c_32, f0x40_32, f0x48_64, f0x50_8, f0x5c_32, f0x60_32, f0x68_64, f0x70_8, f0x7c_32, f0x80_32, f0x88_64, f0x90_8 */

// 0x1402b91d0 sub_1402b91d0 (905 bytes)
// likely: that there is no result (heuristic)
void sub_1402b91d0(struct class_141a628b0 *this)
{
    uint32_t v1, v3, v5, v13, v18, v28, v33, v43, v48;
    uint64_t v2, v4, v6, v11, v12, v15, v16, v26, v27, v30, v31, v41, v42, v45, v46;
    void *v7;
    int32_t v8, v14, v17, v19, v20, v21, v23, v29, v32, v34, v35, v36, v38, v44, v47, v49, v50, v51;
    bool v9, v24, v39;
    int64_t v10, v22, v25, v37, v40, v52;

    v1 = this->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = this->f0x48_64;
    }
    v3 = this->f0x5c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = this->f0x68_64;
    }
    v5 = this->f0x7c_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = this->f0x88_64;
    }
    v7 = (void *)this->f0x10_64;
    VCALL(v7, 2)(v7, v2, v1, v4, v3, v6, v5, this->f0x8_64, this->f0x28_64, this->f0x30_64) /* likely */;
    v8 = this->f0x3c_32;
    if (v8 <= 0) {
        v9 = v8 > -1;
        if (!v9) {
            if ((int32_t)this->f0x40_32 <= -1) {
                if (v8 >= 1) {
                    v10 = 0;
                    do {
                        v11 = v10 << 3;
                        *(uint64_u *)v11 = *(uint64_u *)(this->f0x48_64 + v11);
                        v10 = v10 + 1;
                    } while (v10 < v8);
                }
                v12 = this->f0x48_64;
                if (v12 != 0) {
                    if (this->f0x50_8 != 0) {
                        sub_1402c4290(v12);
                    }
                    this->f0x48_64 = 0;
                }
                this->f0x50_8 = 1;
                this->f0x48_64 = 0;
                this->f0x40_32 = 0;
                v13 = -v8;
                v14 = v8;
                goto L_b21;
            }
        }
        if (v9) {
            v14 = v8;
        } else {
            v13 = -v8;
            v14 = v8;
        L_b21:
            if (v13 >= 2) {
                v15 = this->f0x48_64;
                v16 = v15 + ((int64_t)v8 << 3);
                if (v16 > (uint64_t)&this->f0x48_64 || v15 - 8 < (uint64_t)&this->f0x48_64) {
                    v17 = v13 & 0x80000001;
                    if (v17 > -1) {
                        v18 = v17;
                    } else {
                        v18 = ((uint32_t)(v17 - 1) | 0xfffffffe) + 1;
                    }
                    v19 = -v18;
                    do {
                        v20 = v14 + 2;
                        v14 = v20;
                    } while (v14 < v19);
                    v21 = v19 - v8 + 1;
                    memset(v16, 0, (int64_t)((v21 - (v21 >> 31)) >> 1) << 4) /* likely */;
                    v14 = v20;
                }
            }
        }
        if (v14 <= -1) {
            v22 = (int64_t)v14 << 3;
            do {
                *(uint64_u *)(v22 + this->f0x48_64) = 0;
                v22 = v22 + 8;
            } while (v22 < 0);
        }
    }
    this->f0x3c_32 = 0;
    v23 = this->f0x5c_32;
    if (v23 <= 0) {
        v24 = v23 > -1;
        if (!v24) {
            if ((int32_t)this->f0x60_32 <= -1) {
                if (v23 >= 1) {
                    v25 = 0;
                    do {
                        v26 = v25 << 3;
                        *(uint64_u *)v26 = *(uint64_u *)(this->f0x68_64 + v26);
                        v25 = v25 + 1;
                    } while (v25 < v23);
                }
                v27 = this->f0x68_64;
                if (v27 != 0 && this->f0x70_8 != 0) {
                    sub_1402c4290(v27);
                }
                this->f0x70_8 = 1;
                this->f0x68_64 = 0;
                this->f0x60_32 = 0;
                v28 = -v23;
                v29 = v23;
                goto L_b43;
            }
        }
        if (v24) {
            v29 = v23;
        } else {
            v28 = -v23;
            v29 = v23;
        L_b43:
            if (v28 >= 2) {
                v30 = this->f0x68_64;
                v31 = v30 + ((int64_t)v23 << 3);
                if (v31 > (uint64_t)&this->f0x68_64 || v30 - 8 < (uint64_t)&this->f0x68_64) {
                    v32 = v28 & 0x80000001;
                    if (v32 > -1) {
                        v33 = v32;
                    } else {
                        v33 = ((uint32_t)(v32 - 1) | 0xfffffffe) + 1;
                    }
                    v34 = -v33;
                    do {
                        v35 = v29 + 2;
                        v29 = v35;
                    } while (v29 < v34);
                    v36 = v34 - v23 + 1;
                    memset(v31, 0, (int64_t)((v36 - (v36 >> 31)) >> 1) << 4) /* likely */;
                    v29 = v35;
                }
            }
        }
        if (v29 <= -1) {
            v37 = (int64_t)v29 << 3;
            do {
                *(uint64_u *)(v37 + this->f0x68_64) = 0;
                v37 = v37 + 8;
            } while (v37 < 0);
        }
    }
    this->f0x5c_32 = 0;
    v38 = this->f0x7c_32;
    if (v38 > 0) {
        this->f0x7c_32 = 0;
        return;
    }
    v39 = v38 > -1;
    if (!v39) {
        if ((int32_t)this->f0x80_32 <= -1) {
            if (v38 >= 1) {
                v40 = 0;
                do {
                    v41 = v40 << 3;
                    *(uint64_u *)v41 = *(uint64_u *)(this->f0x88_64 + v41);
                    v40 = v40 + 1;
                } while (v40 < v38);
            }
            v42 = this->f0x88_64;
            if (v42 != 0 && this->f0x90_8 != 0) {
                sub_1402c4290(v42);
            }
            this->f0x90_8 = 1;
            this->f0x88_64 = 0;
            this->f0x80_32 = 0;
            v43 = -v38;
            v44 = v38;
            goto L_b65;
        }
    }
    if (v39) {
        v44 = v38;
    } else {
        v43 = -v38;
        v44 = v38;
    L_b65:
        if (v43 >= 2) {
            v45 = this->f0x88_64;
            v46 = v45 + ((int64_t)v38 << 3);
            if (v46 > (uint64_t)&this->f0x88_64 || v45 - 8 < (uint64_t)&this->f0x88_64) {
                v47 = v43 & 0x80000001;
                if (v47 > -1) {
                    v48 = v47;
                } else {
                    v48 = ((uint32_t)(v47 - 1) | 0xfffffffe) + 1;
                }
                v49 = -v48;
                do {
                    v50 = v44 + 2;
                    v44 = v50;
                } while (v44 < v49);
                v51 = v49 - v38 + 1;
                memset(v46, 0, (int64_t)((v51 - (v51 >> 31)) >> 1) << 4) /* likely */;
                v44 = v50;
            }
        }
    }
    if (v44 <= -1) {
        v52 = (int64_t)v44 << 3;
        do {
            *(uint64_u *)(v52 + this->f0x88_64) = 0;
            v52 = v52 + 8;
        } while (v52 < 0);
    }
    this->f0x7c_32 = 0;
    return;
}
