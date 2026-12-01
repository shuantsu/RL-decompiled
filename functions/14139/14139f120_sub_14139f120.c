/* sub_14139f120 @ 0x14139f120
 * 123 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139f139 sub_1414465b0
 *   0x14139f15c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200ed70 g_14200ed70 stored
 * interface:
 *   signature: i64@rax sub_14139f120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct class_14200ed70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32 */

struct s_1414465b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139f120 sub_14139f120 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_14139f120(struct s_1414465b0_0 *a1, struct class_14200ed70 *a2)
{
    struct class_14200ed70 *v1;
    void *v2;
    uint32_t v3, v4;

    v1 = (struct class_14200ed70 *)sub_1414465b0(a1, 32, (void *)a1 + 136) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->vt = (void *)&g_14200ea30;
    v2 = (void *)a2->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
    }
    v1->f0x8_64 = a2->f0x8_64;
    v1->vt = (void *)&g_14200ed70;
    v3 = a2->f0x14_32;
    v1->f0x10_32 = a2->f0x10_32;
    v1->f0x14_32 = v3;
    v4 = a2->f0x18_32;
    v1->f0x18_32 = v4;
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}
