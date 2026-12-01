/* sub_1413814f0 @ 0x1413814f0
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138150b (indirect)
 *   0x14138151e class_14200cb80::class_14200cb80 (2)
 * tail calls:
 *   sub_1413792e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cf18 g_14200cf18 stored
 * interface:
 *   signature: i64@rax sub_1413814f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413814f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413814f0_0) == 8, "");

struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

// 0x1413814f0 sub_1413814f0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_1413814f0(struct s_1413814f0_0 *a1)
{
    void *v1;
    struct class_14200cf18 *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct class_14200cf18 *)VCALL(v1, 10)(v1, 160, 0) /* likely */;
    if (v2 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v2, 3);
        v2->vt = (void *)&g_14200cf18;
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
    }
    return sub_1413792e0(a1, v2);
}
