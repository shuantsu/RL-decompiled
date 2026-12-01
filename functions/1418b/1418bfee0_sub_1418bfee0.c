/* sub_1418bfee0 @ 0x1418bfee0
 * 301 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bff31 sub_1417bd820
 *   0x1418bff3d sub_1417bd8c0
 *   0x1418bff45 sub_1417bd820
 *   0x1418bffee sub_1418bfa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418bfee0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bfee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bfee0_0) == 476, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bfee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bfee0_32) == 48, "");

// 0x1418bfee0 sub_1418bfee0 (301 bytes)
// likely: that there is no result (heuristic)
void sub_1418bfee0(struct s_1418bfee0_0 *a1, struct s_1417bd820_0 *a2)
{
    struct s_1418bfee0_32 *v1;
    float v2, v3, v4, v5, v6;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)local_30 = 0;
    local_38 = 0x3f800000;
    local_34 = 0;
    sub_1417bd8c0(sub_1417bd820(a2), local_58);
    v1 = (struct s_1418bfee0_32 *)sub_1417bd820(a1);
    v2 = v1->f0x28_f32;
    v3 = v1->f0x24_f32;
    v4 = v1->f0x2c_f32;
    v5 = *(float_u *)local_30 + (v3 * *(float_u *)&local_58[12] + v2 * *(float_u *)local_48 + v4 * *(float_u *)&local_48[4]);
    v6 = *(float_u *)&local_30[4] + (v3 * *(float_u *)&local_48[8] + v2 * *(float_u *)&local_48[12] + v4 * as_f32(local_38));
    local_68 = as_u32(as_f32(local_34) + (v3 * *(float_u *)local_58 + v2 * *(float_u *)&local_58[4] + v4 * *(float_u *)&local_58[8]));
    local_64 = as_u32(v5);
    local_60 = as_u32(v6);
    local_5c = a1->f0x1d8_32;
    sub_1418bfa50(a2, &local_68);
    return;
}
