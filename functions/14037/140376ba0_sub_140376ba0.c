/* sub_140376ba0 @ 0x140376ba0
 * 96 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140376bcb sub_1403394e0
 *   0x140376bd7 sub_14033a5e0
 * tail calls:
 *   sub_1403bd850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: i64@rax sub_140376ba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140376ba0 sub_140376ba0 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_140376ba0(uint64_t a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423de380;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v1 = *(ptr_u *)&g_1423de380;
    }
    return sub_1403bd850(v1, a1, a2, a3);
}
