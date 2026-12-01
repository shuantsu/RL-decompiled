/* sub_14108b3c0 @ 0x14108b3c0
 * 158 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b41a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ee0 g_142518ee0 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142519b48 g_142519b48 read|write 8
 * interface:
 *   signature: i64@rax sub_14108b3c0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108b3c0 sub_14108b3c0 (158 bytes)
// likely: the result (heuristic)
uint64_t sub_14108b3c0(int32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    bool v7, v10;

    v1 = a6;
    v2 = a5;
    v3 = a1;
    if (v2 != 0 && a4 != 0) {
        v2 = v2 + *(uint64_u *)(g_142518f38 + v3 * 1592);
        a2 = a2 + (int32_t)-(uint32_t)(a4 << 3);
    }
    v4 = ((fn_t)*(uint64_u *)(g_142518ee0 + v3 * 1592))(a2, a3, v1, v2) /* likely */;
    if (v2 != 0) {
        v5 = *(uint64_u *)&g_142519b48;
        v6 = *(uint64_u *)&g_142519b48;
        v7 = v5 == v6;
        *(uint64_u *)&g_142519b48 = v7 ? v5 - v2 : v6;
        if (v7) {
            v4 = v7 ? v5 : v6;
        } else {
            do {
                v8 = *(uint64_u *)&g_142519b48;
                v9 = *(uint64_u *)&g_142519b48;
                v10 = v8 == v9;
                *(uint64_u *)&g_142519b48 = v10 ? v8 - v2 : v9;
            } while (v8 != v9);
            v4 = v10 ? v8 : v9;
        }
    }
    return v4;
}
