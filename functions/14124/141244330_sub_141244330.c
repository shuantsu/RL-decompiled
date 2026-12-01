/* sub_141244330 @ 0x141244330
 * 99 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244335 __chkstk
 *   0x14124437c sub_141243f90
 *   0x141244389 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141244330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141244330 sub_141244330 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_141244330(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_18;

    __chkstk();
    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_48;
    local_28 = a1;
    v1 = (uint64_t)&local_18;
    v2 = 8;
    for (;;) {
        v1 = v1 - 1;
        *(uint8_t *)v1 = a2;
        a2 = a2 >> 8;
        if (a2 != 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    v3 = sub_141243f90(v1, 9 - v2, a3, &local_28);
    __security_check_cookie(local_18 ^ (uint64_t)local_48) /* likely */;
    return v3;
}
