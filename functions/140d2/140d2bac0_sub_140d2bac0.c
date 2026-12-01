/* sub_140d2bac0 @ 0x140d2bac0
 * 642 bytes, 24 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2bb15 (indirect)
 *   0x140d2bb1e ordinal_15 (import)
 *   0x140d2bb2a ordinal_9 (import)
 *   0x140d2bb58 (indirect)
 *   0x140d2bba4 (indirect)
 *   0x140d2bbb3 ordinal_8 (import)
 *   0x140d2bc78 sub_1402d3fe0
 *   0x140d2bc9a sub_140d2b4d0
 *   0x140d2bccf _wcstoui64 (import)
 *   0x140d2bce3 sub_140324820
 *   0x140d2bcf1 sub_140324820
 *   0x140d2bd01 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d2bac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d48420_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d2bac0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2bac0_1) == 8, "");

// 0x140d2bac0 sub_140d2bac0 (642 bytes)
// likely: the result (heuristic)
int32_t sub_140d2bac0(void *a1, struct s_140d2bac0_1 *a2, void *a3, void *a4)
{
    void *v1, *v6, *v7;
    uint64_t v2, v8, v9, v11, v12, v14;
    uint16_t v3, v4;
    uint32_t v5, v13;
    uint8_t v10;
    int32_t v15;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_124[4];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint8_t local_b8[8];
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[8];

    local_108 = (uint64_t)a1;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14250dd38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 3)(v1, 4) /* likely */;
    v3 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
    v4 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    a2->f0x2_16 = v4;
    if ((int32_t)v2 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)&g_14250dd38;
        VCALL(v6, 4)(v6, &local_120, v5, 4) /* likely */;
        *(uint8_t *)&local_138[3] = 0;
        *(uint32_u *)local_138 = (*(uint32_u *)local_138 & 0xff252950) | 0x252950;
        *(uint32_u *)&local_138[4] = 0;
        local_128 = 0;
        *(uint32_u *)local_124 = *(uint32_u *)local_124 & 0xff0fffff;
        *(uint8_t *)&local_124[3] = 0;
        *(uint32_u *)local_124 = *(uint32_u *)local_124 & 0xfff00000;
        v7 = *(ptr_u *)&g_14250dd38;
        if ((uint8_t)VCALL(v7, 8)(v7, local_120, local_138) /* likely */ != 0) {
            v8 = ((fn_t)*(uint64_u *)&g_141a4be38)(*(uint32_u *)local_130) /* likely */;
            if ((uint32_t)v8 != a2->f0x4_32 || v4 != 0 || a2->f0x0_16 != 2 || *(uint16_u *)&local_130[4] != v3) goto continue_b17;
            *(uint64_u *)a3 = local_120;
            *(uint64_u *)a4 = 0;
            *(uint64_u *)local_138 = 0;
            *(uint64_u *)local_130 = 0;
            local_118 = 0;
            *(uint64_u *)local_110 = 0;
            v9 = *(uint64_u *)a3;
            *(uint128_u *)local_f8 = 0;
            *(uint128_u *)&local_f8[16] = 0;
            *(uint128_u *)&local_f8[32] = 0;
            local_c8 = 0;
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)local_f8 = v9;
            v10 = *(uint8_t *)&g_1425097b8;
            *(uint8_t *)local_b8 = v10;
            local_120 = (uint64_t)&local_a8;
            local_78 = 0;
            *(uint64_u *)local_68 = 0;
            local_a8 = v9;
            local_a0 = *(uint128_u *)&local_f8[8];
            local_90 = *(uint128_u *)&local_f8[24];
            local_80 = 0;
            sub_1402d3fe0(&local_78, &local_c8);
            *(uint8_t *)local_68 = v10;
            *(uint8_t *)&local_68[1] = *(uint8_t *)&local_b8[1];
            v11 = sub_140d2b4d0(local_108, &local_a8, local_138, &local_118);
            v12 = local_118;
            if ((uint32_t)v11 != 0) {
                v13 = *(uint32_u *)local_110;
                if ((v13 == 0 ? 0 : v13 - 1) != 0) {
                    *(uint64_u *)a4 = _wcstoui64(v13 != 0 ? v12 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                }
            }
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            v14 = *(uint64_u *)local_138;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            return 1;
        }
    continue_b17:
        v15 = v5 + 1;
        v5 = v15;
    } while ((int32_t)v5 < (int32_t)v2);
    return 0;
}
