/* sub_140875570 @ 0x140875570
 * 537 bytes, 27 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408755b9 sub_14087eda0
 *   0x140875625 sub_140324c10
 *   0x140875655 sub_1402d7bd0
 *   0x140875677 sub_140324c10
 *   0x140875693 memcpy (import)
 *   0x1408756b9 sub_1402d7bd0
 *   0x1408756d8 sub_140324c10
 *   0x14087570c sub_140324820
 *   0x14087572a sub_140324820
 *   0x140875739 sub_1402d35a0
 *   0x140875742 sub_1402d35a0
 *   0x140875751 sub_140324820
 *   0x140875760 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140875570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14087eda0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140875570_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875570_2) == 16, "");

struct s_14087eda0_0; /* likely: accessed elsewhere (types.h) */

struct s_14087eda0_1; /* likely: accessed elsewhere (types.h) */

// 0x140875570 sub_140875570 (537 bytes)
// likely: the result (heuristic)
int32_t sub_140875570(struct s_14087eda0_0 *a1, struct s_14087eda0_1 *a2, struct s_140875570_2 *a3)
{
    uint64_t v1, v3, v13, v15, v16, v17, v18;
    uint32_t v2, v4, v6, v10, v12;
    bool v5, v7;
    void *v8, *v11;
    int32_t v9, v14;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v1 = sub_14087eda0(a1, a2, local_78, 0);
    if ((uint32_t)v1 != 1 || (*(uint8_t *)local_68 & (uint8_t)v1) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&local_78[8];
        v4 = (int32_t)-(int32_t)((uint32_t)v3 != 0) + 8;
        shadow_3 = v4;
        v5 = (uint32_t)v3 == 0;
        local_a8 = v5 ? (uint32_t)v3 : (uint32_t)(v3 - 1);
        local_a0 = 0;
        *(uint64_u *)local_98 = 0;
        v6 = v4 + v3;
        v7 = v6 == 0;
        if (v7) {
            v8 = NULL;
            v9 = 0;
            v10 = 0;
            v11 = NULL;
        } else {
            v9 = v6;
            *(uint32_u *)&local_98[4] = v6;
            if (v7 | ((v6 >> 31) & 1)) {
                v8 = NULL;
                v10 = v9;
                v11 = NULL;
            } else {
                v8 = (void *)sub_140324c10(0, v6 << 1, 8) /* likely */;
                local_a0 = (uint64_t)v8;
                v10 = v9;
                v11 = v8;
            }
        }
        if (v5) {
            v12 = 0;
        } else {
            *(uint32_u *)local_98 = v3;
            if ((int32_t)v3 > v9) {
                v13 = sub_1402d7bd0((uint32_t)v3, v10, 2);
                v10 = v13;
                *(uint32_u *)&local_98[4] = v13;
                if (v8 != NULL || (int32_t)v13 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_a0 = (uint64_t)v8;
                    v11 = v8;
                } else {
                    v8 = NULL;
                }
            }
            memcpy(v8, *(uint64_u *)local_78, (int64_t)(int32_t)v3 << 1) /* likely */;
            v12 = v3;
        }
        v14 = shadow_3 + v12;
        *(uint32_u *)local_98 = v14;
        if (v14 > (int32_t)v10) {
            v15 = sub_1402d7bd0((uint32_t)v14, v10, 2);
            v10 = v15;
            *(uint32_u *)&local_98[4] = v15;
            if (v8 != NULL || (int32_t)v15 >= 1) {
                v11 = (void *)sub_140324c10(v8, (uint32_t)(v15 << 1), 8) /* likely */;
            }
        }
        *(uint128_u *)(v11 + ((int64_t)(int32_t)local_a8 << 1)) = u128(0x4e004f004d, 0x4d004f0043005f);
        local_90 = (uint64_t)v11;
        local_88 = v14;
        local_84 = v10;
        if ((void *)a3 != &local_90) {
            v16 = a3->f0x0_64;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            a3->f0x0_64 = (uint64_t)v11;
            a3->f0x8_32 = v14;
            a3->f0xc_32 = v10;
            v11 = NULL;
        }
        if (v11 != NULL) {
            sub_140324820(v11) /* likely */;
        }
        v2 = 1;
    }
    sub_1402d35a0(&local_48[8]);
    sub_1402d35a0(&local_58[8]);
    v17 = *(uint64_u *)&local_68[8];
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    v18 = *(uint64_u *)local_78;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return v2;
}
