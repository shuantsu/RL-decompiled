/* class_141bb0018::vf11 @ 0x1404b3650
 * name: class_141bb0018::vf11 (vtable); C name class_141bb0018__vf11
 * 160 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b36b1 sub_14053f070
 *   0x1404b36d4 sub_14053ee90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb0018 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141bb0018 vtable_141bb0018 [code]
 * interface:
 *   signature: i64@rax class_141bb0018__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b3650_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404b3650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3650_2) == 24, "");

struct class_141bb0018; /* likely: a class, its layout is in types.h */

struct s_1404b3650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3650_32) == 48, "");

// 0x1404b3650 class_141bb0018__vf11 (160 bytes)
// likely: the result (heuristic)
void *class_141bb0018__vf11(struct class_141bb0018 *this, void *a2, struct s_1404b3650_2 *a3)
{
    struct s_1404b3650_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint8_t local_28[16];

    v1 = (struct s_1404b3650_32 *)a3->f0x10_64;
    *(uint64_u *)local_28 = 0;
    v2 = *(uint32_u *)a2;
    *(uint64_u *)&local_28[8] = v1->f0x28_64 & 0x200000000;
    v3 = *(uint128_u *)local_28;
    *(uint32_u *)a2 = (v2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        v4 = 128;
    } else if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        v4 = 130;
    } else {
        v4 = 128;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffd;
    *(uint32_u *)a2 = *(uint32_u *)a2 | v4;
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
