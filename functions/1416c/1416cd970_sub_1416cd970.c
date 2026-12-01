/* sub_1416cd970 @ 0x1416cd970
 * 383 bytes, 27 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cd9bf sub_1416d5b30
 *   0x1416cdaa2 sub_1416d5b30
 * tail calls:
 *   sub_1416d12c0
 * structure: 10 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cd970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cd970 sub_1416cd970 (383 bytes)
// likely: the result (heuristic)
int32_t sub_1416cd970(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v6;
    uint8_t v2, v7;
    uint64_t v3, v5, v8;
    uint32_t v4;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = a2;
    do {
        v2 = *(uint8_t *)v1;
        if (v2 != 0) {
            v3 = sub_1416d5b30(v2, *(uint8_t *)(v1 + 1));
        } else {
            v3 = *(uint8_t *)(a1 + *(uint8_t *)(v1 + 1) + 144);
        }
        v4 = (uint32_t)v3 - 2;
        if (v4 <= 19) {
            switch ((int64_t)(int32_t)v4) {
            case 0:
                *(ptr_u *)a4 = v1;
                return 0;
            case 1:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                return sub_1416d12c0(a1, v1 + 2, a3, a4);
            case 2: case 3: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
                break;
            case 4:
                v5 = 3;
                goto continue_b11;
            case 5:
                v5 = 4;
                goto continue_b11;
            case 7:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                v6 = v1 + 2;
                if (v6 == a3) {
                    return 0xfffffffd;
                }
                v7 = *(uint8_t *)v6;
                if (v7 != 0) {
                    v8 = sub_1416d5b30(v7, *(uint8_t *)(v1 + 3));
                } else {
                    v8 = *(uint8_t *)(a1 + *(uint8_t *)(v1 + 3) + 144);
                }
                *(uint64_u *)a4 = ((uint32_t)v8 != 10 ? (uint64_t)v1 : (uint64_t)v6) + 2;
                return 7;
            case 8:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                *(ptr_u *)a4 = v1 + 2;
                return 7;
            case 19:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                *(ptr_u *)a4 = v1 + 2;
                return 39;
            default:
                __unreachable();
            }
        }
        v5 = 2;
    continue_b11:
        v1 = v1 + v5;
    } while (v1 != a3);
    *(ptr_u *)a4 = v1;
    return 6;
}
