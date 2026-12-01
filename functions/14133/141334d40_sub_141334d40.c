/* sub_141334d40 @ 0x141334d40
 * 164 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334d45 __chkstk
 *   0x141334d88 __security_check_cookie
 *   0x141334dc6 __security_check_cookie
 *   0x141334dda __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141334d40(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141334d40 sub_141334d40 (164 bytes)
// likely: the result (heuristic)
int32_t sub_141334d40(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    __chkstk();
    local_28 = 1;
    local_24 = 2;
    local_20 = 132;
    if ((uint32_t)a1 == 0) {
        return a1 + 1;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)((void *)&local_28 + (v1 << 2));
        if (((uint32_t)a1 & v2) != 0) break;
        v1 = v1 + 1;
        if (v1 >= 3) {
            return 0;
        }
    }
    return (a2 & v2) != 0;
}
