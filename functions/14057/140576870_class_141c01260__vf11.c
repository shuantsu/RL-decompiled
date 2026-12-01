/* class_141c01260::vf11 @ 0x140576870
 * name: class_141c01260::vf11 (vtable); C name class_141c01260__vf11
 * 153 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057689e sub_14053f070
 *   0x1405768e5 sub_14053f070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c01260 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141c01260 vtable_141c01260 [code]
 * interface:
 *   signature: i64@rax class_141c01260__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140576870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576870_2) == 24, "");

struct class_141c01260; /* likely: a class, its layout is in types.h */

// 0x140576870 class_141c01260__vf11 (153 bytes)
// likely: the result (heuristic)
void *class_141c01260__vf11(struct class_141c01260 *this, void *a2, struct s_140576870_2 *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_38[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    v1 = *(uint128_u *)(a3->f0x10_64 + 32);
    if ((uint32_t)sub_14053f070(this, a3) != 0) {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = (uint32_t)v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) & 0x40000;
        v2 = *(uint128_u *)local_38;
        if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v3 = sub_14053f070(this, a3);
            *(uint32_u *)a2 = (((((uint32_t)v3 << 1) ^ *(uint32_u *)a2) & 2) ^ *(uint32_u *)a2) | 0x80;
        }
    }
    return a2;
}
