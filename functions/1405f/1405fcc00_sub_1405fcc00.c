/* sub_1405fcc00 @ 0x1405fcc00
 * 102 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fcc1c (indirect)
 *   0x1405fcc2e (indirect)
 *   0x1405fcc41 sub_1405ce4e0
 *   0x1405fcc4f class_141c3bf80::class_141c3bf80 (5)
 *   0x1405fcc60 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c3c028 ": this object doesn't support resynchronization"
 * globals:
 *   0x14229ca50 g_14229ca50 arg
 *   0x1423a8840 g_1423a8840 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c570 slot 11, class_141c80908 slot 11
 * vtable slots:
 *   slot 11 of 0x141c3c570 vtable_141c3c570 [code]
 *   slot 11 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: ? sub_1405fcc00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140605eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ce4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405fcc00 sub_1405fcc00 (102 bytes)
void sub_1405fcc00(void *a1)
{
    void *v1;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    v1 = (void *)VCALL(a1, 13)(a1) /* likely */;
    class_141c3bf80__ctor_5((struct class_141c3bf80 *)local_58, sub_1405ce4e0(local_78, VCALL(v1, 2)(v1, local_98) /* likely */, ": this object doesn't support resynchronization"));
    _CxxThrowException(local_58, &g_14229ca50) /* likely */;
    __trap("bp");
}
