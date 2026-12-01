/* sub_1406f19c0 @ 0x1406f19c0
 * 607 bytes, 18 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f1a09 sub_14094d1d0
 *   0x1406f1a1d sub_1409483a0
 *   0x1406f1a85 sub_1402d7bd0
 *   0x1406f1aa4 sub_140324c10
 *   0x1406f1af8 sub_1406f1d20
 *   0x1406f1b0d sub_140324820
 *   0x1406f1b30 sub_14098dac0
 *   0x1406f1b44 sub_1409a0d20
 *   0x1406f1b90 memcpy (import)
 *   0x1406f1bad sub_1402d7bd0
 *   0x1406f1bdc sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i8@rax sub_1406f19c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1406f19c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64; /* struct s_14098dac0_1 * */
    uint8_t _pad_0x278[56];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f19c0_0) == 704, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409483a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f19c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14098dac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f19c0_32) == 632, "");

struct s_14098dac0_1; /* likely: accessed elsewhere (types.h) */

struct s_14098dac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f19c0 sub_1406f19c0 (607 bytes)
// likely: the result (heuristic)
int8_t sub_1406f19c0(struct s_1406f19c0_0 *a1)
{
    int32_t v1, v14, v16, v17, v19;
    uint64_t v2, v4, v5, v7, v10, v18, v20, v21;
    struct s_1409483a0_0 *v3;
    uint32_t v6, v8, v9, v15;
    void *v11, *v12;
    struct s_1406f19c0_32 *v13;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a1->f0x2b8_32 < 1) {
        return a1->f0x2b8_32 == 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (struct s_1409483a0_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        if (v1 >= (int32_t)a1->f0x268_32) break;
        if ((uint32_t)sub_1409483a0(v3) == 0) break;
        v4 = a1->f0x2b0_64 + v2;
        v5 = *(uint64_u *)(v4 + 16);
        v6 = *(uint32_u *)(v4 + 24);
        v7 = *(uint64_u *)(v4 + 4);
        shadow_1 = *(uint32_u *)(v4 + 12);
        v8 = *(uint32_u *)(v4 + 32) & 1;
        v9 = *(uint32_u *)(v4 + 28);
        shadow_0 = *(uint32_u *)v4;
        local_78 = 0;
        *(uint64_u *)local_70 = 1;
        v10 = sub_1402d7bd0(1, 0, 4);
        *(uint32_u *)&local_70[4] = v10;
        if ((int32_t)v10 < 1) {
            v11 = NULL;
            v12 = NULL;
        } else {
            v11 = (void *)sub_140324c10(0, (uint32_t)(v10 << 2), 8) /* likely */;
            local_78 = (uint64_t)v11;
            v12 = v11;
        }
        *(uint32_u *)v11 = shadow_0;
        local_98 = v5;
        local_90 = v6;
        local_88 = v7;
        local_80 = shadow_1;
        v13 = (struct s_1406f19c0_32 *)sub_1406f1d20(a1, &local_78, &local_88, &local_98, v9, v8);
        *(uint64_u *)local_70 = 0;
        if (v12 != NULL) {
            sub_140324820(v12) /* likely */;
            local_78 = 0;
        }
        if (v13 != NULL) {
            sub_14098dac0(v13->f0x270_64, a1->f0x270_64, 1) /* likely */;
            sub_1409a0d20(v13->f0x270_64, 14, 0);
        }
        v14 = v1 + 1;
        if (v14 >= (int32_t)a1->f0x2b8_32) {
            v1 = v14;
            break;
        }
        v1 = v14;
        v2 = v2 + 36;
    }
    v15 = a1->f0x2b8_32;
    v16 = v15 - v1;
    v17 = v1 <= v16 ? v1 : v16;
    if (v17 != 0) {
        v18 = a1->f0x2b0_64;
        v19 = v15 - v17;
        memcpy(v18, v18 + (int64_t)v19 * 36, (int64_t)v17 * 36, (uint32_t)v19) /* likely */;
    }
    a1->f0x2b8_32 = a1->f0x2b8_32 - v1;
    v20 = sub_1402d7bd0(a1->f0x2b8_32, a1->f0x2bc_32, 36);
    if ((uint32_t)v20 != a1->f0x2bc_32) {
        a1->f0x2bc_32 = v20;
        v21 = a1->f0x2b0_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a1->f0x2b0_64 = sub_140324c10(v21, (uint32_t)(v20 * 9) << 2, 8) /* likely */;
        }
    }
    return a1->f0x2b8_32 == 0;
}
