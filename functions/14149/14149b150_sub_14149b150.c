/* sub_14149b150 @ 0x14149b150
 * 200 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149b1aa sub_14149f360
 *   0x14149b1f0 sub_14149f360
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14149b150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149b150 sub_14149b150 (200 bytes)
// likely: the result (heuristic)
void *sub_14149b150(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    int64_t v2;
    void *v5;

    if ((int64_t)a4 < 1) {
        v1 = 0;
    } else {
        v2 = a4;
        v1 = 0;
        do {
            v3 = v2 >> 1;
            v4 = v3 + v1;
            if ((int32_t)-(uint32_t)sub_14149f360(a1, *(uint64_u *)(a3 + (v4 << 4)), a2) > -1) {
                v2 = v3;
            } else {
                v2 = v2 + (0xffffffffffffffff - v3);
                v1 = v4 + 1;
            }
        } while (v2 > 0);
    }
    if (v1 < a4) {
        v5 = a3 + (v1 << 4);
        if ((uint32_t)sub_14149f360(a1, *(uint64_u *)v5, a2) == 0) {
            return v5;
        }
    }
    return NULL;
}
