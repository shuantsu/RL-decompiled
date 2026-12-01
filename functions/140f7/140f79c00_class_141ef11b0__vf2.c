/* class_141ef11b0::vf2 @ 0x140f79c00
 * name: class_141ef11b0::vf2 (vtable); C name class_141ef11b0__vf2
 * 327 bytes, 3 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9a00
 * calls:
 *   0x140f79c81 sub_1402d3fe0
 *   0x140f79cde sub_1402d3fe0
 *   0x140f79d08 sub_140f0db20
 *   0x140f79d1b sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef11b0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141ef11b0 vtable_141ef11b0 [code]
 * interface:
 *   signature: void class_141ef11b0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f79c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79c00_1) == 66, "");

struct class_141ef11b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140f0db20_0; /* likely: accessed elsewhere (types.h) */

// 0x140f79c00 class_141ef11b0__vf2 (327 bytes)
// likely: that there is no result (heuristic)
void class_141ef11b0__vf2(struct class_141ef11b0 *this, struct s_140f79c00_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v4;
    struct s_140f0db20_0 *v5;
    uint64_t v6;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_40;
    uint8_t local_30[8];

    v1 = *(uint32_u *)a6;
    v2 = *(uint32_u *)a5;
    v3 = *(uint32_u *)a4;
    v4 = *(uint32_u *)a3;
    a6 = (uint64_t)&local_b8;
    local_88 = 0;
    *(uint128_u *)local_80 = 0;
    local_b8 = a2->f0x0_64;
    local_b0 = *(uint128_u *)((void *)a2 + 8);
    local_a0 = *(uint128_u *)((void *)a2 + 24);
    local_90 = a2->f0x28_64;
    sub_1402d3fe0(&local_88, (void *)a2 + 48);
    *(uint8_t *)&local_80[8] = a2->f0x40_8;
    *(uint8_t *)&local_80[9] = a2->f0x41_8;
    a6 = (uint64_t)&local_b8;
    v5 = (struct s_140f0db20_0 *)this->f0x8_64;
    a5 = (uint64_t)&local_70;
    local_40 = 0;
    *(uint64_u *)local_30 = 0;
    local_70 = local_b8;
    local_68 = local_b0;
    local_58 = local_a0;
    local_48 = local_90;
    sub_1402d3fe0(&local_40, &local_88);
    *(uint8_t *)local_30 = *(uint8_t *)&local_80[8];
    *(uint8_t *)&local_30[1] = *(uint8_t *)&local_80[9];
    sub_140f0db20(v5, &local_70, v4, v3, v2, v1);
    *(uint64_u *)local_80 = 0;
    v6 = local_88;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
