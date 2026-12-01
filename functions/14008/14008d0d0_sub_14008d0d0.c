/* sub_14008d0d0 @ 0x14008d0d0
 * 297 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008d200, unwind sub_14008d220
 * calls:
 *   0x14008d15a sub_14008fe90
 *   0x14008d19a sub_1417096b8
 *   0x14008d1f1 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14008d0d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008fc90_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14008d0d0 sub_14008d0d0 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_14008d0d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7;
    void *v6, *v8, *v9;
    uint128_t v10, v11;
    uint128_t local_90;
    uint128_t local_80;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a2 == 0) {
        *(uint64_u *)(a1 + 16) = 1;
        *(uint64_u *)(a1 + 24) = 15;
        *(uint16_u *)a1 = 48;
    } else {
        local_70 = (uint64_t)a1;
        v1 = a3 & 0x7fffffff;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 15;
        *(uint8_t *)local_68 = 0;
        v2 = a2;
        for (;;) {
            v3 = v2 / v1;
            v4 = v2 % v1;
            sub_14008fe90(&local_90, (uint8_t)(v4 + (v4 < 10 ? 48 : (((a3 >> 26) & 0xffffffe0) ^ 0x61) + 246)), local_68);
            v5 = *(uint64_u *)&local_58[8];
            if (v5 < 16) goto continue_14008d19f;
            v6 = *(ptr_u *)local_68;
            v7 = v5 + 1;
            if (v7 >= 4096) {
                v8 = v6 - 8;
                v9 = v8 - *(uint64_u *)v8;
                if ((uint64_t)v9 > 31) {
                    _invalid_parameter_noinfo_noreturn(v9, v7) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
        continue_14008d19f:
            v10 = local_90;
            *(uint128_u *)local_58 = local_80;
            *(uint128_u *)local_68 = v10;
            if (v1 <= v2) {
                v2 = v3;
            } else {
                break;
            }
        }
        v11 = *(uint128_u *)local_68;
        a1 = (void *)local_70;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)local_58;
        *(uint128_u *)a1 = v11;
    }
    return (uint64_t)a1;
}
