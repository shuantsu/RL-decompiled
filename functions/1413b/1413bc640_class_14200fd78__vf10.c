/* class_14200fd78::vf10 @ 0x1413bc640
 * name: class_14200fd78::vf10 (vtable); C name class_14200fd78__vf10
 * 30 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14200fd78 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bc640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bc640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc640_32) == 32, "");

struct s_1413bc640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc640_33) == 72, "");

// 0x1413bc640 class_14200fd78__vf10 (30 bytes)
// likely: the result (heuristic)
void *class_14200fd78__vf10(struct class_14200fd78 *this, void *a2)
{
    *(uint128_u *)a2 = v_fmul32x4(*(uint128_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 96), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    return a2;
}
