/* sub_14170dc80 @ 0x14170dc80
 * 307 bytes, 29 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14170dc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170dc80 sub_14170dc80 (307 bytes)
// likely: the result (heuristic)
int32_t sub_14170dc80(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)a4;
    v2 = *(uint32_u *)a3;
    if (v1 >= a2 || (uint32_t)((int32_t)*(int8_t *)(a1 + v1) - 43) > 58) {
        *(uint32_u *)a3 = v2;
        *(uint64_u *)a4 = v1;
        return (v2 >> 3) & 1;
    }
    __unreachable();
}
