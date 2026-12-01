/* sub_140347ba0 @ 0x140347ba0
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347bb7 sub_140394180
 *   0x140347bc3 sub_1403947e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423efa38 g_1423efa38 read|write 8
 * interface:
 *   signature: i64@rax sub_140347ba0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140347ba0 sub_140347ba0 (52 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140347ba0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423efa38;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423efa38 = sub_140394180(u"Core");
        sub_1403947e0();
        v1 = *(ptr_u *)&g_1423efa38;
    }
    return v1;
}
