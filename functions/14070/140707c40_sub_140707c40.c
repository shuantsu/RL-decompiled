/* sub_140707c40 @ 0x140707c40
 * 501 bytes, 35 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140707c7b sub_1403c4d50
 *   0x140707c9e sub_140876610
 *   0x140707cb7 sub_140324820
 *   0x140707cc7 sub_1403c4d50
 *   0x140707ce1 sub_14070b3c0
 *   0x140707cfa sub_140324820
 *   0x140707d37 sub_1405b61e0
 *   0x140707d43 sub_1405ba710
 *   0x140707d97 sub_140324820
 *   0x140707df9 (indirect)
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: i64@rax sub_140707c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140707c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707c40_0) == 588, "");

struct s_140707c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707c40_32) == 12, "");

struct s_140707c40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707c40_33) == 12, "");

struct s_140707c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140707c40_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707c40_34) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140707c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140707c40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707c40_35) == 136, "");

// 0x140707c40 sub_140707c40 (501 bytes)
// likely: the result (heuristic)
void *sub_140707c40(struct s_140707c40_0 *a1, uint64_t a2)
{
    struct s_140707c40_32 *v1;
    void *v2, *v5, *v10, *v11, *v16;
    uint64_t v3, v6, v8, v13, v15, v19;
    struct s_140707c40_33 *v4;
    struct s_140707c40_34 *v7;
    uint32_t v9, v14;
    struct s_140707c40_35 *v12;
    int32_t v17, v18;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (struct s_140707c40_32 *)sub_1403c4d50(&shadow_1, &local_38);
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)v1->f0x0_64;
    }
    sub_140876610(a1, &local_48, v2);
    local_30 = 0;
    v3 = local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = (struct s_140707c40_33 *)sub_1403c4d50(&shadow_1, &local_38);
    if (v4->f0x8_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)v4->f0x0_64;
    }
    sub_14070b3c0(a1, &local_48, v5);
    local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (*(int32_u *)local_40 < 1) {
        v7 = NULL;
    } else {
        v8 = 0;
        v9 = 0;
        v7 = NULL;
        for (;;) {
            v10 = *(ptr_u *)(local_48 + v8);
            if (v10 == NULL) goto continue_b21;
            v7 = *(ptr_u *)v10;
            if (v7 != NULL) {
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                v11 = *(ptr_u *)&g_1424f7ea8;
                if (v11 != NULL) {
                    v12 = (struct s_140707c40_35 *)v7->f0x50_64;
                    if (v12 == NULL) {
                        v7 = NULL;
                        goto continue_b21;
                    }
                    while (v12 != v11) {
                        v12 = (struct s_140707c40_35 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            v7 = NULL;
                            goto continue_b21;
                        }
                    }
                }
                if ((v7->f0xf8_8 & 0x10) != 0) break;
                if ((int32_t)a1->f0x248_32 < 1) break;
                v13 = 0;
                v14 = 0;
                for (;;) {
                    v15 = v13 << 3;
                    v16 = *(ptr_u *)(v15 + a1->f0x240_64);
                    if ((uint32_t)VCALL(v16, 81)(v16, v7) /* likely */ != 0) break;
                    v17 = v14 + 1;
                    if (v17 >= (int32_t)a1->f0x248_32) goto break_b23;
                    v13 = v13 + 1;
                    v14 = v17;
                }
                if (*(uint64_u *)(v15 + a1->f0x240_64) != 0) goto continue_b21;
                if (v7 != NULL) break;
            }
        continue_b21:
            v18 = v9 + 1;
            if (v18 >= *(int32_u *)local_40) break;
            v8 = v8 + 8;
            v9 = v18;
        }
    }
break_b23:
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return (void *)v7;
}
