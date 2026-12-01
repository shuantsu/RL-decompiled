/* sub_1418bef10 @ 0x1418bef10
 * 188 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bef2d sub_1417bd9d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1418bef10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bef10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bef10_1) == 476, "");

struct s_1418bef10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bef10_0) == 488, "");

// 0x1418bef10 sub_1418bef10 (188 bytes)
// likely: the result (heuristic)
__regs_t sub_1418bef10(struct s_1418bef10_0 *a1, struct s_1418bef10_1 *a2)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1417bd9d0(a2, &local_38, /*out rax*/ &v1);
    v2 = a1->f0x1dc_f32;
    v3 = a1->f0x1d8_f32;
    v4 = v2 * as_f32(local_34);
    v5 = a1->f0x1e0_f32;
    v6 = a2->f0x1d8_f32;
    if (v3 * as_f32(local_38) + v4 + v5 * as_f32(local_30) + a1->f0x1e4_f32 >= v6) {
        return __regs(/*rax*/ (v1 & 0xffffffffffffff00) | (uint8_t)(v6 > v3 * as_f32(local_2c) + v2 * as_f32(local_28) + v5 * as_f32(local_24) + a1->f0x1e4_f32), /*xmm0*/ (uint128_t)as_u32(v4));
    }
    return __regs(/*rax*/ (v1 & 0xffffffffffffff00) | 1, /*xmm0*/ (uint128_t)as_u32(v4));
}
