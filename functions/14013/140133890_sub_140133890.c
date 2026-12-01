/* sub_140133890 @ 0x140133890
 * 137 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140133920
 * calls:
 *   0x1401338b6 (indirect)
 *   0x1401338bc sub_14009fa20
 *   0x1401338cd class_141fff7e0::class_141fff7e0 (7)
 *   0x1401338e7 (indirect)
 *   0x140133902 class_141ffeeb0::class_141ffeeb0 (13)
 *   0x140133912 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422095f8 g_1422095f8 arg
 * interface:
 *   signature: i64@rax sub_140133890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_14009fa20_0; /* likely: accessed elsewhere (types.h) */

// 0x140133890 sub_140133890 (137 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_140133890(void *a1, struct class_141fff7e0 *a2, uint64_t a3)
{
    void *v1, *v2;
    uint8_t local_70[64];
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a1 - 8;
    class_141fff7e0__ctor_7(a2, a3, (uint32_t)sub_14009fa20(VCALL(v1, 4)(v1) /* likely */), 0);
    v2 = *(ptr_u *)a1;
    local_30 = (uint64_t)a2;
    if ((uint8_t)VTCALL(v2, 17)(a1, 1, a2, 0) /* likely */ == 0) {
        class_141ffeeb0__ctor_13((struct class_141ffeeb0 *)local_70);
        _CxxThrowException(local_70, &g_1422095f8) /* likely */;
        __trap("ud");
    }
    return (struct class_141fff7e0 *)local_30;
}
