/* sub_1416cdcf0 @ 0x1416cdcf0
 * 367 bytes, 27 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cdd42 sub_1416d5b30
 *   0x1416cddcc sub_1416d0a90
 *   0x1416cde45 sub_1416d5b30
 * tail calls:
 *   sub_1416d12c0
 * structure: 10 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cdcf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cdcf0 sub_1416cdcf0 (367 bytes)
// likely: the result (heuristic)
int32_t sub_1416cdcf0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v7;
    uint8_t v2, v8;
    uint64_t v3, v6, v9;
    uint32_t v4, v5, v10;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = a2;
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (v2 != 0) {
            v3 = sub_1416d5b30(v2, *(uint8_t *)(v1 + 1));
        } else {
            v3 = *(uint8_t *)(a1 + *(uint8_t *)(v1 + 1) + 144);
        }
        v4 = (uint32_t)v3 - 3;
        if (v4 <= 27) {
            switch ((int64_t)(int32_t)v4) {
            case 0:
                if (v1 != a2) {
                    v5 = 6;
                    *(ptr_u *)a4 = v1;
                    return v5;
                }
                return sub_1416d12c0(a1, v1 + 2, a3, a4);
            case 1: case 2: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
                break;
            case 3:
                v6 = 3;
                goto continue_b11;
            case 4:
                v6 = 4;
                goto continue_b11;
            case 6:
                if (v1 != a2) {
                    v5 = 6;
                    *(ptr_u *)a4 = v1;
                    return v5;
                }
                v7 = v1 + 2;
                if (v7 == a3) {
                    return 0xfffffffd;
                }
                v8 = *(uint8_t *)v7;
                if (v8 != 0) {
                    v9 = sub_1416d5b30(v8, *(uint8_t *)(v1 + 3));
                } else {
                    v9 = *(uint8_t *)(a1 + *(uint8_t *)(v1 + 3) + 144);
                }
                v1 = (void *)(((uint32_t)v9 != 10 ? (uint64_t)v1 : (uint64_t)v7) + 2);
                v5 = 7;
                *(ptr_u *)a4 = v1;
                return v5;
            case 7:
                if (v1 != a2) {
                    v5 = 6;
                    *(ptr_u *)a4 = v1;
                    return v5;
                }
                v1 = v1 + 2;
                v5 = 7;
                *(ptr_u *)a4 = v1;
                return v5;
            case 27:
                if (v1 != a2) {
                    v5 = 6;
                    *(ptr_u *)a4 = v1;
                    return v5;
                }
                v10 = (uint32_t)sub_1416d0a90(a1, v1 + 2, a3, a4);
                return v10 == 22 ? 0 : v10;
            default:
                __unreachable();
            }
        }
        v6 = 2;
    continue_b11:
        v1 = v1 + v6;
        if (v1 == a3) {
            v5 = 6;
            *(ptr_u *)a4 = v1;
            return v5;
        }
    }
}
