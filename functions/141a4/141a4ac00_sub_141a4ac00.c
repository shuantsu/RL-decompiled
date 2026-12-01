/* sub_141a4ac00 @ 0x141a4ac00
 * 59 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4ac23 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read|write 8
 *   0x1425578e8 g_1425578e8 write 8
 * interface:
 *   signature: i32@rax sub_141a4ac00(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4ac00 sub_141a4ac00 (59 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
int32_t sub_141a4ac00(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_1425578e0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    *(uint64_u *)&g_1425578e8 = 0;
    *(uint64_u *)&g_1425578e0 = 0;
    return 0;
}
