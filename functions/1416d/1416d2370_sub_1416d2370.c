/* sub_1416d2370 @ 0x1416d2370
 * 175 bytes, 18 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d23b5 sub_1416d5b30
 *   0x1416d23ee sub_1416d5b30
 * tail calls:
 *   sub_1416d2990
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d2370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d2370 sub_1416d2370 (175 bytes)
// likely: the result (heuristic)
int32_t sub_1416d2370(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v4;
    bool v2;
    uint64_t v3, v5;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)(a2 + 1);
    v2 = v1 != 0;
    if (v2) {
        v3 = sub_1416d5b30(v1, *(uint8_t *)a2);
    } else {
        if (*(uint8_t *)a2 == 120) {
            return sub_1416d2990(a1, a2 + 2, a3, a4);
        }
        if (v2) {
            v3 = sub_1416d5b30(v1, *(uint8_t *)a2);
        } else {
            v3 = *(uint8_t *)(a1 + *(uint8_t *)a2 + 144);
        }
    }
    if ((uint32_t)v3 != 25) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    a2 = a2 + 2;
    if (a2 == a3) {
        return 0xffffffff;
    }
    for (;;) {
        v4 = *(uint8_t *)(a2 + 1);
        if (v4 != 0) {
            v5 = sub_1416d5b30(v4, *(uint8_t *)a2);
        } else {
            v5 = *(uint8_t *)(a1 + *(uint8_t *)a2 + 144);
        }
        if ((uint32_t)v5 == 18) {
            *(ptr_u *)a4 = a2 + 2;
            return 10;
        }
        if ((uint32_t)v5 != 25) break;
        a2 = a2 + 2;
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
    *(ptr_u *)a4 = a2;
    return 0;
}
