/* sub_14139efc0 @ 0x14139efc0
 * 107 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139efd9 sub_1414465b0
 *   0x14139efec class_14200eaf0::class_14200eaf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200eef0 g_14200eef0 stored
 * interface:
 *   signature: i64@rax sub_14139efc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct class_14200eef0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

struct s_1414465b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139efc0 sub_14139efc0 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_14139efc0(struct s_1414465b0_0 *a1, struct class_14200eef0 *a2)
{
    struct class_14200eef0 *v1;
    uint32_t v2;

    v1 = (struct class_14200eef0 *)sub_1414465b0(a1, 64, (void *)a1 + 136) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    class_14200eaf0__ctor((struct class_14200eaf0 *)v1, a2);
    v1->vt = (void *)&g_14200eef0;
    v1->f0x30_32 = a2->f0x30_32;
    v1->f0x34_32 = a2->f0x34_32;
    v1->f0x38_32 = a2->f0x38_32;
    v2 = a2->f0x3c_32;
    v1->f0x3c_32 = v2;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
