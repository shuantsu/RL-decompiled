/* class_141b87058::vf11 @ 0x14041b8e0
 * name: class_141b87058::vf11 (vtable); C name class_141b87058__vf11
 * 212 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041b976 sub_14053f070
 *   0x14041b998 sub_14053ee90
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b87058 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141b87058 vtable_141b87058 [code]
 * interface:
 *   signature: i64@rax class_141b87058__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041b8e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14041b8e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041b8e0_2) == 24, "");

struct class_141b87058; /* likely: a class, its layout is in types.h */

struct s_14041b8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041b8e0_32) == 48, "");

// 0x14041b8e0 class_141b87058__vf11 (212 bytes)
// likely: the result (heuristic)
void *class_141b87058__vf11(struct class_141b87058 *this, void *a2, struct s_14041b8e0_2 *a3)
{
    struct s_14041b8e0_32 *v1;
    uint64_t v2;
    uint128_t v3, v5;
    uint32_t v4, v6;
    uint8_t local_28[16];

    v1 = (struct s_14041b8e0_32 *)a3->f0x10_64;
    *(uint64_u *)local_28 = 0;
    v2 = v1->f0x28_64;
    *(uint64_u *)&local_28[8] = (uint32_t)v2 & 0x4000000;
    v3 = *(uint128_u *)local_28;
    if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        v4 = 1;
    } else {
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = v2 & 0x8000000000;
        v5 = *(uint128_u *)local_28;
        if (((uint64_t)v5 | (uint64_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        v6 = 128;
    } else if (v4 != 0) {
        v6 = 130;
    } else {
        v6 = 128;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffd;
    *(uint32_u *)a2 = *(uint32_u *)a2 | v6;
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
