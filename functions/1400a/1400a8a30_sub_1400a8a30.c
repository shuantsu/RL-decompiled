/* sub_1400a8a30 @ 0x1400a8a30
 * 142 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a8a44 sub_1400bd250
 *   0x1400a8a57 sub_14008be00
 *   0x1400a8a6c (indirect)
 *   0x1400a8a90 sub_14009fd00
 *   0x1400a8aa8 class_141ffeeb0::class_141ffeeb0 (4)
 *   0x1400a8ab7 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202360 g_142202360 arg
 * interface:
 *   signature: void sub_1400a8a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fd00_0; /* likely: accessed elsewhere (types.h) */

// 0x1400a8a30 sub_1400a8a30 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1400a8a30(struct s_14009fd00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint16_t local_92;
    uint64_t local_90;
    uint8_t local_50[64];

    sub_1400bd250(&local_90, a2, a3);
    if (sub_14008be00(&local_90, &local_92, 1) == 2) {
        v1 = VCALL(&local_90, 16)(&local_90) /* likely */;
        v2 = ((uint64_t)local_92 + 7) >> 3;
        if (v1 >= v2) {
            sub_14009fd00(a1, &local_90, v2, 0);
            return;
        }
    }
    class_141ffeeb0__ctor_4((struct class_141ffeeb0 *)local_50);
    _CxxThrowException(local_50, &g_142202360) /* likely */;
    __trap("ud");
}
