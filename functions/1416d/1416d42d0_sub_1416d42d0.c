/* sub_1416d42d0 @ 0x1416d42d0
 * 203 bytes, 18 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416d4130
 * structure: 9 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d42d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d4130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416d4130_0; /* likely: accessed elsewhere (types.h) */

// 0x1416d42d0 sub_1416d42d0 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1416d42d0(struct s_1416d4130_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v4;
    uint32_t v2;
    void *v3;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
    if (v1 == 20) {
        *(ptr_u *)a4 = a2 + 1;
        return 33;
    }
    if (((v1 - 22) & 0xfd) == 0) {
        a2 = a2 + 1;
        if (a2 == a3) {
            return 0xffffffff;
        }
        for (;;) {
            v2 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 9;
            if (v2 > 21) break;
            switch ((int64_t)(int32_t)v2) {
            case 21:
                v3 = a2 + 1;
                if (v3 == a3) {
                    return 0xffffffff;
                }
                v4 = *(uint8_t *)((void *)a1 + *(uint8_t *)v3 + 144);
                if (v4 <= 30 && ((uint32_t)0x40200600 >> ((uint32_t)v4 & 0x1f)) & 1) {
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
            case 0: case 1: case 12:
                *(ptr_u *)a4 = a2;
                return 16;
            case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 14: case 16: case 17: case 18: case 19: case 20:
                *(ptr_u *)a4 = a2;
                return 0;
            case 13: case 15:
                break;
            default:
                __unreachable();
            }
            a2 = a2 + 1;
            if (a2 == a3) {
                return 0xffffffff;
            }
        }
    } else if (v1 == 27) {
        return sub_1416d4130(a1, a2 + 1, a3, a4);
    }
    *(ptr_u *)a4 = a2;
    return 0;
}
