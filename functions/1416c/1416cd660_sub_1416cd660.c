/* sub_1416cd660 @ 0x1416cd660
 * 304 bytes, 22 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1416d55f0
 * structure: 8 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cd660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cd660 sub_1416cd660 (304 bytes)
// likely: the result (heuristic)
int32_t sub_1416cd660(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = a2;
    do {
        v2 = (uint32_t)*(uint8_t *)(a1 + *(uint8_t *)v1 + 144) - 2;
        if (v2 <= 19) {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                *(ptr_u *)a4 = v1;
                return 0;
            case 1:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                return sub_1416d55f0(a1, v1 + 1, a3, a4);
            case 2: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
                break;
            case 3:
                v3 = 2;
                goto continue_b9;
            case 4:
                v3 = 3;
                goto continue_b9;
            case 5:
                v3 = 4;
                goto continue_b9;
            case 7:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                v4 = v1 + 1;
                if (v4 != a3) {
                    *(uint64_u *)a4 = (*(uint8_t *)(a1 + *(uint8_t *)v4 + 144) != 10 ? (uint64_t)v1 : (uint64_t)v4) + 1;
                    return 7;
                }
                return 0xfffffffd;
            case 8:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                *(ptr_u *)a4 = v1 + 1;
                return 7;
            case 19:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                *(ptr_u *)a4 = v1 + 1;
                return 39;
            default:
                __unreachable();
            }
        }
        v3 = 1;
    continue_b9:
        v1 = v1 + v3;
    } while (v1 != a3);
    *(ptr_u *)a4 = v1;
    return 6;
}
