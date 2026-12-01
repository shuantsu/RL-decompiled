/* class_1420a4200::vf0 @ 0x14194e590
 * name: class_1420a4200::vf0 (vtable); C name class_1420a4200__vf0
 * 80 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e5c3 sub_14194e970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4200 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420a4200 vtable_1420a4200 [code]
 * interface:
 *   signature: void class_1420a4200__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194e590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e590_1) == 28, "");

struct class_1420a4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_32, f0x44_32, f0x48_32, f0x4c_32 */

struct s_14194e590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e590_32) == 8924, "");

// 0x14194e590 class_1420a4200__vf0 (80 bytes)
// likely: that there is no result (heuristic)
void class_1420a4200__vf0(struct class_1420a4200 *this, struct s_14194e590_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x10_32;
    v2 = a2->f0x14_32;
    v3 = a2->f0x18_32;
    *(uint128_u *)((void *)this + 52) = *(uint128_u *)a2;
    this->f0x44_32 = v1;
    this->f0x48_32 = v2;
    this->f0x4c_32 = v3;
    sub_14194e970(this);
    this->f0x30_32 = *(uint32_u *)(this->f0x8_64 + 8920);
    return;
}
