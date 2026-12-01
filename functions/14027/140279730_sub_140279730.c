/* sub_140279730 @ 0x140279730
 * 1026 bytes, 76 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140279787 sub_1402c4250
 *   0x1402797df memcpy (import)
 *   0x140279823 sub_1402c4290
 *   0x1402798a8 memset (import)
 *   0x1402798ff sub_1402c4250
 *   0x140279954 memcpy (import)
 *   0x140279995 sub_1402c4290
 *   0x140279a19 memset (import)
 * structure: 37 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a608c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140279730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x3c_32, f0x40_32, f0x48_64, f0x50_8, f0x5c_32, f0x60_32, f0x68_64, f0x70_8 */

struct s_140279730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279730_32) == 28, "");

struct s_140279730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279730_33) == 28, "");

// 0x140279730 sub_140279730 (1026 bytes)
// likely: that there is no result (heuristic)
void sub_140279730(struct class_141a608c0 *this)
{
    int32_t v1, v2, v5, v9, v10, v15, v18, v20, v21, v22, v24, v27, v31, v32, v37, v40, v42, v43, v44,
        v53, v54;
    void *v3, *v25, *v30;
    uint32_t v4, v14, v19, v26, v36, v41, v50, v52, v55;
    uint64_t v6, v7, v8, v12, v13, v16, v17, v28, v29, v34, v35, v38, v39, v48, v51, v57;
    int64_t v11, v23, v33, v45, v46, v47, v49, v56;

    v1 = this->f0x3c_32;
    v2 = this->f0x10_32;
    if (v1 >= v2) {
        return;
    }
    if ((int32_t)this->f0x40_32 < v2) {
        if (v2 == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_1402c4250((int64_t)v2 << 2, 16) /* likely */;
        }
        v4 = this->f0x3c_32;
        if ((int32_t)v4 < 1 || v4 < 4) {
            v5 = 0;
        } else {
            v6 = this->f0x48_64;
            v7 = (int64_t)(int32_t)(v4 - 1) << 2;
            v8 = (uint64_t)v3 + v7;
            if (((uint64_t)v3 > v6 + v7 || v8 < v6) && ((uint64_t)v3 > (uint64_t)&this->f0x48_64 || v8 < (uint64_t)&this->f0x48_64)) {
                memcpy(v3, v6, (int64_t)(int32_t)v4 << 2) /* likely */;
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
                v12 = v11 << 2;
                *(uint32_u *)(v3 + v12) = *(uint32_u *)(this->f0x48_64 + v12);
                v11 = v11 + 1;
            } while (v11 < (int32_t)v4);
        }
        v13 = this->f0x48_64;
        if (v13 != 0) {
            if (this->f0x50_8 != 0) {
                sub_1402c4290(v13);
            }
            this->f0x48_64 = 0;
        }
        this->f0x50_8 = 1;
        this->f0x48_64 = (uint64_t)v3;
        this->f0x40_32 = v2;
    }
    v14 = v2 - v1;
    if (v14 < 4) {
        v15 = v1;
    } else {
        v16 = this->f0x48_64;
        v17 = v16 + ((int64_t)v1 << 2);
        if (v17 > (uint64_t)&this->f0x48_64 || v16 + ((int64_t)(v2 - 1) << 2) < (uint64_t)&this->f0x48_64) {
            v18 = v14 & 0x80000003;
            if (v18 > -1) {
                v19 = v18;
            } else {
                v19 = ((uint32_t)(v18 - 1) | 0xfffffffc) + 1;
            }
            v20 = v2 - v19;
            v21 = v1;
            do {
                v22 = v21 + 4;
                v21 = v22;
            } while (v21 < v20);
            memset(v17, 0, (int64_t)((v20 - v1 + 3) / 4) << 4, (void *)this + 72) /* likely */;
            v15 = v22;
        } else {
            v15 = v1;
        }
    }
    if (v15 < v2) {
        v23 = v15;
        do {
            *(uint32_u *)(this->f0x48_64 + (v23 << 2)) = 0;
            v23 = v23 + 1;
        } while (v23 < v2);
    }
    this->f0x3c_32 = v2;
    v24 = this->f0x5c_32;
    if (v2 >= v24) {
        if (v2 > v24) {
            if ((int32_t)this->f0x60_32 < v2) {
                if (v2 == 0) {
                    v25 = NULL;
                } else {
                    v25 = (void *)sub_1402c4250((int64_t)v2 << 2, 16) /* likely */;
                }
                v26 = this->f0x5c_32;
                if ((int32_t)v26 < 1 || v26 < 4) {
                    v27 = 0;
                } else {
                    v28 = this->f0x68_64;
                    v29 = (int64_t)(int32_t)(v26 - 1) << 2;
                    v30 = v25 + v29;
                    if (((uint64_t)v25 > v28 + v29 || (uint64_t)v30 < v28) && ((uint64_t)v25 > (uint64_t)&this->f0x68_64 || (uint64_t)v30 < (uint64_t)&this->f0x68_64)) {
                        memcpy(v25, v28, (int64_t)(int32_t)v26 << 2, v30) /* likely */;
                        v31 = 0;
                        do {
                            v32 = v31 + 1;
                            v31 = v32;
                        } while (v31 < (int32_t)v26);
                        v27 = v32;
                    } else {
                        v27 = 0;
                    }
                }
                if (v27 < (int32_t)v26) {
                    v33 = v27;
                    do {
                        v34 = v33 << 2;
                        *(uint32_u *)(v25 + v34) = *(uint32_u *)(this->f0x68_64 + v34);
                        v33 = v33 + 1;
                    } while (v33 < (int32_t)v26);
                }
                v35 = this->f0x68_64;
                if (v35 != 0 && this->f0x70_8 != 0) {
                    sub_1402c4290(v35);
                }
                this->f0x70_8 = 1;
                this->f0x68_64 = (uint64_t)v25;
                this->f0x60_32 = v2;
            }
        }
        v36 = v2 - v24;
        if (v24 >= v2 || v36 < 4) {
            v37 = v24;
        } else {
            v38 = this->f0x68_64;
            v39 = v38 + ((int64_t)v24 << 2);
            if (v39 > (uint64_t)&this->f0x68_64 || v38 + ((int64_t)(v2 - 1) << 2) < (uint64_t)&this->f0x68_64) {
                v40 = v36 & 0x80000003;
                if (v40 > -1) {
                    v41 = v40;
                } else {
                    v41 = ((uint32_t)(v40 - 1) | 0xfffffffc) + 1;
                }
                v42 = v2 - v41;
                v43 = v24;
                do {
                    v44 = v43 + 4;
                    v43 = v44;
                } while (v43 < v42);
                memset(v39, 0, (int64_t)((v42 - v24 + 3) / 4) << 4, (void *)this + 104) /* likely */;
                v37 = v44;
            } else {
                v37 = v24;
            }
        }
        if (v37 < v2) {
            v45 = v37;
            do {
                *(uint32_u *)(this->f0x68_64 + (v45 << 2)) = 0;
                v45 = v45 + 1;
            } while (v45 < v2);
        }
    }
    this->f0x5c_32 = v2;
    if (v2 >= 1) {
        v46 = 0;
        do {
            *(uint32_u *)(this->f0x48_64 + (v46 << 2)) = 0xffffffff;
            v46 = v46 + 1;
        } while (v46 < v2);
        v47 = 0;
        do {
            *(uint32_u *)(this->f0x68_64 + (v47 << 2)) = 0xffffffff;
            v47 = v47 + 1;
        } while (v47 < v2);
    }
    if (v1 >= 1) {
        v48 = 0;
        v49 = 0;
        v50 = 0;
        do {
            v48 = v48 + 32;
            v51 = this->f0x18_64 + v48;
            v52 = (*(uint32_u *)(*(uint64_u *)(v51 - 24) + 24) << 16) | *(uint32_u *)(*(uint64_u *)(v51 - 32) + 24);
            v53 = ~(v52 << 15) + v52;
            v54 = ((v53 >> 10) ^ v53) * 9;
            v55 = (v54 >> 6) ^ v54;
            v56 = (int32_t)(~(v55 << 11) + v55);
            v57 = (((v56 >> 16) ^ v56) & ((int64_t)(int32_t)this->f0x10_32 - 1)) << 2;
            *(uint32_u *)(this->f0x68_64 + (v49 << 2)) = *(uint32_u *)(this->f0x48_64 + v57);
            v49 = v49 + 1;
            *(uint32_u *)(this->f0x48_64 + v57) = v50;
            v50 = v50 + 1;
        } while (v49 < v1);
    }
    return;
}
