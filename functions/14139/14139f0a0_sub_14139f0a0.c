/* sub_14139f0a0 @ 0x14139f0a0
 * 125 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139f0b9 sub_1414465b0
 *   0x14139f0cc class_14200eaf0::class_14200eaf0
 *   0x14139f0e7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ec20 g_14200ec20 stored
 * interface:
 *   signature: i64@rax sub_14139f0a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct class_14200ec20; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x3c_32, f0x40_8 */

struct s_1414465b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139f0a0 sub_14139f0a0 (125 bytes)
// likely: the result (heuristic)
struct class_14200ec20 *sub_14139f0a0(struct s_1414465b0_0 *a1, struct class_14200ec20 *a2)
{
    struct class_14200ec20 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct class_14200ec20 *)sub_1414465b0(a1, 72, (void *)a1 + 136) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_14200eaf0__ctor((struct class_14200eaf0 *)v1, a2);
    v1->vt = (void *)&g_14200ec20;
    v2 = (void *)a2->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
    }
    v1->f0x30_64 = a2->f0x30_64;
    v3 = a2->f0x3c_32;
    v1->f0x38_32 = a2->f0x38_32;
    v1->f0x3c_32 = v3;
    v1->f0x40_8 = a2->f0x40_8;
    return (struct class_14200ec20 *)1;
}
