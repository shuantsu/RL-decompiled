/* sub_1403a5950 @ 0x1403a5950
 * 132 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5983 sub_140338f40
 *   0x1403a598f sub_14033a0d0
 *   0x1403a59ba sub_1403c39d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_1403a5950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1403a5950 sub_1403a5950 (132 bytes)
// likely: the result (heuristic)
void *sub_1403a5950(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = *(uint64_u *)&g_1423de378;
    if (v2 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v2 = *(uint64_u *)&g_1423de378;
    }
    return (void *)sub_1403c39d0(v2, a1, a2, a3, a4, v1, 1) /* likely */;
}
