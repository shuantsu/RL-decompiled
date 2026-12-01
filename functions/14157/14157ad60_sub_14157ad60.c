/* sub_14157ad60 @ 0x14157ad60
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157ad7d sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157ad60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14157ad60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ad60_32) == 28, "");

// 0x14157ad60 sub_14157ad60 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14157ad60(struct class_142027df0 *a1, void *a2)
{
    struct s_14157ad60_32 *v1, *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a2;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_14157ad60_32 *)a1->f0x38_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x38_64 = (uint64_t)v1;
    return;
}
