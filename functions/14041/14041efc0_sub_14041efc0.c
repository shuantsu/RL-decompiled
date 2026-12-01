/* sub_14041efc0 @ 0x14041efc0
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b87240 slot 5, class_141b87330 slot 5, class_141b944e0 slot 5, class_141bf2278 slot 5, class_141c09d40 slot 5, class_141c09d90 slot 5, class_141d241e8 slot 5, class_141d24238 slot 5, … (23 in all)
 * vtable slots:
 *   slot 5 of 0x141b87240 vtable_141b87240 [code]
 *   slot 5 of 0x141b87330 vtable_141b87330 [code]
 *   slot 5 of 0x141b944e0 vtable_141b944e0 [code]
 *   slot 5 of 0x141bf2278 vtable_141bf2278 [code]
 *   slot 5 of 0x141c09d40 vtable_141c09d40 [code]
 *   slot 5 of 0x141c09d90 vtable_141c09d90 [code]
 *   slot 5 of 0x141d241e8 vtable_141d241e8 [code]
 *   slot 5 of 0x141d24238 vtable_141d24238 [code]
 *   slot 5 of 0x141d24288 vtable_141d24288 [code]
 *   slot 5 of 0x141d242d8 vtable_141d242d8 [code]
 *   slot 5 of 0x141d24328 vtable_141d24328 [code]
 *   slot 5 of 0x141d24378 vtable_141d24378 [code]
 *   slot 5 of 0x141d243c8 vtable_141d243c8 [code]
 *   slot 5 of 0x141d24418 vtable_141d24418 [code]
 *   slot 5 of 0x141d244c0 vtable_141d244c0 [code]
 *   slot 5 of 0x141d24510 vtable_141d24510 [code]
 * interface:
 *   signature: void sub_14041efc0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041efc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041efc0_0) == 48, "");

// 0x14041efc0 sub_14041efc0 (35 bytes)
void sub_14041efc0(struct s_14041efc0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 238)(v2, v1) /* likely */; return;
}
