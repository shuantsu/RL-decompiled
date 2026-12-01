/* sub_141665780 @ 0x141665780
 * 552 bytes, 32 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141665827 sub_141655ae0
 *   0x141665843 (indirect)
 *   0x14166584c sub_141578b40
 *   0x141665878 sub_1416358a0
 *   0x1416658ab sub_141578b40
 *   0x1416658d7 (indirect)
 *   0x1416658e0 sub_141650390
 *   0x1416658e9 sub_14154f150
 *   0x14166590f (indirect)
 *   0x14166593b sub_141650390
 *   0x14166594e sub_141613380
 *   0x141665960 sub_14165ad40
 *   0x14166596f sub_1413c5580
 *   0x141665995 (indirect)
 *   0x14166599e sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141665780(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141665780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141665780_32 * */
    uint8_t _pad_0x50[352];
    uint64_t f0x1b0_64; /* struct s_141665780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665780_0) == 440, "");

struct s_141665780_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665780_32) == 16, "");

struct s_141665780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665780_33) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141665780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665780_34) == 28, "");

// 0x141665780 sub_141665780 (552 bytes)
// likely: that there is no result (heuristic)
void sub_141665780(struct s_141665780_0 *a1)
{
    struct s_141665780_32 *v1, *v3;
    uint32_t v2, v6, v12, v14, v17, v20, v21;
    uint128_t v4;
    void *v5, *v7, *v13, *v15, *v18, *v22;
    bool v8;
    struct s_141665780_33 *v9;
    uint8_t v10;
    uint64_t v11, v16;
    struct s_141665780_34 *v19;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[4];
    uint64_t local_b0;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (struct s_141665780_32 *)a1->f0x48_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1 - 32;
    v4 = *(uint128_u *)((void *)v1 + 16);
    v5 = (void *)v1->f0x8_64;
    local_98 = v2;
    local_90 = (uint64_t)v5;
    a1->f0x48_64 = (uint64_t)v3;
    local_78 = (uint64_t)v3;
    *(uint128_u *)local_88 = v4;
    v6 = v2 & 0x1f;
    if (v6 != 0) {
        v7 = *(ptr_u *)local_88;
        v8 = v6 - 12 > 3;
        if (v8 || v7 != NULL) {
            v9 = (struct s_141665780_33 *)a1->f0x1b0_64;
            local_70 = 0;
            local_68 = (uint64_t)v9;
            if (v9 != NULL) {
                v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
            }
            local_60 = 0;
            local_58 = 0;
            sub_141655ae0(&local_70, v3);
            if (v8) {
                local_c8 = 0;
                local_c0 = 0;
                *(uint32_u *)local_b8 = 0;
                local_b0 = 0;
                sub_1416358a0(&local_c8, a1, &local_98, &local_70, 0);
                if ((*(uint8_t *)local_b8 & 0x1f) == 0) {
                    v10 = 0;
                } else {
                    v11 = local_c8;
                    if (v11 == 1 || ((((uint8_t)v11 >> 1) & 1) != 0 && (v11 & 0xfffffffffffffffd) == 0)) {
                        v10 = 0;
                    } else {
                        v10 = 1;
                    }
                }
                sub_141578b40(v3, v10);
                v12 = *(uint32_u *)local_b8;
                if ((uint8_t)(v12 & 0x1f) >= 10) {
                    if (((uint8_t)(v12 >> 9) & 1) == 0) {
                        sub_141650390(local_b8);
                    } else {
                        v13 = (void *)local_b0;
                        v14 = *(uint32_u *)v13;
                        *(uint32_u *)v13 = v14 - 1;
                        if (v14 == 1) {
                            v15 = *(ptr_u *)&g_14251f348;
                            VCALL(v15, 12)(v15, v13) /* likely */;
                        }
                    }
                }
            } else {
                v16 = VCALL(v7, 6)(v7, &local_70, 1) /* likely */;
                sub_141578b40(v3, (uint8_t)v16);
            }
            sub_14154f150(&local_70);
            if (v6 < 10) {
                return;
            }
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                v17 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v17 - 1;
                if (v17 == 1) {
                    v18 = *(ptr_u *)&g_14251f348;
                    VCALL(v18, 12)(v18, v5) /* likely */;
                }
            }
            return;
        }
    }
    sub_14165ad40(a1, sub_141613380(local_40, 1009, a1), &g_142025580);
    v19 = (struct s_141665780_34 *)local_38;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    if (v6 < 10) {
        return;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_98);
        return;
    }
    v21 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v21 - 1;
    if (v21 != 1) {
        return;
    }
    v22 = *(ptr_u *)&g_14251f348;
    VCALL(v22, 12)(v22, v5) /* likely */;
    return;
}
