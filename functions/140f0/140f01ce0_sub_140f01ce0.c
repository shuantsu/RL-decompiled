/* sub_140f01ce0 @ 0x140f01ce0
 * 112 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f88c0
 * calls:
 *   0x140f01d0a sub_1403396c0
 *   0x140f01d16 sub_14033a780
 *   0x140f01d33 sub_1403bd850
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e99348 u"MessageValue"
 * globals:
 *   0x1423de408 g_1423de408 read|write 8
 *   0x142517820 g_142517820 read|write 8
 *   0x142517828 g_142517828 read|write 4
 * interface:
 *   signature: i64@rax sub_140f01ce0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f01ce0 sub_140f01ce0 (112 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f01ce0(void)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = *(uint32_u *)&g_142517828;
    if (((uint8_t)v1 & 1) != 0) {
        return *(ptr_u *)&g_142517820;
    }
    *(uint32_u *)&g_142517828 = v1 | 1;
    v2 = *(ptr_u *)&g_1423de408;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
        sub_14033a780();
        v2 = *(ptr_u *)&g_1423de408;
    }
    v3 = (void *)sub_1403bd850(v2, 0xffffffffffffffff, u"MessageValue", 0);
    *(ptr_u *)&g_142517820 = v3;
    return v3;
}
