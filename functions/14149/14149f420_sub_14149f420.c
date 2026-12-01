/* sub_14149f420 @ 0x14149f420
 * 171 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f45b sub_141373be0
 *   0x14149f465 sub_141373be0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14149f420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149f420 sub_14149f420 (171 bytes)
// likely: the result (heuristic)
int32_t sub_14149f420(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a2 == 0) {
        return -(uint32_t)a4;
    }
    v1 = a3;
    v2 = a2;
    v3 = a4;
    for (;;) {
        v4 = sub_141373be0(*(uint16_u *)(a1 - (uint64_t)a3 + (uint64_t)v1));
        v5 = sub_141373be0(*(uint16_u *)v1);
        if (v2 != 1) {
            if ((uint32_t)v4 != 0) {
                if ((uint32_t)v4 == (uint32_t)v5) goto continue_14149f47c;
                return (uint32_t)v4 - (uint32_t)v5;
            }
        }
    L_b6:
        if ((uint32_t)v4 != (uint32_t)v5 || (v2 == 1 && v3 == 0)) {
            return (uint32_t)v4 - (uint32_t)v5;
        }
        return a2 - a4;
    continue_14149f47c:
        v6 = v3 - 1;
        if (v3 == 1) {
            v3 = v6;
            goto L_b6;
        }
        v1 = v1 + 2;
        v2 = v2 - 1;
        v3 = v6;
    }
}
