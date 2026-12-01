/* sub_140fb8c60 @ 0x140fb8c60
 * 92 bytes, 9 blocks, 29 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425183b8 g_1425183b8 read 8
 *   0x1425183c0 g_1425183c0 read 4
 * interface:
 *   signature: i64@rax sub_140fb8c60(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb8c60 sub_140fb8c60 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb8c60(uint64_t a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1425183b8;
    v2 = v1 + (uint64_t)*(uint32_u *)&g_1425183c0 * 40;
    if (v1 != v2) {
        while (*(uint32_u *)v1 != a3) {
            v1 = v1 + 40;
            if (v1 == v2) break;
        }
    }
    v3 = v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 0;
    }
    if ((uint32_t)a2 != 1) {
        return ((fn_t)*(uint64_u *)(v3 + 8))(a1, a2, 0, v2) /* likely */;
    }
    return ((fn_t)*(uint64_u *)v3)(a1, a2, 0, v2) /* likely */;
}
