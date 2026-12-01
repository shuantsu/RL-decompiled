/* sub_1405ec140 @ 0x1405ec140
 * 292 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ec1b2 sub_1405dce20
 *   0x1405ec1cf sub_1402d7bd0
 *   0x1405ec1e6 sub_1405fcaa0
 *   0x1405ec1fc memcpy (import)
 *   0x1405ec20d sub_1405ce3e0
 *   0x1405ec21d sub_1405d12a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c34138 slot 98, class_141c344f0 slot 98, class_141c348f0 slot 98, class_141c34d00 slot 98, class_141c35118 slot 98, class_141c35520 slot 98, class_141c35928 slot 98, class_141c35d38 slot 98, … (32 in all)
 * vtable slots:
 *   slot 98 of 0x141c34138 vtable_141c34138 [code]
 *   slot 98 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 98 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 98 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 98 of 0x141c35118 vtable_141c35118 [code]
 *   slot 98 of 0x141c35520 vtable_141c35520 [code]
 *   slot 98 of 0x141c35928 vtable_141c35928 [code]
 *   slot 98 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 98 of 0x141c36510 vtable_141c36510 [code]
 *   slot 98 of 0x141c36918 vtable_141c36918 [code]
 *   slot 98 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 98 of 0x141c37118 vtable_141c37118 [code]
 *   slot 98 of 0x141c37518 vtable_141c37518 [code]
 *   slot 98 of 0x141c37918 vtable_141c37918 [code]
 *   slot 98 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 98 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: i32@rax sub_1405ec140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c35520::vf97 at 0x1405e2b01, through class_141c35520::vf98
 * virtual caller (likely): class_141c34d00::vf97 at 0x1405e3699, through class_141c34d00::vf98
 * virtual caller (likely): class_141c344f0::vf97 at 0x1405e4d31, through class_141c344f0::vf98
 * virtual caller (likely): class_141c38920::vf97 at 0x1405e6777, through class_141c38920::vf98
 * virtual caller (likely): class_141c35928::vf97 at 0x1405e6fe4, through class_141c35928::vf98
 * virtual caller (likely): class_141c38d28::vf97 at 0x1405e7d71, through class_141c38d28::vf98
 * virtual caller (likely): class_141c348f0::vf97 at 0x1405e8738, through class_141c348f0::vf98
 */
struct s_1405ec140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec140_1) == 16, "");

struct s_1405ec140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405ec140_32 * */
    uint8_t f0x90_8;
    uint8_t _pad_0x91[19];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[39];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec140_0) == 260, "");

struct s_1405ec140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec140_32) == 1236, "");

struct s_1405d12a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ec140 sub_1405ec140 (292 bytes)
// likely: the result (heuristic)
int32_t sub_1405ec140(struct s_1405ec140_0 *a1, struct s_1405ec140_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v3, v4;
    uint32_t v2;
    uint64_t v5;
    uint8_t local_28[16];

    if ((a1->f0x90_8 & 0x10) != 0 || a1->f0xa4_32 != *(uint32_u *)(a1->f0x88_64 + 1232)) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    if ((uint32_t)v1 == a2->f0x8_32 && a1->f0xd8_8 == a6) {
        sub_1405dce20(a2, (uint32_t)v1);
        v2 = a2->f0x8_32;
        v3 = v2 + v1;
        a2->f0x8_32 = v3;
        v4 = a2->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 32);
            a2->f0xc_32 = v5;
            sub_1405fcaa0(a2, v2, (uint32_t)v5, 32);
        }
        memcpy(a2->f0x0_64, a1->f0xc8_64, (int64_t)v1 << 5) /* likely */;
        sub_1405ce3e0(local_28, (void *)a1 + 264);
        sub_1405d12a0(a5, local_28);
        *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 224);
        *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)a1 + 240);
        *(uint32_u *)a4 = a1->f0x100_32;
        return 1;
    }
    return 0;
}
