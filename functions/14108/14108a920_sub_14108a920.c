/* sub_14108a920 @ 0x14108a920
 * 460 bytes, 35 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108a9af sub_1410898b0
 *   0x14108a9fa sub_14108a050
 *   0x14108aa5b sub_1410898b0
 *   0x14108aa95 sub_14108a050
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14108a920(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3296];
    uint64_t f0xce0_64; /* struct s_14108a920_32 * */
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[9248];
    uint64_t f0x3110_64; /* struct s_14108a920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a920_1) == 12568, "");

struct s_14108a920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108a920_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14108a920_33 * */
    uint64_t f0x50_64; /* struct s_14108a920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a920_32) == 88, "");

struct s_14108a920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14108a920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a920_33) == 88, "");

struct s_14108a920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14108a920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a920_34) == 80, "");

// 0x14108a920 sub_14108a920 (460 bytes)
// likely: the result (heuristic)
void *sub_14108a920(uint32_t a1, struct s_14108a920_1 *a2, uint64_t a3)
{
    struct s_14108a920_32 *v1, *v3, *v10, *v13;
    uint32_t v2, v12;
    struct s_14108a920_33 *v4, *v14, *v16;
    uint64_t v5, v7, v9, v11, v17;
    struct s_14108a920_34 *v6, *v15, *v18;
    void *v8;

    v1 = (struct s_14108a920_32 *)a2->f0xce0_64;
    a2->f0xce0_64 = 0;
    if (a3 != 1) {
        while (v1 != NULL) {
            v2 = v1->f0xc_32;
            v3 = (struct s_14108a920_32 *)v1->f0x0_64;
            if (v2 > 125) {
                if (v2 == -1) {
                    sub_1410898b0(a1, v1);
                    goto continue_b31;
                }
                a2->f0xce8_64 = a2->f0xce8_64 - 1;
                v4 = (struct s_14108a920_33 *)v1->f0x48_64;
                if (a2->f0x3110_64 == (uint64_t)v1) {
                    a2->f0x3110_64 = (uint64_t)v4;
                    sub_14108a050(a1, a2, v1);
                    goto continue_b31;
                }
            } else {
                a2->f0xce8_64 = a2->f0xce8_64 - 1;
                v4 = (struct s_14108a920_33 *)v1->f0x48_64;
                v5 = (uint64_t)a2 + ((uint64_t)v1->f0xc_32 << 3) + 0x2d20;
                if (*(uint64_u *)v5 == (uint64_t)v1) {
                    *(ptr_u *)v5 = v4;
                    sub_14108a050(a1, a2, v1);
                    goto continue_b31;
                }
            }
            v6 = (struct s_14108a920_34 *)v1->f0x50_64;
            v6->f0x48_64 = (uint64_t)v4;
            if (v4 == NULL) {
                sub_14108a050(a1, a2, v1);
            } else {
                v4->f0x50_64 = (uint64_t)v6;
                sub_14108a050(a1, a2, v1);
            }
        continue_b31:
            v1 = v3;
        }
        v7 = a3 * 264 + (uint64_t)a2;
        v8 = (void *)(v7 + 2840);
        v9 = *(uint64_u *)v8;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v11 = v9 - 1;
            *(uint64_u *)v8 = v11;
            v10 = *(ptr_u *)(v7 + (v11 << 3) + 2848);
        }
    } else {
        if (v1 == NULL) {
            return NULL;
        }
        v10 = NULL;
        do {
            v12 = v1->f0xc_32;
            v13 = (struct s_14108a920_32 *)v1->f0x0_64;
            if (v12 > 125) {
                if (v12 == -1) {
                    sub_1410898b0(a1, v1);
                    goto continue_b17;
                }
                a2->f0xce8_64 = a2->f0xce8_64 - 1;
                v14 = (struct s_14108a920_33 *)v1->f0x48_64;
                if (a2->f0x3110_64 != (uint64_t)v1) {
                    v15 = (struct s_14108a920_34 *)v1->f0x50_64;
                    v15->f0x48_64 = (uint64_t)v14;
                    if (v14 != NULL) {
                        v14->f0x50_64 = (uint64_t)v15;
                    }
                } else {
                    a2->f0x3110_64 = (uint64_t)v14;
                }
                if (v1->f0x2c_32 != 1) {
                    sub_14108a050(a1, a2, v1);
                    goto continue_b17;
                }
            } else {
                a2->f0xce8_64 = a2->f0xce8_64 - 1;
                v16 = (struct s_14108a920_33 *)v1->f0x48_64;
                v17 = (uint64_t)a2 + ((uint64_t)v1->f0xc_32 << 3) + 0x2d20;
                if (*(uint64_u *)v17 != (uint64_t)v1) {
                    v18 = (struct s_14108a920_34 *)v1->f0x50_64;
                    v18->f0x48_64 = (uint64_t)v16;
                    if (v16 != NULL) {
                        v16->f0x50_64 = (uint64_t)v18;
                    }
                } else {
                    *(ptr_u *)v17 = v16;
                }
            }
            if (v10 != NULL) {
                sub_14108a050(a1, a2, v1);
            } else {
                v10 = v1;
            }
        continue_b17:
            v1 = v13;
        } while (v1 != NULL);
    }
    return (void *)v10;
}
