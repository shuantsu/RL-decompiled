/* sub_140cf4ca0 @ 0x140cf4ca0
 * 111 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf4cc2 sub_14135e0c0
 *   0x140cf4cce (indirect)
 *   0x140cf4cf1 (indirect)
 *   0x140cf4cf9 sub_14135e760
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cf4ca0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x88_64 */

// 0x140cf4ca0 sub_140cf4ca0 (111 bytes)
// likely: the result (heuristic)
uint64_t sub_140cf4ca0(struct class_141dff640 *a1)
{
    void *v1, *v2;

    v1 = (void *)(a1->f0x48_64 + 64);
    sub_14135e0c0(v1);
    a1->vt->vf16_DumpTempAllocsToFile(a1) /* likely */;
    for (;;) {
        v2 = (void *)a1->f0x88_64;
        if ((uint64_t)v2 == ((uint64_t)a1 == 0xffffffffffffff80 ? 0 : (uint64_t)a1 + 112)) break;
        VCALL(v2, 9)(v2) /* likely */;
    }
    return sub_14135e760(v1);
}
