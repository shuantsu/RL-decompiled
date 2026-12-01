/* sub_1416cfd30 @ 0x1416cfd30
 * 175 bytes, 17 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cfd74 sub_1416d5b30
 *   0x1416cfdae sub_1416d5b30
 * tail calls:
 *   sub_1416d0360
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cfd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cfd30 sub_1416cfd30 (175 bytes)
// likely: the result (heuristic)
int32_t sub_1416cfd30(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v3, v4;
    uint64_t v2, v5;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)a2;
    if (v1 != 0) {
        v2 = sub_1416d5b30(v1, *(uint8_t *)(a2 + 1));
    } else {
        v3 = *(uint8_t *)(a2 + 1);
        if (v3 == 120) {
            return sub_1416d0360(a1, a2 + 2, a3, a4);
        }
        v2 = *(uint8_t *)(a1 + v3 + 144);
    }
    if ((uint32_t)v2 != 25) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    for (;;) {
        a2 = a2 + 2;
        if (a2 == a3) {
            return 0xffffffff;
        }
        v4 = *(uint8_t *)a2;
        if (v4 != 0) {
            v5 = sub_1416d5b30(v4, *(uint8_t *)(a2 + 1));
        } else {
            v5 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
        }
        if ((uint32_t)v5 == 18) {
            *(ptr_u *)a4 = a2 + 2;
            return 10;
        }
        if ((uint32_t)v5 != 25) break;
    }
    *(ptr_u *)a4 = a2;
    return 0;
}
