/* sub_14050b7e0 @ 0x14050b7e0
 * 244 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b801 sub_1404f7550
 *   0x14050b80e sub_1404f7550
 *   0x14050b81b sub_1404f7550
 *   0x14050b828 sub_1404f7550
 *   0x14050b835 sub_1404f7550
 *   0x14050b842 sub_1404f7550
 *   0x14050b84f sub_1404f7550
 *   0x14050b85c sub_1404f7550
 *   0x14050b86f sub_1404f7550
 *   0x14050b882 sub_1404f7550
 *   0x14050b895 sub_1404f7550
 *   0x14050b8a8 sub_1404f7550
 * tail calls:
 *   sub_1404f7550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14050b7e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f7550_1; /* likely: accessed elsewhere (types.h) */

// 0x14050b7e0 sub_14050b7e0 (244 bytes)
// likely: that there is no result (heuristic)
void sub_14050b7e0(void *a1, struct s_1404f7550_1 *a2)
{
    sub_1404f7550(a1 + 264, a2);
    sub_1404f7550(a1 + 280, (void *)a2 + 16);
    sub_1404f7550(a1 + 296, (void *)a2 + 32);
    sub_1404f7550(a1 + 312, (void *)a2 + 48);
    sub_1404f7550(a1 + 328, (void *)a2 + 64);
    sub_1404f7550(a1 + 344, (void *)a2 + 80);
    sub_1404f7550(a1 + 360, (void *)a2 + 96);
    sub_1404f7550(a1 + 376, (void *)a2 + 112);
    sub_1404f7550(a1 + 392, (void *)a2 + 128);
    sub_1404f7550(a1 + 408, (void *)a2 + 144);
    sub_1404f7550(a1 + 424, (void *)a2 + 160);
    sub_1404f7550(a1 + 440, (void *)a2 + 176);
    sub_1404f7550(a1 + 456, (void *)a2 + 192); return;
}
