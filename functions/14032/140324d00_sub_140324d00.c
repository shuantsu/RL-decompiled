/* sub_140324d00 @ 0x140324d00
 * 170 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140324d2a sub_140324850
 *   0x140324d3c memset (import)
 *   0x140324d4e sub_140324680
 *   0x140324d71 sub_140324a30
 *   0x140324d83 strcat_s (import)
 *   0x140324d99 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b546ac "\r\n"
 * interface:
 *   signature: void sub_140324d00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324d00 sub_140324d00 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140324d00(void *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_378[32];
    uint8_t local_358[800];

    v1 = a3;
    sub_140324850();
    memset(local_358, 0, 800) /* likely */;
    sub_140324680(local_358, 100, a4);
    v2 = v1;
    for (;;) {
        v3 = *(uint64_u *)(local_378 + (v2 << 3) + 32);
        if (v3 == 0 && v2 != v1) break;
        sub_140324a30(v3, a1, a2, 255);
        strcat_s(a1, a2, "\r\n") /* likely */;
        v2 = v2 + 1;
    }
    return;
}
