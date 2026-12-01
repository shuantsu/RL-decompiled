/* sub_140546570 @ 0x140546570
 * 124 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405465a3 sub_1404795b0
 *   0x1405465af sub_14047b440
 *   0x1405465d2 sub_1403c3700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f4438 g_1424f4438 read|write 8
 * interface:
 *   signature: i64@rax sub_140546570(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140546570 sub_140546570 (124 bytes)
// likely: the result (heuristic)
void *sub_140546570(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1403ab3f0_0 *v2;

    v1 = a5;
    v2 = *(ptr_u *)&g_1424f4438;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f4438 = sub_1404795b0(u"Engine");
        sub_14047b440();
        v2 = *(ptr_u *)&g_1424f4438;
    }
    return (void *)sub_1403c3700(v2, a1, a2, a3, a4, v1);
}
