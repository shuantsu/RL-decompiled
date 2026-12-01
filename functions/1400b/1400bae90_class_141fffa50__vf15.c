/* class_141fffa50::vf15 @ 0x1400bae90
 * name: class_141fffa50::vf15 (vtable); C name class_141fffa50__vf15
 * 195 bytes, 3 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400baeef sub_14009ce90
 *   0x1400baf15 memset (import)
 *   0x1400baf38 sub_14009d740
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fffa50 (slot 15, overrides class_141fff970::vf15) [likely]
 * vtable slots:
 *   slot 15 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fffa50__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141fff970::vf18 at 0x1400c0d8e, through class_141fff970::vf15
 */
struct s_1400bae90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bae90_2) == 40, "");

struct s_1400bae90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bae90_1) == 40, "");

struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64, f0xc8_64, f0xf0_64 */

// 0x1400bae90 class_141fffa50__vf15 (195 bytes)
// likely: the result (heuristic)
void *class_141fffa50__vf15(struct class_141fffa50 *this, struct s_1400bae90_1 *a2, struct s_1400bae90_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6, v7;

    v1 = (void *)this->f0xf0_64;
    v2 = this->f0x30_64;
    v3 = (void *)this->f0x68_64;
    v4 = v1 + (v2 << 4);
    sub_14009ce90(v1, v4, a2->f0x20_64, a2->f0x18_64, a3->f0x20_64, a3->f0x18_64);
    v5 = a2->f0x18_64;
    v6 = (v2 << 1) - v5;
    v7 = a3->f0x18_64;
    if (v6 != v7) {
        memset(v1 + (v5 << 3) + (v7 << 3), 0, (v6 - v7) << 3) /* likely */;
    }
    sub_14009d740(v3, v4, v1, this->f0x38_64, this->f0xc8_64, v2);
    return (void *)this + 72;
}
