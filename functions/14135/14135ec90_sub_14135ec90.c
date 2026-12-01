/* sub_14135ec90 @ 0x14135ec90
 * 66 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ec9e sub_14135e130
 *   0x14135ecad (indirect)
 * tail calls:
 *   sub_141397660
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f2c0 g_14251f2c0 write 1
 *   0x14251f2c8 g_14251f2c8 read|write 8
 * interface:
 *   signature: void sub_14135ec90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135ec90 sub_14135ec90 (66 bytes)
void sub_14135ec90(void)
{
    void *v1;
    uint8_t v2;

    if (*(uint64_u *)&g_14251f2c8 == 0) {
        return;
    }
    sub_14135e140();
    v1 = *(ptr_u *)&g_14251f2c8;
    v2 = (uint8_t)VCALL(v1, 2)(v1) /* likely */;
    *(uint64_u *)&g_14251f2c8 = 0;
    *(uint8_t *)&g_14251f2c0 = v2 == 0;
    sub_141397660(); return;
}
