/* sub_141629470 @ 0x141629470
 * 53 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162948b sub_141629180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 8, class_142025278 slot 8, class_142025398 slot 8, class_1420275a8 slot 8, class_142027670 slot 8, class_142027790 slot 8, class_142027860 slot 8, class_142027918 slot 8, … (137 in all)
 * vtable slots:
 *   slot 8 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 8 of 0x142025278 vtable_142025278 [code]
 *   slot 8 of 0x142025398 vtable_142025398 [code]
 *   slot 8 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 8 of 0x142027670 vtable_142027670 [code]
 *   slot 8 of 0x142027790 vtable_142027790 [code]
 *   slot 8 of 0x142027860 vtable_142027860 [code]
 *   slot 8 of 0x142027918 vtable_142027918 [code]
 *   slot 8 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 8 of 0x142027a88 vtable_142027a88 [code]
 *   slot 8 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 8 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 8 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 8 of 0x142028248 vtable_142028248 [code]
 *   slot 8 of 0x142028320 vtable_142028320 [code]
 *   slot 8 of 0x142028440 vtable_142028440 [code]
 * interface:
 *   signature: i64@rax sub_141629470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141629470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141629470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629470_0) == 48, "");

struct s_141629470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629470_32) == 113, "");

// 0x141629470 sub_141629470 (53 bytes)
// likely: the result (heuristic)
void *sub_141629470(struct s_141629470_0 *a1, void *a2, void *a3)
{
    if (((*(uint8_t *)(a1->f0x28_64 + 112) >> 1) & 1) == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_141629180(a1, a2, a3);
    return a2;
}
