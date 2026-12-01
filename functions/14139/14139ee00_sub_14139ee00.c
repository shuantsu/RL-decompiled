/* sub_14139ee00 @ 0x14139ee00
 * 105 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139ee19 sub_1414465b0
 *   0x14139ee2c class_14200eaf0::class_14200eaf0
 *   0x14139ee44 sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200eb30 g_14200eb30 stored
 * interface:
 *   signature: i64@rax sub_14139ee00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct class_14200eb30; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1414465b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14139ee00 sub_14139ee00 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_14139ee00(struct s_1414465b0_0 *a1, struct class_14200eb30 *a2)
{
    struct class_14200eb30 *v1;
    struct s_14135f680_0 *v2;
    uint64_t v3;

    v1 = (struct class_14200eb30 *)sub_1414465b0(a1, 56, (void *)a1 + 136) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    class_14200eaf0__ctor((struct class_14200eaf0 *)v1, a2);
    v1->vt = (void *)&g_14200eb30;
    v2 = (struct s_14135f680_0 *)a2->f0x30_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    v3 = a2->f0x30_64;
    v1->f0x30_64 = v3;
    return (v3 & 0xffffffffffffff00) | 1;
}
