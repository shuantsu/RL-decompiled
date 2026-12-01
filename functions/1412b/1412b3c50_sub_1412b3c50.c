/* sub_1412b3c50 @ 0x1412b3c50
 * 152 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b3c5b __chkstk
 *   0x1412b3c86 sub_1412f5d00
 *   0x1412b3cd2 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc2a50 g_141fc2a50 arg
 * interface:
 *   signature: void sub_1412b3c50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412b3c50 sub_1412b3c50 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1412b3c50(void *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_58[64];

    __chkstk();
    sub_1412f5d00(local_58, &g_141fc2a50, a1);
    v1 = a1;
    v2 = 16;
    do {
        local_64 = a2;
        v3 = v1 + 4;
        local_68 = ~a2;
        *(uint32_u *)v1 = (*(uint32_u *)(local_58 - (uint64_t)a1 + (uint64_t)v3 - 4) & local_64) | (local_68 & *(uint32_u *)v1);
        v1 = v3;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
