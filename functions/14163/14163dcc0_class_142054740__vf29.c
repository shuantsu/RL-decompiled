/* class_142054740::vf29 @ 0x14163dcc0
 * name: class_142054740::vf29 (vtable); C name class_142054740__vf29
 * 169 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163dcf0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142054740 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf29(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163dcc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163dcc0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dcc0_1) == 104, "");

struct s_14163dcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dcc0_32) == 124, "");

// 0x14163dcc0 class_142054740__vf29 (169 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf29(uint64_t a1, struct s_14163dcc0_1 *a2, void *a3)
{
    struct s_14163dcc0_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (struct s_14163dcc0_32 *)a2->f0x28_64;
    if (v1->f0x78_32 - 17 <= 11) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            v2 = (void *)a2->f0x60_64;
            v3 = VCALL(v2, 4)(v2) /* likely */;
            v4 = *(uint128_u *)v3;
            v5 = *(uint128_u *)(v3 + 16);
            v6 = *(uint128_u *)(v3 + 32);
            *(uint128_u *)local_38 = v4;
            *(uint128_u *)local_18 = v6;
            *(uint128_u *)local_28 = v5;
            *(float_u *)&local_18[12] = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) * 0.05f;
            *(float_u *)&local_38[12] = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7)) * 0.05f;
            *(uint128_u *)a3 = *(uint128_u *)local_38;
            v7 = *(uint128_u *)local_18;
            *(float_u *)&local_28[12] = as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7)) * 0.05f;
            *(uint128_u *)(a3 + 16) = *(uint128_u *)local_28;
            *(uint128_u *)(a3 + 32) = v7;
            return 1;
        }
    }
    return 0;
}
