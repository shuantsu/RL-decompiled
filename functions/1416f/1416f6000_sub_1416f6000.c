/* sub_1416f6000 @ 0x1416f6000
 * 620 bytes, 17 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6047 sub_1416ef2f0
 *   0x1416f61cb sub_1416ef290
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1416f6000(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f6000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3824];
    uint64_t f0xef0_64;
    uint8_t _pad_0xef8[16];
    uint64_t f0xf08_64;
    uint64_t f0xf10_64;
    uint64_t f0xf18_64;
    uint8_t _pad_0xf20[8];
    uint64_t f0xf28_64;
    uint64_t f0xf30_64;
    uint64_t f0xf38_64;
    uint8_t _pad_0xf40[304];
    uint32_t f0x1070_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6000_32) == 4212, "");

// 0x1416f6000 sub_1416f6000 (620 bytes)
// likely: the result (heuristic)
uint128_t sub_1416f6000(void *a1, void *a2)
{
    struct s_1416f6000_32 *v1;
    int64_t v2, v3, v5, v6, v7, v8, v9, v17, v18, v19;
    uint128_t v4;
    uint64_t v10, v12, v13, v16;
    int32_t v11, v14, v15;
    double v20;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xf08_64;
    v3 = v1->f0xf10_64;
    local_28 = *(uint128_u *)((void *)v1 + 3952);
    v4 = *(uint128_u *)a2;
    local_18 = v4;
    v5 = sub_1416ef2f0(&local_18, &local_28);
    v1->f0xf28_64 = v5;
    v6 = v5 / 1000000;
    v7 = v5 / 1000;
    if (v2 > 9223372036854774) {
        v8 = v6 > 0 ? v6 : 1;
    } else {
        v2 = v2 * 1000;
        v8 = v7 > 0 ? v7 : 1;
    }
    v1->f0xf30_64 = v2 / v8;
    if (v3 > 9223372036854774) {
        v9 = v6 > 0 ? v6 : 1;
    } else {
        v3 = v3 * 1000;
        v9 = v7 > 0 ? v7 : 1;
    }
    v1->f0xf38_64 = v3 / v9;
    v10 = *(uint64_u *)a2;
    if (v1->f0xef0_64 != v10) {
        v11 = v1->f0x1070_32;
        v1->f0xef0_64 = v10;
        v12 = v11 % 6;
        v13 = (uint64_t)v1 + (v12 << 3) + 4064;
        *(uint64_u *)v13 = v1->f0xf08_64 + v1->f0xf10_64;
        v4 = *(uint128_u *)a2;
        *(uint128_u *)((void *)v1 + ((v12 + 257) << 4)) = v4;
        v14 = v1->f0x1070_32 + 1;
        v1->f0x1070_32 = v14;
        if ((v14 > 5 ? 6 : v14) == 1) {
            v1->f0xf18_64 = v1->f0xf30_64 + v1->f0xf38_64;
        } else {
            if (v14 < 6) {
                v15 = 0;
            } else {
                v15 = v14 % 6;
            }
            v16 = v15;
            local_18 = *(uint128_u *)((void *)v1 + ((v16 + 257) << 4));
            v4 = *(uint128_u *)a2;
            local_28 = v4;
            v17 = sub_1416ef290(&local_28, &local_18);
            v18 = v17 == 0 ? 1 : v17;
            v19 = *(uint64_u *)v13 - *(uint64_u *)((void *)v1 + (v16 << 3) + 4064);
            if (v19 < 4294968) {
                v1->f0xf18_64 = v19 * 1000 / v18;
            } else {
                v20 = (double)v18 / 1000.0;
                v1->f0xf18_64 = f64_to_i64_trunc((double)v19 / v20);
                v4 = (uint128_t)as_u64(v20);
            }
        }
    }
    return v4;
}
