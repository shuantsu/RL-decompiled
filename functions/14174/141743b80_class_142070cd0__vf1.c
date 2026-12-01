/* class_142070cd0::vf1 @ 0x141743b80
 * name: class_142070cd0::vf1 (vtable); C name class_142070cd0__vf1
 * 119 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743b99 sub_141743010
 *   0x141743bab sub_141743ca0
 *   0x141743bbe sub_141742f30
 *   0x141743bd8 sub_141742f30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070cd0 (slot 1, overrides class_142070cb0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142070cd0 vtable_142070cd0 [code]
 * interface:
 *   signature: i64@rax class_142070cd0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070cd0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_8, f0x78_64, f0x80_64, f0x88_8 */

struct s_141743010_0; /* likely: accessed elsewhere (types.h) */

struct s_141743b80_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[71];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743b80_16) == 137, "");

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

// 0x141743b80 class_142070cd0__vf1 (119 bytes)
// likely: the result (heuristic)
struct s_141743b80_16 *class_142070cd0__vf1(struct class_142070cd0 *this, uint8_t a2)
{
    struct s_141743b80_16 *v1;

    v1 = (struct s_141743b80_16 *)sub_141743010(this->f0x10_64);
    sub_141743ca0(this, v1, a2);
    sub_141742f30((void *)v1 + 128, this->f0x80_64);
    v1->f0x88_8 = this->f0x88_8;
    sub_141742f30((void *)v1 + 120, this->f0x78_64);
    v1->f0x40_8 = this->f0x40_8;
    return v1;
}
