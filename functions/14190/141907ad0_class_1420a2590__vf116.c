/* class_1420a2590::vf116 @ 0x141907ad0
 * name: class_1420a2590::vf116 (vtable); C name class_1420a2590__vf116
 * 136 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141907b27 sub_141918380
 *   0x141907b48 sub_141918500
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 116, introduced)
 * vtable slots:
 *   slot 116 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf116(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_8, f0x168_64, f0x3b8_64, f0x3c0_64 */

struct s_141918380_2; /* likely: accessed elsewhere (types.h) */

struct s_141907ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[972];
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907ad0_32) == 976, "");

// 0x141907ad0 class_1420a2590__vf116 (136 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf116(struct class_1420a2590 *this, uint32_t a2, struct s_141918380_2 *a3)
{
    uint8_t v1;
    uint32_t v2;

    if ((this->f0xc_8 & 2) != 0) {
        return 0;
    }
    if (a2 >= (uint32_t)((this->f0x3c0_64 - this->f0x3b8_64) >> 2)) {
        return 0;
    }
    v1 = 0;
    if ((*(uint32_u *)(this->f0x168_64 + 972) & 0x100) == 0) {
        return v1;
    }
    v2 = this->f0x8_32;
    if (v2 == 1) {
        return sub_141918380(this, *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2)), a3);
    }
    if (v2 == 2) {
        v1 = (uint8_t)sub_141918500(this, *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2)), a3);
    }
    return v1;
}
