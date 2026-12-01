/* sub_1410b0600 @ 0x1410b0600
 * 211 bytes, 9 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410b0600(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b06e0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1410b0600 sub_1410b0600 (211 bytes)
// likely: the result (heuristic)
int32_t sub_1410b0600(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9;

    v1 = a3;
    v2 = (uint64_t)a2 + (v1 << 2);
    if ((uint64_t)a2 >= v2) {
        return v1;
    }
    if (a3 >= 4) {
        v3 = *(uint32_u *)a1;
        do {
            v4 = v3 * 0x343fd + 0x269ec3;
            *(float_u *)a2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) * 2.3283064e-10f;
            v5 = v4 * 0x343fd + 0x269ec3;
            *(float_u *)(a2 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * 2.3283064e-10f;
            v6 = v5 * 0x343fd + 0x269ec3;
            *(float_u *)(a2 + 8) = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * 2.3283064e-10f;
            v7 = v6 * 0x343fd + 0x269ec3;
            *(float_u *)(a2 + 12) = as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * 2.3283064e-10f;
            a2 = a2 + 16;
            v3 = v7;
        } while ((uint64_t)a2 < v2 - 12);
        *(uint32_u *)a1 = v7;
        if ((uint64_t)a2 >= v2) {
            return (uint64_t)v7;
        }
    }
    v8 = *(uint32_u *)a1;
    do {
        v9 = v8 * 0x343fd + 0x269ec3;
        *(float_u *)a2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) * 2.3283064e-10f;
        a2 = a2 + 4;
        v8 = v9;
    } while ((uint64_t)a2 < v2);
    *(uint32_u *)a1 = v9;
    return (uint64_t)v9;
}
