/* class_142073140::vf2 @ 0x1417727c0
 * name: class_142073140::vf2 (vtable); C name class_142073140__vf2
 * 61 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417727e0 sub_141798800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073140 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142073140 vtable_142073140 [code]
 * interface:
 *   signature: i8@rax class_142073140__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073140; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141798800_1; /* likely: accessed elsewhere (types.h) */

struct s_1417727c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141798800_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417727c0_32) == 32, "");

struct s_141798800_0; /* likely: accessed elsewhere (types.h) */

// 0x1417727c0 class_142073140__vf2 (61 bytes)
// likely: the result (heuristic)
int8_t class_142073140__vf2(struct class_142073140 *this, uint32_t a2, struct s_141798800_1 *a3)
{
    uint64_t v1;

    sub_141798800(*(uint64_u *)(this->f0x10_64 + 24), a3, 0, /*out rax*/ &v1);
    *(uint8_t *)(a2 + *(uint64_u *)(this->f0x10_64 + 16)) = v1;
    return 1;
}
