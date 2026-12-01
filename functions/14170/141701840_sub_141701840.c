/* sub_141701840 @ 0x141701840
 * 218 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170187f sub_1416ea6c0
 *   0x14170189d sub_1416ebda0
 *   0x1417018b4 sub_1416e9360
 *   0x1417018e2 sub_1416ea6c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141701840(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ea6c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141701840 sub_141701840 (218 bytes)
// likely: the result (heuristic)
int32_t sub_141701840(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a5;
    shadow_0 = 0;
    *(uint64_u *)v1 = 0;
    v2 = sub_1416ea6c0(*(uint64_u *)a1, 0, 1);
    if (v2 < 0) {
        return 28;
    }
    v3 = 0;
    for (;;) {
        if ((int32_t)sub_1416ebda0(a2, 0xffffffffffffffff, 0xffffffffffffffff, v2) < 1) break;
        v4 = sub_1416e9360(a2, a3, a4, &shadow_0);
        if ((uint32_t)v4 == 81) goto continue_b8;
        if ((uint32_t)v4 != 0) {
            return v4;
        }
        v5 = shadow_0;
        if (a4 == v5) {
            *(uint64_u *)v1 = v3 + v5;
            return 0;
        }
        if (v5 == 0) break;
        a4 = a4 - v5;
        a3 = a3 + v5;
        v3 = v3 + v5;
    continue_b8:
        v2 = sub_1416ea6c0(*(uint64_u *)a1, 0, 1);
        if (v2 <= -1) {
            return 28;
        }
    }
    return 0xffffffff;
}
