/* sub_140f16c20 @ 0x140f16c20
 * 743 bytes, 26 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f16c64 sub_140324c10
 *   0x140f16ca2 sub_140324c10
 *   0x140f16ce0 (indirect)
 *   0x140f16d47 sub_1402d7bd0
 *   0x140f16d6e sub_140324c10
 *   0x140f16e09 sub_140f3bda0
 *   0x140f16e49 sub_1402d7bd0
 *   0x140f16e6d sub_140324c10
 *   0x140f16eda (indirect)
 *   0x140f16ee4 sub_1405d54c0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c3e08 g_1422c3e08 read 4
 * interface:
 *   signature: void sub_140f16c20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x268_64, f0x270_64, f0x278_32, f0x298_64, f0x2b8_64, f0x2c0_32, f0x2c4_32 */

struct s_140f16c20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[382];
    uint8_t f0x186_8;
    uint8_t _pad_0x187[393];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16c20_32) == 800, "");

// 0x140f16c20 sub_140f16c20 (743 bytes)
// likely: that there is no result (heuristic)
void sub_140f16c20(struct class_141eb5d58 *a1)
{
    uint64_t v1, v3, v4, v11, v12, v13, v22, v26, v29, v31;
    struct s_140f16c20_32 *v2, *v5, *v7, *v32;
    int32_t v6, v8, v9, v10, v21, v23, v24, v25, v27;
    uint32_t v14, v16;
    uint128_t v15, v17, v18, v19, v20, v28, v30;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;

    a1->f0x2c0_32 = 0;
    if (a1->f0x2c4_32 != 0) {
        a1->f0x2c4_32 = 0;
        v1 = a1->f0x2b8_64;
        if (v1 != 0) {
            a1->f0x2b8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct s_140f16c20_32 *)a1->f0x270_64;
    v2->f0x318_32 = 0;
    if (v2->f0x31c_32 != 0) {
        v2->f0x31c_32 = 0;
        v3 = v2->f0x310_64;
        if (v3 != 0) {
            v2->f0x310_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_1422c3e08 < 2) {
        return;
    }
    v4 = a1->f0x268_64;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140f16c20_32 *)a1->f0x270_64;
    VCALL(v5, 171)(v5, v4, 0) /* likely */;
    *(uint8_t *)(a1->f0x270_64 + 390) = 1;
    if ((int32_t)a1->f0x278_32 >= 1) {
        v6 = 0;
        do {
            v7 = (struct s_140f16c20_32 *)a1->f0x270_64;
            v8 = v7->f0x318_32;
            v9 = v7->f0x31c_32;
            v10 = v8 + 1;
            v7->f0x318_32 = v10;
            if (v10 > v9) {
                v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 80);
                v7->f0x31c_32 = v11;
                v12 = v7->f0x310_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    v7->f0x310_64 = sub_140324c10(v12, (uint32_t)(v11 * 5) << 4, 8) /* likely */;
                }
            }
            v13 = (int64_t)v8 * 80 + v7->f0x310_64;
            if (v13 != 0) {
                *(uint128_u *)v13 = 0;
                *(uint128_u *)(v13 + 16) = 0;
                *(uint128_u *)(v13 + 32) = 0;
                *(uint128_u *)(v13 + 48) = 0;
                *(uint128_u *)(v13 + 64) = 0;
            }
            v14 = a1->f0x94_32;
            v15 = insert128(*(uint128_u *)&g_1422b4c20, a1->f0x90_32, 0, 32);
            v16 = a1->f0x98_32;
            v17 = *(uint128_u *)&g_1422b4c00;
            v18 = *(uint128_u *)&g_1422b4c10;
            *(uint128_u *)v13 = *(uint128_u *)&g_1422b4bf0;
            v19 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), v14, 0, 32);
            *(uint128_u *)(v13 + 16) = v17;
            *(uint128_u *)(v13 + 32) = v18;
            v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), v16, 0, 32);
            *(uint128_u *)(v13 + 48) = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            sub_140f3bda0(a1, local_98);
            v21 = a1->f0x2c0_32;
            v22 = a1->f0x298_64;
            v23 = a1->f0x2c4_32;
            *(uint32_u *)&local_98[4] = 0;
            v24 = v21 + 1;
            local_68 = v22;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)local_78 = 0;
            a1->f0x2c0_32 = v24;
            if (v24 <= v23) goto continue_b21;
            v25 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 56);
            a1->f0x2c4_32 = v25;
            v26 = a1->f0x2b8_64;
            if (v26 != 0 || v25 >= 1) {
                a1->f0x2b8_64 = sub_140324c10(v26, (uint32_t)(v25 * 56), 8) /* likely */;
            }
        continue_b21:
            v27 = v6 + 1;
            v28 = *(uint128_u *)local_88;
            v29 = (int64_t)v21 * 56 + a1->f0x2b8_64;
            *(uint128_u *)v29 = *(uint128_u *)local_98;
            v30 = *(uint128_u *)local_78;
            *(uint128_u *)(v29 + 16) = v28;
            v31 = local_68;
            *(uint128_u *)(v29 + 32) = v30;
            *(uint64_u *)(v29 + 48) = v31;
            v6 = v27;
        } while (v6 < (int32_t)a1->f0x278_32);
    }
    v32 = (struct s_140f16c20_32 *)a1->f0x270_64;
    VCALL(v32, 6)(v32, 1) /* likely */;
    sub_1405d54c0(a1->f0x270_64);
    return;
}
