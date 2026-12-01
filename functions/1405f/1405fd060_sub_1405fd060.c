/* sub_1405fd060 @ 0x1405fd060
 * 76 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fd085 sub_1403c5ab0
 *   0x1405fd095 class_141c3bf80::class_141c3bf80 (5)
 *   0x1405fd0a6 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c3c060 "StreamTransformation: this object doesn't support random acc..."
 * globals:
 *   0x14229ca50 g_14229ca50 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: ? sub_1405fd060()  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405fd060 sub_1405fd060 (76 bytes)
void sub_1405fd060(void)
{
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    sub_1403c5ab0(local_78, "StreamTransformation: this object doesn't support random access");
    class_141c3bf80__ctor_5((struct class_141c3bf80 *)local_58, local_78);
    _CxxThrowException(local_58, &g_14229ca50) /* likely */;
    __trap("bp");
}
