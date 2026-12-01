/* class_141a60a38::vf3 @ 0x14027f0d0
 * name: class_141a60a38::vf3 (vtable); C name class_141a60a38__vf3
 * 133 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027f114 sub_140280cb0
 *   0x14027f137 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: void class_141a60a38__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60a38::vf1 at 0x1402736e7, through class_141a60a38::vf3
 */
struct s_14027bd10_2; /* likely: accessed elsewhere (types.h) */

struct s_14027f0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[54];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f0d0_1) == 88, "");

struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x14027f0d0 class_141a60a38__vf3 (133 bytes)
// likely: that there is no result (heuristic)
void class_141a60a38__vf3(struct class_141a60a38 *this, struct s_14027f0d0_1 *a2, struct s_14027bd10_2 *a3, struct s_14027bd10_2 *a4, uint64_t a5)
{
    uint64_t v1;
    struct class_141a609d0 *v2;

    v1 = a5;
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)a3;
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)a4;
    sub_140280cb0(this, a2->f0x18_16, a3, a4, v1);
    v2 = (struct class_141a609d0 *)this->f0xa0_64;
    if (v2 != NULL) {
        v2->vt->vf3(v2, a2->f0x50_64, a3, a4, v1) /* likely */;
    }
    return;
}
