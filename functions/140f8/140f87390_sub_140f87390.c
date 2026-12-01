/* sub_140f87390 @ 0x140f87390
 * 210 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f87390(i16 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f87390 sub_140f87390 (210 bytes)
// likely: the result (heuristic)
int32_t sub_140f87390(uint16_t a1, uint16_t a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v7, *v9;
    uint64_t v3, v5;
    uint32_t v4, v8, v11;
    int32_t v6, v10;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5 + ((uint64_t)(((uint32_t)a1 * 835 + (uint32_t)a3 * 799) & 0xfff) << 2);
    v4 = *(uint32_u *)v3;
    v5 = v4;
    for (;;) {
        if (v4 == -1) {
            v6 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v6 + 1;
            v7 = a4 + ((int64_t)(v6 * 3) << 1);
            *(uint16_u *)v7 = a1;
            *(uint16_u *)(v7 + 2) = a2;
            *(uint16_u *)(v7 + 4) = a3;
            *(uint32_u *)(v2 + ((int64_t)v6 << 2)) = *(uint32_u *)v3;
            *(uint32_u *)v3 = v6;
            v8 = v6;
            break;
        }
        v9 = a4 + ((int64_t)(int32_t)(v5 * 3) << 1);
        if (*(uint16_u *)v9 == a1 && (v10 = *(uint16_u *)(v9 + 2) - (uint32_t)a2, v11 = v10 >> 31, (int32_t)((v10 ^ v11) - v11) <= 2) && *(uint16_u *)(v9 + 4) == a3) {
            v8 = (uint16_t)v5;
            break;
        }
        v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)v5 << 2));
        v5 = v4;
    }
    return v8;
}
