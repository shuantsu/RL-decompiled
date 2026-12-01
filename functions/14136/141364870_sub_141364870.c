/* sub_141364870 @ 0x141364870
 * 133 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136489c (indirect)
 *   0x1413648b0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 15, class_141dfd7b0 slot 15, class_142008610 slot 15, class_1420086e0 slot 15, class_14200e958 slot 15, class_14200f1f0 slot 15, class_142012700 slot 15, class_142012a78 slot 15, … (11 in all)
 * vtable slots:
 *   slot 15 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 15 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 15 of 0x142008610 vtable_142008610 [code]
 *   slot 15 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 15 of 0x14200e958 vtable_14200e958 [code]
 *   slot 15 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 15 of 0x142012700 vtable_142012700 [code]
 *   slot 15 of 0x142012a78 vtable_142012a78 [code]
 *   slot 15 of 0x142013918 vtable_142013918 [code]
 *   slot 15 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 15 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: void sub_141364870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141364870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141364870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364870_0) == 40, "");

struct s_141364870_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364870_1) == 32, "");

struct s_141364870_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364870_32) == 32, "");

// 0x141364870 sub_141364870 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141364870(struct s_141364870_0 *a1, struct s_141364870_1 *a2, void *a3)
{
    void *v1;
    struct s_141364870_32 *v2;

    if (a1->f0x20_64 == 0) {
        if (a3 == NULL) {
            v1 = *(ptr_u *)&g_14251f348;
            a3 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
        }
        a1->f0x20_64 = VCALL(a3, 9)(a3, 32, 16, 0) /* likely */;
    }
    v2 = (struct s_141364870_32 *)a1->f0x20_64;
    v2->f0x0_32 = a2->f0x0_32;
    v2->f0x4_32 = a2->f0x4_32;
    v2->f0x8_32 = a2->f0x8_32;
    v2->f0xc_32 = a2->f0xc_32;
    v2->f0x10_32 = a2->f0x10_32;
    v2->f0x14_32 = a2->f0x14_32;
    v2->f0x18_32 = a2->f0x18_32;
    v2->f0x1c_32 = a2->f0x1c_32;
    return;
}
