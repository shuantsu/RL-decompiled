/* sub_141653cf0 @ 0x141653cf0
 * 69 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653d16 sub_141576a50
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141653cf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141576a50_1; /* likely: accessed elsewhere (types.h) */

struct class_1420549c8; /* likely: a class, its layout is in types.h */

// 0x141653cf0 sub_141653cf0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_141653cf0(struct class_1420549c8 *a1, uint32_t a2, struct s_141576a50_1 *a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            sub_141576a50((void *)a1 + 56, a3);
            a3 = (void *)a3 + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return;
}
