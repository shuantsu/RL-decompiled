/* class_142029a58::vf27 @ 0x141565050
 * name: class_142029a58::vf27 (vtable); C name class_142029a58__vf27
 * 49 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565060 class_142029220::vf27
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029a58 (slot 27, overrides class_142029220::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x142029a58 vtable_142029a58 [code]
 * interface:
 *   signature: i32@rax class_142029a58__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141565050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565050_1) == 88, "");

struct class_142029a58; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x141565050 class_142029a58__vf27 (49 bytes)
// likely: the result (heuristic)
int32_t class_142029a58__vf27(struct class_142029a58 *this, struct s_141565050_1 *a2)
{
    uint64_t v1;

    v1 = class_142029220__vf27((struct class_142029220 *)this, a2);
    if ((uint32_t)v1 == 0) {
        v1 = (uint32_t)((v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x50_64 != a2->f0x50_64)) + 1;
    }
    return v1;
}
