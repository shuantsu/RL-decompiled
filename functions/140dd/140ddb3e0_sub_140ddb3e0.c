/* sub_140ddb3e0 @ 0x140ddb3e0
 * 124 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb413 sub_140338fe0
 *   0x140ddb41f sub_14033a110
 *   0x140ddb442 sub_1403c3700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3e8 g_1423de3e8 read|write 8
 * interface:
 *   signature: i64@rax sub_140ddb3e0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140ddb3e0 sub_140ddb3e0 (124 bytes)
// likely: the result (heuristic)
void *sub_140ddb3e0(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1403ab3f0_0 *v2;

    v1 = a5;
    v2 = *(ptr_u *)&g_1423de3e8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
        sub_14033a110();
        v2 = *(ptr_u *)&g_1423de3e8;
    }
    return (void *)sub_1403c3700(v2, a1, a2, a3, a4, v1);
}
