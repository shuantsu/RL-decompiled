/* sub_1416cd7e0 @ 0x1416cd7e0
 * 326 bytes, 21 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cd8a0 sub_1416d4d90
 * tail calls:
 *   sub_1416d55f0
 * structure: 8 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cd7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cc4b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416d4d90_0; /* likely: accessed elsewhere (types.h) */

// 0x1416cd7e0 sub_1416cd7e0 (326 bytes)
// likely: the result (heuristic)
int32_t sub_1416cd7e0(struct s_1416d4d90_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = a2;
    do {
        v2 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v1 + 144) - 3;
        if (v2 <= 27) {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                return sub_1416d55f0(a1, v1 + 1, a3, a4);
            case 1: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
                break;
            case 2:
                v3 = 2;
                goto continue_b9;
            case 3:
                v3 = 3;
                goto continue_b9;
            case 4:
                v3 = 4;
                goto continue_b9;
            case 6:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                v4 = v1 + 1;
                if (v4 != a3) {
                    *(uint64_u *)a4 = (*(uint8_t *)((void *)a1 + *(uint8_t *)v4 + 144) != 10 ? (uint64_t)v1 : (uint64_t)v4) + 1;
                    return 7;
                }
                return 0xfffffffd;
            case 7:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                *(ptr_u *)a4 = v1 + 1;
                return 7;
            case 27:
                if (v1 != a2) {
                    *(ptr_u *)a4 = v1;
                    return 6;
                }
                v5 = (uint32_t)sub_1416d4d90(a1, v1 + 1, a3, a4);
                return v5 == 22 ? 0 : v5;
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
