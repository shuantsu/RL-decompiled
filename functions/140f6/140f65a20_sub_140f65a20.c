/* sub_140f65a20 @ 0x140f65a20
 * 761 bytes, 35 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f65ac2 sub_140303d60
 *   0x140f65aeb sub_14030ad50
 *   0x140f65b2c memmove (import)
 *   0x140f65b43 sub_1402d7bd0
 *   0x140f65b68 sub_140324c10
 *   0x140f65ba7 (indirect)
 *   0x140f65bf0 (indirect)
 *   0x140f65c76 memmove (import)
 *   0x140f65ccf sub_140324820
 *   0x140f65cdf sub_1417096b8
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140f65a20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef74f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f65a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65a20_0) == 120, "");

struct s_140f65a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65a20_32) == 16, "");

// 0x140f65a20 sub_140f65a20 (761 bytes)
// likely: that there is no result (heuristic)
void sub_140f65a20(struct s_140f65a20_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8, v10, v26;
    int32_t v2, v3, v7, v9, v16, v18, v21, v22, v24, v25, v27;
    uint32_t v11, v12, v20, v23, v28;
    void *v13, *v14, *v17;
    struct s_140f65a20_32 *v15;
    int64_t v19;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    shadow_0 = 1;
    shadow_3 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 1;
    do {
        v4 = a1->f0x68_64 + v1;
        if (*(uint8_t *)(v4 + 44) != 3) goto continue_b33;
        local_c8 = *(uint128_u *)v4;
        local_b8 = *(uint128_u *)(v4 + 16);
        local_a8 = *(uint64_u *)(v4 + 32);
        local_a0 = *(uint32_u *)(v4 + 40);
        local_9c = 3;
        local_98 = (*(uint32_u *)(v4 + 48) & 1) | (local_98 & 0xfffffffe);
        local_80 = 0;
        local_78 = 0;
        sub_140303d60(&local_90, v4 + 56);
        if (v2 < v3) {
            v5 = (int64_t)v2 * 88;
            v6 = (uint32_t)(v3 - v2);
            do {
                sub_14030ad50(a1->f0x68_64 + 56 + v5);
                v5 = v5 + 88;
                v6 = v6 - 1;
            } while (v6 != 0);
            v3 = shadow_0;
            v1 = shadow_3;
        }
        v7 = ~v2 + a1->f0x70_32;
        if (v7 != 0) {
            v8 = a1->f0x68_64;
            memmove(v8 + v1, (int64_t)v3 * 88 + v8, (int64_t)v7 * 88) /* likely */;
        }
        a1->f0x70_32 = a1->f0x70_32 - 1;
        v9 = (uint32_t)sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 88);
        if ((uint32_t)v9 != a1->f0x74_32) {
            a1->f0x74_32 = v9;
            v10 = a1->f0x68_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x68_64 = sub_140324c10(v10, (uint32_t)(v9 * 88), 8) /* likely */;
            }
        }
        v11 = v2 - 1;
        shadow_2 = v11;
        v12 = v3 - 1;
        shadow_0 = v12;
        v1 = v1 - 88;
        shadow_3 = v1;
        if (local_88 != 0) {
            v13 = (void *)local_90;
            if (v13 != NULL) {
                if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
                    local_68 = local_c8;
                    local_58 = local_b8;
                    local_d8 = 0;
                    v14 = (void *)local_90;
                    VCALL(v14, 69)(v14, local_d8, &local_90, &local_68, 0) /* likely */;
                }
            }
        }
        v15 = (struct s_140f65a20_32 *)local_78;
        if (v15 == NULL) {
            v2 = v11;
            v3 = v12;
            goto continue_b33;
        }
        v16 = *(uint32_u *)&g_1424f2068;
        if (v16 < 1) {
            v2 = v11;
            v3 = v12;
        } else {
            v17 = *(ptr_u *)&g_1424f2060;
            v18 = 0;
            v19 = 0;
            v20 = *(uint64_u *)v17 != (uint64_t)v15;
            v21 = 0;
            v22 = v16;
            do {
                v23 = v18;
                for (;;) {
                    v24 = v23 + 1;
                    v19 = v19 + 1;
                    if (v19 >= v16) break;
                    if (v20 != (*(uint64_u *)(v17 + (v19 << 3)) != (uint64_t)v15)) break;
                    v23 = v24;
                }
                v25 = v24 - v18;
                if (v20 == 0) goto continue_b27;
                if (v21 != v18) {
                    memmove(v17 + ((int64_t)v21 << 3), v17 + ((int64_t)v18 << 3), (int64_t)v25 << 3) /* likely */;
                    v22 = v16;
                    v17 = *(ptr_u *)&g_1424f2060;
                    v15 = (struct s_140f65a20_32 *)local_78;
                }
                v21 = v21 + v25;
            continue_b27:
                v18 = v24;
                v20 = v20 ^ 1;
            } while (v18 < v22);
            *(uint32_u *)&g_1424f2068 = v21;
            v2 = shadow_2;
            v3 = shadow_0;
            v1 = shadow_3;
        }
        if (v15 == NULL) goto continue_b33;
        v15->f0x8_64 = 0;
        v26 = v15->f0x0_64;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            v15->f0x0_64 = 0;
        }
        sub_14038f780();
    continue_b33:
        v27 = v2 + 1;
        v28 = v3 + 1;
        shadow_0 = v28;
        v1 = v1 + 88;
        shadow_3 = v1;
        v2 = v27;
        v3 = v28;
    } while (v2 < (int32_t)a1->f0x70_32);
    return;
}
