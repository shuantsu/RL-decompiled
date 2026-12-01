/* sub_14170e960 @ 0x14170e960
 * 137 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e9b7 memcmp (import)
 *   0x14170e9c4 __security_check_cookie
 *   0x14170e9df __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14170e960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170e960 sub_14170e960 (137 bytes)
// likely: the result (heuristic)
uint64_t sub_14170e960(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0x474e5089;
    local_14 = 0xa1a0a0d;
    if (a3 < 9) {
        if (a3 == 0) {
            return 0xffffffff;
        }
    } else {
        a3 = 8;
    }
    if (a2 > 7) {
        return 0xffffffff;
    }
    v1 = a2 + a3 < 9 ? a3 : 8 - a2;
    return memcmp(a1 + a2, (void *)&local_18 + a2, v1) /* likely */;
}
