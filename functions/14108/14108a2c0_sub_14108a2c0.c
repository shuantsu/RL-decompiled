/* sub_14108a2c0 @ 0x14108a2c0
 * 560 bytes, 46 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108a2f5 sub_14108ae30
 *   0x14108a300 sub_14108b2c0
 *   0x14108a315 sub_141089f50
 *   0x14108a33c sub_14108b2c0
 *   0x14108a3e3 sub_14108b2c0
 *   0x14108a428 sub_14108ad60
 *   0x14108a4b6 sub_14108b2c0
 * structure: 25 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: void sub_14108a2c0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a2c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3304];
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[16];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a2c0_1) == 3332, "");

struct s_14108b2c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14108a2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64; /* struct s_14108a2c0_32 * */
    uint64_t f0x50_64; /* struct s_14108a2c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a2c0_32) == 88, "");

// 0x14108a2c0 sub_14108a2c0 (560 bytes)
// likely: that there is no result (heuristic)
void sub_14108a2c0(int32_t a1, struct s_14108a2c0_1 *a2)
{
    uint32_t v1, v15;
    uint64_t v2, v4, v18, v23, v26;
    void *v3, *v5, *v6, *v9, *v10, *v12, *v13, *v14, *v24, *v25;
    struct s_14108b2c0_1 *v7;
    struct s_14108a2c0_32 *v8, *v11, *v16, *v17, *v19, *v20, *v21, *v22;

    v1 = a2->f0xd00_32;
    v2 = a1;
    if (v1 != 0) {
        sub_14108b2c0((uint32_t)a1, sub_14108ae30((uint32_t)a1, a2, v1) /* likely */);
        a2->f0xd00_32 = 0;
    }
    sub_141089f50((uint32_t)a1, a2, 0) /* likely */;
    v3 = (void *)a2 + 16;
    v4 = 0;
    v5 = (void *)a2 + 0x2d20;
    do {
        v6 = v3 + 8;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_14108b2c0((uint32_t)a1, v7);
        }
        v8 = *(ptr_u *)v3;
        *(uint64_u *)v6 = 0;
        while (v8 != NULL) {
            v9 = v3 - 8;
            v10 = *(ptr_u *)v9;
            v11 = (struct s_14108a2c0_32 *)v8->f0x48_64;
            if ((uint64_t)v8 == ((uint64_t)v10 & *(uint64_u *)(g_142518f48 + v2 * 1592))) {
                v12 = (void *)v8->f0x0_64;
                if (v12 != NULL) {
                    for (;;) {
                        v13 = *(ptr_u *)v12;
                        if (v13 != NULL) {
                            v12 = v13;
                        } else {
                            break;
                        }
                    }
                }
                v14 = v10;
                v15 = 0;
                while (v14 != NULL) {
                    v14 = *(ptr_u *)v14;
                    v15 = v15 + 1;
                }
                if (v12 == NULL) {
                    v8->f0x0_64 = (uint64_t)v10;
                } else {
                    *(ptr_u *)v12 = v10;
                }
                *(uint64_u *)v9 = 0;
                v8->f0x14_32 = v8->f0x14_32 - v15;
            }
            if (v8->f0x20_32 != v8->f0x14_32) goto continue_b24;
            if (v3 != NULL) {
                v16 = (struct s_14108a2c0_32 *)v8->f0x48_64;
                if (*(uint64_u *)v3 != (uint64_t)v8) {
                    v17 = (struct s_14108a2c0_32 *)v8->f0x50_64;
                    v17->f0x48_64 = (uint64_t)v16;
                    if (v16 != NULL) {
                        v16->f0x50_64 = (uint64_t)v17;
                    }
                } else {
                    *(ptr_u *)v3 = v16;
                }
            }
            sub_14108b2c0((uint32_t)a1, v8);
        continue_b24:
            v8 = v11;
        }
        v18 = *(uint64_u *)(v3 - 8);
        if (v18 == 0) goto continue_b36;
        v19 = (struct s_14108a2c0_32 *)(v18 & *(uint64_u *)(g_142518f48 + v2 * 1592));
        a2->f0xce8_64 = a2->f0xce8_64 - 1;
        if ((uint32_t)sub_14108ad60((uint32_t)a1, a2, v4, v19, v5) != 0) goto continue_b36;
        if (v5 != NULL) {
            v20 = (struct s_14108a2c0_32 *)v19->f0x48_64;
            if (*(uint64_u *)v5 != (uint64_t)v19) {
                v21 = (struct s_14108a2c0_32 *)v19->f0x50_64;
                v21->f0x48_64 = (uint64_t)v20;
                if (v20 != NULL) {
                    v20->f0x50_64 = (uint64_t)v21;
                }
            } else {
                *(ptr_u *)v5 = v20;
            }
        }
        v22 = *(ptr_u *)v3;
        if (v22 != NULL) {
            v22->f0x50_64 = (uint64_t)v19;
        }
        v19->f0x48_64 = *(uint64_u *)v3;
        *(ptr_u *)v3 = v19;
    continue_b36:
        v4 = v4 + 1;
        v3 = v3 + 24;
        v5 = v5 + 8;
    } while (v4 < 126);
    v23 = 0;
    do {
        if (v23 != 0) {
            v24 = (void *)a2 + (v23 * 264 + 3104);
        } else {
            v24 = (void *)a2 + 3032;
        }
        if (*(uint64_u *)v24 == 0) goto continue_b44;
        v25 = v24 + 8;
        v26 = 0;
        do {
            sub_14108b2c0((uint32_t)a1, *(uint64_u *)v25);
            v26 = v26 + 1;
            v25 = v25 + 8;
        } while (v26 < *(uint64_u *)v24);
    continue_b44:
        v23 = v23 + 1;
        *(uint64_u *)v24 = 0;
    } while (v23 < 32);
    return;
}
