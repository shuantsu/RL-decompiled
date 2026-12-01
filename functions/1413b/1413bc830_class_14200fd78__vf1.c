/* class_14200fd78::vf1 @ 0x1413bc830
 * name: class_14200fd78::vf1 (vtable); C name class_14200fd78__vf1
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc848 sub_1413bb1e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fd78 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_14137a820_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bc830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc830_32) == 32, "");

// 0x1413bc830 class_14200fd78__vf1 (38 bytes)
// likely: the result (heuristic)
struct s_14137a820_0 *class_14200fd78__vf1(struct class_14200fd78 *this, struct s_14137a820_0 *a2)
{
    sub_1413bb1e0(a2, *(uint64_u *)(this->f0x38_64 + 24), this->f0x30_64);
    return a2;
}
