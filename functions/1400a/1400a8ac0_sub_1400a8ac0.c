/* sub_1400a8ac0 @ 0x1400a8ac0
 * 120 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a8ada sub_14008be00
 *   0x1400a8aeb (indirect)
 *   0x1400a8b0d sub_14009fd00
 *   0x1400a8b22 class_141ffeeb0::class_141ffeeb0 (4)
 *   0x1400a8b31 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202360 g_142202360 arg
 * interface:
 *   signature: void sub_1400a8ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fd00_0; /* likely: accessed elsewhere (types.h) */

// 0x1400a8ac0 sub_1400a8ac0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1400a8ac0(struct s_14009fd00_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint16_t local_52;
    uint8_t local_50[64];

    if (sub_14008be00(a2, &local_52, 1) == 2) {
        v1 = VCALL(a2, 16)(a2) /* likely */;
        v2 = ((uint64_t)local_52 + 7) >> 3;
        if (v1 >= v2) {
            sub_14009fd00(a1, a2, v2, 0);
            return;
        }
    }
    class_141ffeeb0__ctor_4((struct class_141ffeeb0 *)local_50);
    _CxxThrowException(local_50, &g_142202360) /* likely */;
    __trap("ud");
}
