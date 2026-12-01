/* class_142070cb0::vf1 @ 0x141743c00
 * name: class_142070cb0::vf1 (vtable); C name class_142070cb0__vf1
 * 94 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743c22 sub_1417429b0
 *   0x141743c2d sub_141743050
 *   0x141743c3f sub_141743ca0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070cb0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142070cb0 vtable_142070cb0 [code]
 * interface:
 *   signature: i64@rax class_142070cb0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070cb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_8 */

struct s_141743050_0; /* likely: accessed elsewhere (types.h) */

struct s_141743c00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743c00_16) == 65, "");

// 0x141743c00 class_142070cb0__vf1 (94 bytes)
// likely: the result (heuristic)
struct s_141743c00_16 *class_142070cb0__vf1(struct class_142070cb0 *this, uint8_t a2)
{
    struct s_141743050_0 *v1;
    struct s_141743c00_16 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141743050_0 *)this->f0x10_64;
    v2 = (struct s_141743c00_16 *)sub_141743050(v1, sub_1417429b0(shadow_0, (void *)this + 24));
    sub_141743ca0(this, v2, a2);
    v2->f0x40_8 = this->f0x40_8;
    return v2;
}
