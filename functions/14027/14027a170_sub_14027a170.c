/* sub_14027a170 @ 0x14027a170
 * 710 bytes, 47 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027a18d (indirect)
 *   0x14027a2c3 sub_1402c4250
 *   0x14027a353 sub_1402c4290
 *   0x14027a39b (indirect)
 *   0x14027a3a7 sub_140279730
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a608c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14027a170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_8, f0x28_64, f0x48_64, f0x68_64, f0x78_64 */

struct s_14027a170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a170_1) == 28, "");

struct s_14027a170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a170_32) == 28, "");

struct s_14027a170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a170_33) == 28, "");

struct s_14027a170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a170_34) == 28, "");

// 0x14027a170 sub_14027a170 (710 bytes)
// likely: the result (heuristic)
uint64_t sub_14027a170(struct class_141a608c0 *this, struct s_14027a170_1 *a2, struct s_14027a170_1 *a3)
{
    void *v1, *v21, *v24, *v31, *v32, *v36;
    uint16_t v2, v5;
    uint64_t v3, v4, v6, v23, v29, v33, v34, v35, v38, v39;
    int32_t v7, v14, v15, v17, v19, v22, v26, v27, v28, v30, v37;
    bool v8;
    struct s_14027a170_1 *v9, *v10;
    uint32_t v11, v12, v13, v16, v18, v20, v25;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = a2->f0x8_16;
        if ((a3->f0xa_16 & v2) == 0) {
            v3 = v2;
            v4 = (v3 & 0xffffffffffffff00) | 0;
        } else {
            v5 = a2->f0xa_16;
            if ((a3->f0x8_16 & v5) == 0) {
                v6 = v5;
                v4 = (v6 & 0xffffffffffffff00) | 0;
            } else {
                v4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v4 = VCALL(v1, 1)(v1) /* likely */;
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v7 = this->f0x10_32;
    v8 = (int32_t)a2->f0x18_32 <= (int32_t)a3->f0x18_32;
    v9 = v8 ? a2 : a3;
    *(uint32_u *)shadow_0 = v7;
    v10 = v8 ? a3 : a2;
    v11 = v9->f0x18_32;
    v12 = v10->f0x18_32;
    v13 = (v12 << 16) | v11;
    v14 = v13 + ~(v13 << 15);
    v15 = ((v14 >> 10) ^ v14) * 9;
    v16 = (v15 >> 6) ^ v15;
    v17 = v16 + ~(v16 << 11);
    v18 = (v17 >> 16) ^ v17;
    v19 = (v7 - 1) & v18;
    v20 = *(uint32_u *)(this->f0x48_64 + ((int64_t)v19 << 2));
    v21 = (void *)this->f0x18_64;
    v22 = v20;
    while (v22 != -1) {
        v23 = v22;
        v24 = v21 + (v23 << 5);
        if (*(uint32_u *)(*(uint64_u *)v24 + 24) != v11 || *(uint32_u *)(*(uint64_u *)(v24 + 8) + 24) != v12) goto continue_14027a270;
        if (v22 == -1 || v24 == NULL) break;
        return (uint64_t)v24;
    continue_14027a270:
        v25 = *(uint32_u *)(this->f0x68_64 + (v23 << 2));
        v22 = v25;
    }
    v26 = this->f0xc_32;
    if (v26 != v7) {
        v27 = v7;
    } else {
        if (v26 != 0) {
            v28 = v26 << 1;
        } else {
            v28 = 1;
        }
        if (v7 >= v28) {
            v27 = v7;
        } else {
            if (v28 == 0) {
                v29 = 0;
            } else {
                v29 = sub_1402c4250((int64_t)v28 << 5, 16) /* likely */;
            }
            v30 = this->f0xc_32;
            if (v30 < 1) {
                v31 = (void *)this + 24;
            } else {
                v32 = (void *)(v29 + 16);
                v33 = v30;
                do {
                    if ((uint64_t)v32 != 16) {
                        v34 = 0xfffffffffffffff0 - v29 + (uint64_t)v32 + this->f0x18_64;
                        *(uint64_u *)(v32 - 16) = *(uint64_u *)v34;
                        *(uint64_u *)(v32 - 8) = *(uint64_u *)(v34 + 8);
                        *(uint64_u *)v32 = *(uint64_u *)(v34 + 16);
                        *(uint64_u *)(v32 + 8) = *(uint64_u *)(v34 + 24);
                    }
                    v32 = v32 + 32;
                    v33 = v33 - 1;
                } while (v33 != 0);
                v31 = (void *)this + 24;
            }
            v35 = *(uint64_u *)v31;
            if (v35 != 0) {
                if (this->f0x20_8 != 0) {
                    sub_1402c4290(v35);
                }
                *(uint64_u *)v31 = 0;
            }
            this->f0x20_8 = 1;
            *(uint64_u *)v31 = v29;
            v27 = *(uint32_u *)shadow_0;
            this->f0x10_32 = v28;
        }
    }
    this->f0xc_32 = this->f0xc_32 + 1;
    v36 = (void *)this->f0x78_64;
    v24 = (void *)(((int64_t)v26 << 5) + this->f0x18_64);
    *(ptr_u *)shadow_0 = v24;
    if (v36 != NULL) {
        VCALL(v36, 1)(v36, v9, v10) /* likely */;
    }
    if (v27 >= (int32_t)this->f0x10_32) {
        v37 = v19;
    } else {
        sub_140279730(this);
        v37 = (this->f0x10_32 - 1) & v18;
    }
    if (v24 != NULL) {
        if ((int32_t)v9->f0x18_32 >= (int32_t)v10->f0x18_32) {
            v38 = (uint64_t)v10;
            v10 = v9;
            v9 = (struct s_14027a170_1 *)v38;
        }
        *(ptr_u *)v24 = v9;
        *(ptr_u *)(v24 + 8) = v10;
        *(uint64_u *)(v24 + 16) = 0;
        *(uint64_u *)(v24 + 24) = 0;
    }
    *(uint64_u *)(v24 + 16) = 0;
    *(uint32_u *)(v24 + 24) = 0;
    v39 = (int64_t)v37 << 2;
    *(uint32_u *)(this->f0x68_64 + ((int64_t)v26 << 2)) = *(uint32_u *)(v39 + this->f0x48_64);
    *(uint32_u *)(v39 + this->f0x48_64) = v26;
    return (uint64_t)v24;
}
