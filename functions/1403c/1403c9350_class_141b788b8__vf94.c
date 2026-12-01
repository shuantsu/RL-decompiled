/* class_141b788b8::vf94 @ 0x1403c9350
 * name: class_141b788b8::vf94 (vtable); C name class_141b788b8__vf94
 * 608 bytes, 54 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c9441 sub_140337b80
 *   0x1403c9552 sub_14030ad50
 *   0x1403c955d sub_140303d60
 *   0x1403c957e sub_14030ad50
 *   0x1403c958a sub_140303d60
 * structure: 35 ifs, 0 switches, 9 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b788b8 (slot 94, overrides class_141a8bc00::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 * virtual caller (likely): class_141b788b8::vf95 at 0x1403c9ad0, through class_141b788b8::vf94
 */
struct s_1403c9350_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c9350_3 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9350_2) == 16, "");

struct class_141b788b8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

struct s_1403c9350_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c9350_3 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9350_1) == 16, "");

struct s_1403c9350_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403c9350_3 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403c9350_32 * */
    uint64_t f0x58_64; /* struct s_1403c9350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9350_3) == 96, "");

struct s_1403c9350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403c9350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9350_32) == 136, "");

struct s_1403c9350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403c9350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9350_33) == 88, "");

struct s_1403c9350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403c9350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9350_34) == 136, "");

struct s_140337b80_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c9350 class_141b788b8__vf94 (608 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf94(struct class_141b788b8 *this, struct s_1403c9350_1 *a2, struct s_1403c9350_2 *a3, struct s_1403c9350_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140337b80_0 *v1;
    struct s_1403c9350_3 *v2, *v11, *v12, *v17, *v18;
    int32_t v3, v4, v7, v9, v16;
    uint64_t v5, v23;
    void *v6, *v8, *v10;
    struct s_1403c9350_32 *v13, *v14, *v15, *v19, *v21, *v22;
    struct s_1403c9350_34 *v20;

    v1 = (struct s_140337b80_0 *)a6;
    v2 = (struct s_1403c9350_3 *)a5;
    v3 = this->f0x70_32;
    if (v2 == NULL) {
        if (v3 != 1) {
            if (v3 >= 1) {
                v4 = 0;
                do {
                    v5 = (int64_t)v4 << 5;
                    v6 = (void *)a2 + v5;
                    sub_14030ad50(v6);
                    sub_140303d60(v6, (void *)a3 + v5);
                    v7 = v4 + 1;
                    v4 = v7;
                } while (v4 < (int32_t)this->f0x70_32);
            }
        } else {
            sub_14030ad50(a2);
            sub_140303d60(a2, a3);
        }
    } else if (v3 != 1) {
        if (v3 < 1) {
            return;
        }
        v8 = (void *)a2 + 8;
        v9 = 0;
        do {
            v10 = v8 + ((uint64_t)a3 - (uint64_t)a2);
            v11 = *(ptr_u *)(v10 - 8);
            if (v11 == NULL) goto continue_b45;
            if (!((v11->f0x10_32 >> 25) & 1)) {
                v12 = v11;
                while (((uint64_t)v12->f0x10_32 & 0x600) == 0) {
                    v12 = (struct s_1403c9350_3 *)v12->f0x40_64;
                    if (v12 == NULL) goto continue_b45;
                }
            }
            v13 = (struct s_1403c9350_32 *)v11->f0x50_64;
            if (v13 == NULL) {
                v11 = v2;
            } else {
                v14 = (struct s_1403c9350_32 *)v2->f0x50_64;
                while (v14 != NULL) {
                    if (v14 == v13) {
                        v11 = v2;
                        goto continue_b45;
                    }
                    v14 = (struct s_1403c9350_32 *)v14->f0x80_64;
                }
                v15 = (struct s_1403c9350_32 *)a4->f0x50_64;
                if (v15 == NULL) goto continue_b45;
                while (v15 != v13) {
                    v15 = (struct s_1403c9350_32 *)v15->f0x80_64;
                    if (v15 == NULL) goto continue_b45;
                }
                v11 = a4;
            }
        continue_b45:
            v16 = v9 + 1;
            *(uint64_u *)v8 = *(uint64_u *)v10;
            *(ptr_u *)(v8 - 8) = v11;
            v8 = v8 + 32;
            v9 = v16;
        } while (v9 < (int32_t)this->f0x70_32);
    } else {
        v17 = (struct s_1403c9350_3 *)a3->f0x0_64;
        if (v17 != NULL) {
            if (!((v17->f0x10_32 >> 25) & 1)) {
                v18 = v17;
                while (((uint64_t)v18->f0x10_32 & 0x600) == 0) {
                    v18 = (struct s_1403c9350_3 *)v18->f0x40_64;
                    if (v18 == NULL) {
                        a2->f0x8_64 = a3->f0x8_64;
                        a2->f0x0_64 = (uint64_t)v17;
                        return;
                    }
                }
            }
            v19 = (struct s_1403c9350_32 *)v17->f0x50_64;
            if (v19 == NULL) {
                v17 = (struct s_1403c9350_3 *)v2->f0x40_64;
            } else {
                v20 = *(ptr_u *)(*(uint64_u *)(v2->f0x40_64 + 88) + 80);
                while (v20 != NULL) {
                    if ((void *)v20 == v19) {
                        v17 = (struct s_1403c9350_3 *)v2->f0x40_64;
                        goto L_b26;
                    }
                    v20 = (struct s_1403c9350_34 *)v20->f0x80_64;
                }
                v21 = (struct s_1403c9350_32 *)v2->f0x50_64;
                while (v21 != NULL) {
                    if (v21 == v19) {
                        a2->f0x8_64 = a3->f0x8_64;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    }
                    v21 = (struct s_1403c9350_32 *)v21->f0x80_64;
                }
                if (a4 != v2) {
                    v22 = (struct s_1403c9350_32 *)a4->f0x50_64;
                    while (v22 != NULL) {
                        if (v22 == v19) {
                            a2->f0x8_64 = a3->f0x8_64;
                            a2->f0x0_64 = (uint64_t)a4;
                            return;
                        }
                        v22 = (struct s_1403c9350_32 *)v22->f0x80_64;
                    }
                }
                if (v1 != NULL) {
                    v23 = sub_140337b80(v1, v17, 0);
                    if (v23 != 0) {
                        a2->f0x8_64 = a3->f0x8_64;
                        a2->f0x0_64 = v23;
                        return;
                    }
                }
            }
        }
    L_b26:
        a2->f0x8_64 = a3->f0x8_64;
        a2->f0x0_64 = (uint64_t)v17;
    }
    return;
}
