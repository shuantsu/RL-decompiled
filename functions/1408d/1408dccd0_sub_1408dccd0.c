/* sub_1408dccd0 @ 0x1408dccd0
 * 490 bytes, 26 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dcd35 sub_140324820
 *   0x1408dcd7d sub_140324c10
 *   0x1408dcdc0 sub_1402d7bd0
 *   0x1408dcde6 sub_140324c10
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408dccd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408dccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408dccd0_32 * */
    uint8_t _pad_0x288[648];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
    uint32_t f0x51c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dccd0_0) == 1312, "");

struct s_1408dccd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[112];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dccd0_32) == 428, "");

struct s_1408dccd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1408dccd0_34 * */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dccd0_33) == 324, "");

struct s_1408dccd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dccd0_34) == 209, "");

// 0x1408dccd0 sub_1408dccd0 (490 bytes)
// likely: that there is no result (heuristic)
void sub_1408dccd0(struct s_1408dccd0_0 *a1)
{
    struct s_1408dccd0_32 *v1;
    int32_t v2, v3, v9, v10, v11, v12, v13, v17, v20, v26;
    uint64_t v4, v5, v6, v7, v8, v14, v15, v18, v19, v22;
    void *v16, *v23;
    struct s_1408dccd0_33 *v21;
    uint8_t v24;
    uint32_t v25;

    v1 = (struct s_1408dccd0_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x518_32;
    v3 = v1->f0x1a8_32;
    if (v3 != v2) {
        if (v2 >= 1) {
            v4 = 0;
            v5 = v2;
            do {
                v6 = a1->f0x510_64 + v4;
                *(uint64_u *)(v6 + 8) = 0;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                    *(uint64_u *)v6 = 0;
                }
                v4 = v4 + 32;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        a1->f0x518_32 = 0;
        if (a1->f0x51c_32 != (uint32_t)v3) {
            a1->f0x51c_32 = v3;
            v8 = a1->f0x510_64;
            if (v8 != 0 || v3 >= 1) {
                a1->f0x510_64 = sub_140324c10(v8, (uint32_t)(v3 << 5), 8) /* likely */;
            }
        }
        v1 = (struct s_1408dccd0_32 *)a1->f0x280_64;
        if ((int32_t)v1->f0x1a8_32 >= 1) {
            v9 = 0;
            do {
                v10 = a1->f0x518_32;
                v11 = v10 + 1;
                a1->f0x518_32 = v11;
                v12 = a1->f0x51c_32;
                if (v11 > v12) {
                    v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 32);
                    a1->f0x51c_32 = v13;
                    v14 = a1->f0x510_64;
                    if (v14 != 0 || v13 >= 1) {
                        a1->f0x510_64 = sub_140324c10(v14, (uint32_t)(v13 << 5), 8) /* likely */;
                    }
                }
                v15 = ((int64_t)v10 << 5) + a1->f0x510_64;
                if (v15 != 0) {
                    v16 = (void *)(v15 + 16);
                    *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffffffc;
                    *(uint8_t *)(v15 + 20) = 0;
                    *(uint32_u *)(v15 + 24) = 0xffffffff;
                    *(uint128_u *)v15 = 0;
                }
                v17 = v9 + 1;
                v1 = (struct s_1408dccd0_32 *)a1->f0x280_64;
                v9 = v17;
            } while (v9 < (int32_t)v1->f0x1a8_32);
        }
    }
    if ((int32_t)v1->f0x1a8_32 < 1) {
        return;
    }
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v18 + v1->f0x130_64);
        v22 = a1->f0x510_64 + v19;
        if ((int32_t)v21->f0x140_32 < 1) {
            v23 = (void *)(v22 + 16);
            *(uint32_u *)v23 = *(uint32_u *)v23 & 0xfffffffc;
            v24 = 0;
            v25 = 0xffffffff;
        } else {
            v24 = *(uint8_t *)(v21->f0x138_64 + 208);
            v25 = 0;
        }
        *(uint8_t *)(v22 + 20) = v24;
        *(uint32_u *)(v22 + 24) = v25;
        v26 = v20 + 1;
        v1 = (struct s_1408dccd0_32 *)a1->f0x280_64;
        v18 = v18 + 8;
        v19 = v19 + 32;
        v20 = v26;
    } while (v20 < (int32_t)v1->f0x1a8_32);
    return;
}
