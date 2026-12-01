/* class_14201c170::vf31 @ 0x141516760
 * name: class_14201c170::vf31 (vtable); C name class_14201c170__vf31
 * 32 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141516780
 *   sub_141516a80
 *   sub_141515950
 *   sub_141515bb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c170 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf31(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141516760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516760_1) == 20, "");

struct class_14201c170; /* likely: a class, its layout is in types.h */

struct s_1413c1750_0; /* likely: accessed elsewhere (types.h) */

// 0x141516760 class_14201c170__vf31 (32 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf31(struct class_14201c170 *this, struct s_141516760_1 *a2, struct s_1413c1750_0 *a3)
{
    uint8_t v1;

    v1 = a2->f0x10_32;
    if ((v1 & 4) != 0) {
        sub_141516780(this, a2, a3); return;
    }
    if ((v1 & 8) != 0) {
        sub_141516a80(this, a2, a3); return;
    }
    if ((v1 & 0x10) != 0) {
        sub_141515950(this, a2, a3); return;
    }
    sub_141515bb0(this, a2, a3); return;
}
