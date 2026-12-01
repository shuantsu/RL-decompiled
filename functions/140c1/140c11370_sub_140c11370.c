/* sub_140c11370 @ 0x140c11370
 * 1028 bytes, 40 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c113f5 sub_1402d4070
 *   0x140c114c1 sub_1402d3fe0
 *   0x140c11523 sub_1402d3fe0
 *   0x140c11553 (indirect)
 *   0x140c1156b sub_140324820
 *   0x140c11585 sub_140324820
 *   0x140c115cc sub_1402d3fe0
 *   0x140c1162e sub_1402d3fe0
 *   0x140c11658 sub_1403a9c70
 *   0x140c1166a (indirect)
 *   0x140c1167e sub_140324820
 *   0x140c11698 sub_140324820
 *   0x140c116b8 sub_140c36420
 *   0x140c116c0 sub_140c10910
 *   0x140c116c8 sub_140c3b6a0
 *   0x140c116e9 (indirect)
 *   0x140c11700 sub_1403c4d50
 *   0x140c11730 sub_140396550
 *   0x140c11747 sub_140324820
 *   0x140c11754 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d76ee0 u"Beacon (%s) unable to find party reservation to cancel for p..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aff0 g_14250aff0 read 8
 *   0x14250b050 g_14250b050 read 8
 *   0x14250b060 g_14250b060 read 8
 * interface:
 *   signature: void sub_140c11370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c11370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11370_1) == 66, "");

struct s_140c11370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[196];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11370_0) == 220, "");

struct s_140c11370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11370_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c11370 sub_140c11370 (1028 bytes)
// likely: that there is no result (heuristic)
void sub_140c11370(struct s_140c11370_0 *a1, struct s_140c11370_1 *a2, void *a3)
{
    uint32_t v1, v2, v7, v10;
    uint64_t v3, v4, v6, v8, v11, v13, v14, v17, v18, v19, v20, v21;
    uint8_t v5;
    int32_t v9;
    struct s_140c11370_32 *v12;
    void *v15, *v16;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    if ((int32_t)a1->f0xd8_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = 0;
        v1 = 0;
        for (;;) {
            v4 = a1->f0xd0_64 + v3;
            v5 = *(uint8_t *)(v4 + 72);
            if (v5 != a2->f0x40_8 || *(uint8_t *)(v4 + 73) != a2->f0x41_8) goto continue_b18;
            if (v5 == 2 || v5 == 3) {
                if (*(uint64_u *)(v4 + 8) == 0 || a2->f0x0_64 == 0) {
                    v6 = *(uint64_u *)(v4 + 16);
                    if (v6 == 0) {
                        v7 = *(uint64_u *)(v4 + 8) == a2->f0x0_64;
                    } else {
                        v8 = a2->f0x8_64;
                        if (v8 == 0) {
                            v7 = *(uint64_u *)(v4 + 8) == a2->f0x0_64;
                        } else if (v6 != v8 || *(uint64_u *)(v4 + 24) != a2->f0x10_64) {
                            v7 = 0;
                        } else {
                            v7 = 1;
                        }
                    }
                } else {
                    v7 = *(uint64_u *)(v4 + 8) == a2->f0x0_64;
                }
            } else if (v5 != 11) {
                v7 = *(uint64_u *)(v4 + 8) == a2->f0x0_64;
            } else {
                v7 = (uint32_t)sub_1402d4070(v4 + 56, (void *)a2 + 48);
            }
            if (v7 != 0) {
                v2 = *(uint32_u *)(v4 + 88);
                break;
            }
        continue_b18:
            v9 = v1 + 1;
            if (v9 >= (int32_t)a1->f0xd8_32) {
                v1 = v9;
                v2 = 0;
                break;
            }
            v3 = v3 + 96;
            v1 = v9;
        }
        if ((int32_t)v1 < 0) {
            v10 = 0;
            goto L_b24;
        }
    }
    if ((int32_t)v1 < (int32_t)a1->f0xd8_32) {
        v10 = 1;
    } else {
        v10 = 0;
    }
L_b24:
    v11 = a2->f0x0_64;
    if (v10 == 0) {
        v12 = (struct s_140c11370_32 *)sub_1403c4d50((void *)a1 + 132, &local_b0);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) unable to find party reservation to cancel for party leader: 0x%016I64X.", v13, v11) /* likely */;
        local_a8 = 0;
        v14 = local_b0;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        local_b0 = (uint64_t)&local_f8;
        local_c8 = 0;
        *(uint128_u *)local_c0 = 0;
        local_f8 = v11;
        local_f0 = *(uint128_u *)&a2->f0x8_64;
        v15 = (void *)a2 + 24;
        local_e0 = *(uint128_u *)v15;
        local_d0 = a2->f0x28_64;
        v16 = (void *)a2 + 48;
        sub_1402d3fe0(&local_c8, v16);
        *(uint8_t *)&local_c0[8] = a2->f0x40_8;
        *(uint8_t *)&local_c0[9] = a2->f0x41_8;
        local_b0 = (uint64_t)&local_f8;
        *(uint128_u *)local_98 = 0;
        *(uint128_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint128_u *)local_68 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_98 = local_f8;
        *(uint128_u *)&local_98[8] = local_f0;
        *(uint128_u *)&local_98[24] = local_e0;
        *(uint64_u *)&local_98[40] = local_d0;
        sub_1402d3fe0(local_68, &local_c8);
        *(uint8_t *)local_58 = *(uint8_t *)&local_c0[8];
        *(uint8_t *)&local_58[1] = *(uint8_t *)&local_c0[9];
        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b060, (void *)a1 + 320, local_98, 0) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
        v17 = *(uint64_u *)local_68;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            *(uint64_u *)local_68 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v18 = local_c8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        local_b0 = (uint64_t)&local_f8;
        local_c8 = 0;
        *(uint128_u *)local_c0 = 0;
        local_f8 = a2->f0x0_64;
        local_f0 = *(uint128_u *)&a2->f0x8_64;
        local_e0 = *(uint128_u *)v15;
        local_d0 = a2->f0x28_64;
        sub_1402d3fe0(&local_c8, v16);
        *(uint8_t *)&local_c0[8] = a2->f0x40_8;
        *(uint8_t *)&local_c0[9] = a2->f0x41_8;
        local_b0 = (uint64_t)&local_f8;
        *(uint128_u *)local_98 = 0;
        *(uint128_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint128_u *)local_68 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_98 = local_f8;
        *(uint128_u *)&local_98[8] = local_f0;
        *(uint128_u *)&local_98[24] = local_e0;
        *(uint64_u *)&local_98[40] = local_d0;
        sub_1402d3fe0(local_68, &local_c8);
        *(uint8_t *)local_58 = *(uint8_t *)&local_c0[8];
        *(uint8_t *)&local_58[1] = *(uint8_t *)&local_c0[9];
        v19 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v19)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b050, 0), local_98, 0) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
        v20 = *(uint64_u *)local_68;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            *(uint64_u *)local_68 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v21 = local_c8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        a1->f0xcc_32 = a1->f0xcc_32 - v2;
        sub_140c36420((void *)a1 + 208, v1, 1, 1);
        sub_140c10910(a1);
        sub_140c3b6a0(a1);
        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250aff0, (void *)a1 + 256, 0, 0) /* likely */;
        *(uint64_u *)a3 = 0;
    }
    return;
}
