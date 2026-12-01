/* sub_1413703c0 @ 0x1413703c0
 * 394 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137040f sub_1413702b0
 *   0x14137042d sub_1413702b0
 *   0x14137044a sub_141370190
 *   0x14137046a sub_1413702b0
 *   0x141370484 sub_141370190
 *   0x14137049c sub_141370190
 *   0x1413704bc sub_1413702b0
 *   0x1413704d2 sub_141370190
 *   0x1413704ee sub_1413702b0
 *   0x14137050a sub_141370190
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413703c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_1413702b0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413703c0 sub_1413703c0 (394 bytes)
// likely: the result (heuristic)
int32_t sub_1413703c0(struct class_142008e00 *a1, void *a2, struct s_1413702b0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8, v9;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x28_64;
    if (v3 == 0 || v2 <= v3) {
        v4 = sub_1413702b0(a1, 6, a3, a4, v1);
        *(uint64_u *)a2 = v4;
        if (v4 == 0) {
            *(uint64_u *)a2 = sub_1413702b0(a1, (uint32_t)(v4 + 5), a3, a4, v1);
        }
        if (*(uint64_u *)a2 != 0) {
            v5 = 0;
        } else {
            if ((uint8_t)sub_141370190(a1, 6, v2) != 0) {
                return 1;
            }
            v6 = sub_1413702b0(a1, 4, a3, a4, v1);
            *(uint64_u *)a2 = v6;
            if (v6 != 0) {
                return 0;
            }
            if ((uint8_t)sub_141370190(a1, (uint32_t)(v6 + 4), v2) != 0) {
                return 1;
            }
            if ((uint8_t)sub_141370190(a1, 5, v2) != 0) {
                return 1;
            }
            v7 = sub_1413702b0(a1, 3, a3, a4, v1);
            *(uint64_u *)a2 = v7;
            if (v7 != 0) {
                return 0;
            }
            if ((uint8_t)sub_141370190(a1, (uint32_t)(v7 + 3), v2) != 0) {
                return 1;
            }
            v8 = sub_1413702b0(a1, 2, a3, a4, v1);
            *(uint64_u *)a2 = v8;
            if (v8 != 0) {
                return 0;
            }
            if ((uint8_t)sub_141370190(a1, 2, v2) == 0) {
                v9 = a1->f0x28_64;
                if (v9 != 0 && a1->f0x30_64 + v2 > v9) {
                    return 2;
                }
            }
            v5 = 1;
        }
    } else {
        v5 = 2;
    }
    return v5;
}
