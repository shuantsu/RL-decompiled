/* class_1420a5800::vf1 @ 0x141968570
 * name: class_1420a5800::vf1 (vtable); C name class_1420a5800__vf1
 * 111 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141968599 sub_141968e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5800 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: void class_1420a5800__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x90_32, f0x94_32, f0x98_32, f0xc0_32 */

struct s_141968570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968570_1) == 28, "");

struct s_141968570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8924];
    uint32_t f0x22dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968570_32) == 8928, "");

// 0x141968570 class_1420a5800__vf1 (111 bytes)
// likely: that there is no result (heuristic)
void class_1420a5800__vf1(struct class_1420a5800 *this, struct s_141968570_1 *a2)
{
    uint32_t v1, v2, v3;

    this->f0xc0_32 = *(uint32_u *)(*(uint64_u *)this->f0x8_64 + 8924);
    sub_141968e70(this);
    v1 = a2->f0x18_32;
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)a2;
    this->f0x90_32 = v2;
    this->f0x94_32 = v3;
    this->f0x98_32 = v1;
    return;
}
