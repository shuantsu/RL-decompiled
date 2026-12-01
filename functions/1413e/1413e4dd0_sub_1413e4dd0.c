/* sub_1413e4dd0 @ 0x1413e4dd0
 * 309 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4def sub_1413e47a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e4dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e4dd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e4dd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4dd0_2) == 16, "");

struct s_1413e4dd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4dd0_1) == 20, "");

struct s_1413e4dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4dd0_0) == 12, "");

// 0x1413e4dd0 sub_1413e4dd0 (309 bytes)
// likely: the result (heuristic)
int32_t sub_1413e4dd0(struct s_1413e4dd0_0 *a1, struct s_1413e4dd0_1 *a2, struct s_1413e4dd0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint128_t v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = sub_1413e47a0(a1, a2->f0x0_32, &local_28);
    a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v1;
    v2 = local_28;
    if (v2 == 0) {
        a2->f0xc_32 = a2->f0xc_32 + local_24;
    } else if (v2 == 1) {
        a2->f0x10_32 = a2->f0x10_32 + local_24;
    } else {
        if (v2 != 2) {
            if (v2 == 3) {
                v3 = local_1c + a2->f0xc_32;
                v4 = local_18 + a2->f0x10_32;
                v5 = v_sitof32x4((uint128_t)(local_20 + a2->f0x10_32));
                a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_24 + a2->f0xc_32))) * a1->f0x8_f32;
                a3->f0x4_f32 = as_f32((uint32_t)v5) * a1->f0x8_f32;
                a3->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) * a1->f0x8_f32;
                a3->f0xc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) * a1->f0x8_f32;
                a2->f0xc_32 = v3;
                a2->f0x10_32 = v4;
                return 2;
            }
            return 0;
        }
        a2->f0xc_32 = a2->f0xc_32 + local_24;
        a2->f0x10_32 = a2->f0x10_32 + local_20;
    }
    a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0xc_32)) * a1->f0x8_f32;
    a3->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_32)) * a1->f0x8_f32;
    return 1;
}
