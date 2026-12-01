/* sub_1414c65c0 @ 0x1414c65c0
 * 98 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c65da sub_1414c6980
 *   0x1414c6600 sub_1414c7070
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c65c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c6980_1; /* likely: accessed elsewhere (types.h) */

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_1414c7070_0; /* likely: accessed elsewhere (types.h) */

// 0x1414c65c0 sub_1414c65c0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1414c65c0(struct class_14201e418 *a1, struct s_1414c6980_1 *a2)
{
    uint64_t v1, v2;
    struct s_1414c7070_0 *v3;

    sub_1414c6980(a1, a2);
    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
        if (v3 != NULL) {
            sub_1414c7070(v3, a2);
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
