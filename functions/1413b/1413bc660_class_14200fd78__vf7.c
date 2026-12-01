/* class_14200fd78::vf7 @ 0x1413bc660
 * name: class_14200fd78::vf7 (vtable); C name class_14200fd78__vf7
 * 35 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   ceilf
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14200fd78 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf7(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bc660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bc660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc660_32) == 32, "");

struct s_1413bc660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bc660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc660_33) == 72, "");

struct s_1413bc660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc660_34) == 112, "");

// 0x1413bc660 class_14200fd78__vf7 (35 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf7(struct class_14200fd78 *this)
{
    ceilf(*(uint64_u *)(this->f0x38_64 + 24)) /* likely */; return;
}
