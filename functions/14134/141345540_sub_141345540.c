/* sub_141345540 @ 0x141345540
 * 72 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345545 __chkstk
 * tail calls:
 *   sub_1412058f0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141345540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141345540 sub_141345540 (72 bytes)
// likely: that there is no result (heuristic)
void sub_141345540(struct s_1412058f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;

    __chkstk();
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        v4 = v1;
        v2 = 0;
        do {
            v2 = v2 + 1;
            v5 = v4 >> 8;
            *(uint32_u *)a3 = (uint8_t)v4;
            v4 = v5;
        } while (v4 != 0);
        v3 = *(uint32_u *)a2;
    }
    sub_1412058f0(a1, v3, v2 == 0 ? 1 : v2); return;
}
