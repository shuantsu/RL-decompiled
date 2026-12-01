/* sub_1400c1420 @ 0x1400c1420
 * 267 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c1467 sub_1400be7b0
 * structure: 5 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c1420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c1420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c1420_0) == 24, "");

// 0x1400c1420 sub_1400c1420 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_1400c1420(struct s_1400c1420_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 == 0 || a3 == -1) {
        if (a3 == -1) {
            v1 = a1->f0x10_64;
        } else {
            local_48 = *(uint128_u *)a1;
            v2 = (uint64_t)&local_48;
            v3 = a2;
            v1 = sub_1400be7b0(v2, v3);
        }
    } else {
        local_38 = *(uint128_u *)&a1->f0x8_64;
        v4 = (uint64_t)&local_38;
        v5 = a3 + 1;
        v1 = sub_1400be7b0(v4, v5);
    }
    local_50 = v1;
    v6 = local_50;
    v7 = a2 * v6;
    v8 = mulhi_u64(a2, v6);
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    v11 = v9 - v7;
    v12 = v9 < v7;
    a1->f0x0_64 = v11;
    v13 = v10 - v8;
    local_58 = v1;
    v14 = local_58;
    v15 = a3 * v14;
    v16 = v13 - v12;
    v17 = -(int32_t)(v10 < v8) - mulhi_u64(a3, v14) - (v13 < v12) + a1->f0x10_64;
    v18 = v16 - v15;
    a1->f0x8_64 = v18;
    v19 = v16 < v15;
    v20 = v17 - v19;
    a1->f0x10_64 = v20;
    if (v17 != v19) {
        v21 = v11;
        v22 = v18;
        goto L_b9;
    }
L_b10:
    if (v18 <= a3 && (v18 != a3 || v11 < a2)) {
        return v1;
    }
    v21 = v11;
    v22 = v18;
    for (;;) {
    L_b9:
        v11 = v21 - a2;
        v23 = v21 < a2;
        a1->f0x0_64 = v11;
        v24 = v22 - a3;
        v18 = v24 - v23;
        a1->f0x8_64 = v18;
        v20 = v20 + (-(int32_t)(v22 < a3) - (uint64_t)(v24 < v23));
        a1->f0x10_64 = v20;
        v1 = v1 + 1;
        if (v20 == 0) goto L_b10;
        v21 = v11;
        v22 = v18;
    }
}
