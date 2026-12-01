/* sub_1407ff990 @ 0x1407ff990
 * 292 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ffa7e sub_14097a510
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1407ff990(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ff990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64; /* pointer */
    uint32_t f0x470_32;
    uint8_t _pad_0x474[4];
    uint64_t f0x478_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff990_32) == 1152, "");

// 0x1407ff990 sub_1407ff990 (292 bytes)
// likely: the result (heuristic)
int8_t sub_1407ff990(float a1, float a2, float a3, float a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    struct s_1407ff990_32 *v1;
    float v2;
    int32_t v3, v7;
    uint64_t v4;
    void *v5, *v6;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1407ff990_32 *)a5;
    local_98 = as_u32(a1);
    local_94 = as_u32(a2);
    local_a8 = 0x3f800000;
    local_a4 = 0x3f800000;
    v2 = (a3 + a4) * 0.5f;
    local_90 = as_u32(v2);
    local_a0 = as_u32(a4 - v2);
    if ((int32_t)v1->f0x470_32 >= 1) {
        v3 = 0;
        for (;;) {
            v4 = v3;
            local_58 = 0;
            v5 = (void *)((v4 << 6) + v1->f0x478_64);
            local_78 = 0;
            v6 = (void *)(v4 * 80 + v1->f0x468_64);
            local_68 = 0;
            local_50 = 0x3f800000;
            local_4c = 0xffffffff;
            local_48 = 0;
            local_38 = 0;
            local_28 = 0;
            local_20 = 0;
            local_18 = 0xffffffff;
            local_14 = 0;
            local_88 = 0x3f800000;
            local_84 = 0x3f800000;
            local_80 = 0x3f800000;
            rax = sub_14097a510(v6, &local_78, v5, &local_88, &local_98, &local_a8);
            if ((uint32_t)rax == 0) break;
            v7 = v3 + 1;
            if (v7 >= (int32_t)v1->f0x470_32) {
                return 0;
            }
            v3 = v7;
        }
        return 1;
    }
    return 0;
}
