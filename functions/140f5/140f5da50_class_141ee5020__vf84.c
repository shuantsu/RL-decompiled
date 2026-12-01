/* class_141ee5020::vf84 @ 0x140f5da50
 * name: class_141ee5020::vf84 (vtable); C name class_141ee5020__vf84
 * 37 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141cdf598::vf84
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee5020 (slot 84, overrides class_141cdf598::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141ee5020 vtable_141ee5020 [code]
 * interface:
 *   signature: void class_141ee5020__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee5020; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140f5da50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f5da50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5da50_32) == 312, "");

struct s_140f5da50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5da50_33) == 1356, "");

// 0x140f5da50 class_141ee5020__vf84 (37 bytes)
// likely: that there is no result (heuristic)
void class_141ee5020__vf84(struct class_141ee5020 *this, uint128_t a2)
{
    struct s_140f5da50_32 *v1;
    struct s_140f5da50_33 *v2;

    v1 = (struct s_140f5da50_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = (struct s_140f5da50_33 *)v1->f0x130_64;
        if (v2 != NULL) {
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) / v2->f0x548_f32), 0, 32);
        }
    }
    class_141cdf598__vf84((struct class_141cdf598 *)this, a2); return;
}
