/* sub_141527820 @ 0x141527820
 * 127 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141528a50
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * interface:
 *   signature: i8@rax sub_141527820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

// 0x141527820 sub_141527820 (127 bytes)
// likely: the result (heuristic)
int8_t sub_141527820(struct class_14201a6b0 *a1, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("width" + v2)) break;
        if (v2 == 5) {
            return 1;
        }
        v2 = v2 + 1;
    }
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v3) != *(uint8_t *)("height" + v3)) break;
        if (v3 == 6) {
            return 1;
        }
        v3 = v3 + 1;
    }
    return sub_141528a50(a1, a2, a3, a4, a5);
}
