/* sub_140b9ec00 @ 0x140b9ec00
 * 43 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ec1a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b9ec00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x140b9ec00 sub_140b9ec00 (43 bytes)
// likely: the result (heuristic)
int32_t sub_140b9ec00(struct class_141d8bee0 *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0xd8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)VCALL(v1, 0)(v1) /* likely */ == 1;
        return v2;
    }
    return 0;
}
