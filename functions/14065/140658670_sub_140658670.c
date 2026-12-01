/* sub_140658670 @ 0x140658670
 * 172 bytes, 11 blocks, 51 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140658670(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140658670 sub_140658670 (172 bytes)
// likely: the result (heuristic)
int8_t sub_140658670(void *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v5, v7;
    float v8;

    v1 = (void *)a5;
    if (a2 != 0) {
        if (a2 != 1) {
            if (a2 == 2) {
                v2 = (int64_t)a3 * 68;
                *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)a1 + v2 + 48);
                v3 = *(uint32_u *)(*(uint64_u *)a1 + v2 + 60);
                *(uint32_u *)v1 = v3;
            }
        } else {
            v4 = (int64_t)a3 * 68;
            *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)a1 + v4 + 44);
            v5 = *(uint32_u *)(*(uint64_u *)a1 + v4 + 56);
            *(uint32_u *)v1 = v5;
        }
    } else {
        v6 = (int64_t)a3 * 68;
        *(uint32_u *)a4 = *(uint32_u *)(*(uint64_u *)a1 + v6 + 40);
        v7 = *(uint32_u *)(*(uint64_u *)a1 + v6 + 52);
        *(uint32_u *)v1 = v7;
    }
    v8 = as_f32((uint32_t)((uint128_t)*(uint32_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1e-8f > v8) {
        if (1e-8f > as_f32((uint32_t)((uint128_t)*(uint32_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            *(uint32_u *)a4 = 0x3f800000;
            *(uint32_u *)v1 = 0x3f800000;
        }
    }
    return 1e-8f > v8;
}
