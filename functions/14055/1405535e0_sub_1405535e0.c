/* sub_1405535e0 @ 0x1405535e0
 * 114 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055360b (indirect)
 *   0x140553614 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1424f69b0 g_1424f69b0 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b258 slot 7, class_141b7b2c0 slot 7, class_141b7b338 slot 7, class_141b7b408 slot 7, class_141b83ce8 slot 7, class_141b858f8 slot 7, class_141b85978 slot 7, class_141b85a50 slot 7, … (373 in all)
 * vtable slots:
 *   slot 7 of 0x141b7b258 vtable_141b7b258 [code]
 *   slot 7 of 0x141b7b2c0 vtable_141b7b2c0 [code]
 *   slot 7 of 0x141b7b338 vtable_141b7b338 [code]
 *   slot 7 of 0x141b7b408 vtable_141b7b408 [code]
 *   slot 7 of 0x141b83ce8 vtable_141b83ce8 [code]
 *   slot 7 of 0x141b858f8 vtable_141b858f8 [code]
 *   slot 7 of 0x141b85978 vtable_141b85978 [code]
 *   slot 7 of 0x141b85a50 vtable_141b85a50 [code]
 *   slot 7 of 0x141b85aa0 vtable_141b85aa0 [code]
 *   slot 7 of 0x141b85af0 vtable_141b85af0 [code]
 *   slot 7 of 0x141b85b40 vtable_141b85b40 [code]
 *   slot 7 of 0x141b85bb8 vtable_141b85bb8 [code]
 *   slot 7 of 0x141b85c78 vtable_141b85c78 [code]
 *   slot 7 of 0x141b85cf8 vtable_141b85cf8 [code]
 *   slot 7 of 0x141b85d78 vtable_141b85d78 [code]
 *   slot 7 of 0x141b85df8 vtable_141b85df8 [code]
 * interface:
 *   signature: void sub_1405535e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d23ee8::vf1 at 0x140a33121, through class_141d23ee8::vf7_off8
 * virtual caller (likely): sub_140b9b670 at 0x140b9b6b6, through class_141d61338::vf7
 * virtual caller (likely): sub_140b9c4f0 at 0x140b9c5da, through class_141d612e0::vf7
 * virtual caller (likely): class_141dfaab0::~class_141dfaab0 at 0x140c6a7c5, through class_141dfaab0::vf7_off800
 * virtual caller (likely): class_141dfaab0::vf77 at 0x140cd8bab, through class_141dfaab0::vf7_off800
 */
struct s_1405535e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1405535e0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405535e0_0) == 36, "");

struct s_1405535e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405535e0_32) == 24, "");

// 0x1405535e0 sub_1405535e0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1405535e0(struct s_1405535e0_0 *a1)
{
    uint32_t v1;
    struct s_1405535e0_32 *v2;
    void *v3;

    if (*(uint32_u *)&g_1423b8e34 != 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    a1->f0x20_32 = v1 & 0xfffffffe;
    if (*(uint32_u *)&g_1424f69b0 != 0) {
        VCALL(a1, 5)(a1) /* likely */;
        VCALL(a1, 3)(a1) /* likely */;
    }
    if (*(uint32_u *)&g_1423c1708 != 0) {
        return;
    }
    v2 = (struct s_1405535e0_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v2->f0x10_64 = a1->f0x18_64;
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        *(uint64_u *)v3 = a1->f0x10_64;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    return;
}
