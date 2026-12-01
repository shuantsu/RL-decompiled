/* sub_14008d290 @ 0x14008d290
 * 420 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008d440, unwind sub_14008d460, unwind sub_14008d480
 * calls:
 *   0x14008d340 sub_14008fe90
 *   0x14008d37f sub_1417096b8
 *   0x14008d3ad sub_1405ce560
 *   0x14008d3e8 sub_1417096b8
 *   0x14008d426 _invalid_parameter_noinfo_noreturn (import)
 *   0x14008d42e _invalid_parameter_noinfo_noreturn (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff5e0 g_141fff5e0 arg
 * interface:
 *   signature: i64@rax sub_14008d290(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008fc90_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14008d290 sub_14008d290 (420 bytes)
// likely: the result (heuristic)
uint64_t sub_14008d290(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    int32_t v2, v4;
    uint64_t v6, v8, v12, v14;
    void *v7, *v9, *v10, *v13, *v15, *v16;
    uint128_t v11, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a2 == 0) {
        *(uint64_u *)(a1 + 16) = 1;
        *(uint64_u *)(a1 + 24) = 15;
        *(uint16_u *)a1 = 48;
    } else {
        local_78 = (uint64_t)a1;
        v1 = a3 & 0x7fffffff;
        local_6c = a2;
        v2 = a2 > 0 ? a2 : -a2;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 15;
        *(uint8_t *)local_68 = 0;
        if (v2 > 0) {
            v3 = v2;
            do {
                v4 = v3 / v1;
                v5 = v3 % v1;
                sub_14008fe90(&local_98, (uint8_t)(v5 + (v5 < 10 ? 48 : (((a3 >> 26) & 0xffffffe0) ^ 0x61) + 246)), local_68);
                v6 = *(uint64_u *)&local_58[8];
                if (v6 < 16) goto continue_14008d310;
                v7 = *(ptr_u *)local_68;
                v8 = v6 + 1;
                if (v8 >= 4096) {
                    v9 = v7 - 8;
                    v10 = v9 - *(uint64_u *)v9;
                    if ((uint64_t)v10 > 31) {
                        _invalid_parameter_noinfo_noreturn(v10, v8) /* likely */;
                        __trap("ud");
                    }
                }
                sub_14038f780();
            continue_14008d310:
                v11 = local_98;
                *(uint128_u *)local_58 = local_88;
                *(uint128_u *)local_68 = v11;
                v3 = v4;
            } while ((int32_t)v3 >= 1);
        }
        if ((int32_t)local_6c <= -1) {
            sub_1405ce560(&local_98, &g_141fff5e0, local_68);
            v12 = *(uint64_u *)&local_58[8];
            if (v12 >= 16) {
                v13 = *(ptr_u *)local_68;
                v14 = v12 + 1;
                if (v14 >= 4096) {
                    v15 = v13 - 8;
                    v16 = v15 - *(uint64_u *)v15;
                    if ((uint64_t)v16 > 31) {
                        _invalid_parameter_noinfo_noreturn(v16, v14) /* likely */;
                        __trap("ud");
                    }
                }
                sub_14038f780();
            }
            v17 = local_98;
            *(uint128_u *)local_58 = local_88;
            *(uint128_u *)local_68 = v17;
        }
        v18 = *(uint128_u *)local_68;
        a1 = (void *)local_78;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)local_58;
        *(uint128_u *)a1 = v18;
    }
    return (uint64_t)a1;
}
