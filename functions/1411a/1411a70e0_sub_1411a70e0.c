/* sub_1411a70e0 @ 0x1411a70e0
 * 98 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a70f0 __chkstk
 *   0x1411a7114 sub_1411e5090
 *   0x1411a7128 sub_1411e5360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a70e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e5360_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5090_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a70e0 sub_1411a70e0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_1411a70e0(void *a1, struct s_1411e5360_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    __chkstk();
    v1 = (a3 == 0 ? (uint32_t)464 : 456) + (uint64_t)a1;
    sub_1411e5090(*(uint64_u *)v1);
    *(ptr_u *)v1 = a2;
    if (a4 != 0 && a2 != NULL) {
        sub_1411e5360(a2);
    }
    return 1;
}
