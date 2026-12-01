/* sub_14186ff30 @ 0x14186ff30
 * 59 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ff3e sub_14185a780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 36, class_142094140 slot 36, class_142094950 slot 36, class_142094e80 slot 36, class_1420953d8 slot 36, class_142095910 slot 36, class_142095e58 slot 36, class_1420963f8 slot 36, … (9 in all)
 * vtable slots:
 *   slot 36 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 36 of 0x142094140 vtable_142094140 [code]
 *   slot 36 of 0x142094950 vtable_142094950 [code]
 *   slot 36 of 0x142094e80 vtable_142094e80 [code]
 *   slot 36 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 36 of 0x142095910 vtable_142095910 [code]
 *   slot 36 of 0x142095e58 vtable_142095e58 [code]
 *   slot 36 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 36 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186ff30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186ff30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ff30_1) == 24, "");

struct s_14185a780_0; /* likely: accessed elsewhere (types.h) */

struct s_14186ff30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ff30_32) == 24, "");

// 0x14186ff30 sub_14186ff30 (59 bytes)
// likely: that there is no result (heuristic)
void sub_14186ff30(struct s_14185a780_0 *a1, struct s_14186ff30_1 *a2)
{
    struct s_14186ff30_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_14186ff30_32 *)sub_14185a780(a1, local_28);
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x4_32 = v1->f0x4_32;
    a2->f0x8_32 = v1->f0x8_32;
    a2->f0xc_32 = v1->f0xc_32;
    a2->f0x10_32 = v1->f0x10_32;
    a2->f0x14_32 = v1->f0x14_32;
    return;
}
