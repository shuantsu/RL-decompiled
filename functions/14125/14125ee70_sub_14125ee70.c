/* sub_14125ee70 @ 0x14125ee70
 * source (likely, from 1 reporter call): crypto\ec\ecx_meth.c:554
 * contains code of (likely; no name: none is this function's alone): ecd_item_verify (crypto\ec\ecx_meth.c:554)
 * 154 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ee77 __chkstk
 *   0x14125ee8f sub_141237b60
 *   0x14125ee99 sub_1411f2410
 *   0x14125eec4 sub_14121c4b0
 *   0x14125eed6 sub_1411f1920
 *   0x14125eeee sub_1411f1a40
 *   0x14125eefd sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 *   0x141f90560 "ecd_item_verify"
 * interface:
 *   signature: i32@rax sub_14125ee70(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x14125ee70 sub_14125ee70 (154 bytes)
// likely: the result (heuristic)
int32_t sub_14125ee70(uint64_t a1, uint64_t a2, uint64_t a3, struct s_141237b60_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint32_t local_18;
    uint64_t local_10;

    __chkstk();
    sub_141237b60(&local_10, &local_18, 0, a4);
    if ((uint32_t)sub_1411f2410(local_10) - 1087 > 1 || local_18 != -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_meth.c", 554, "ecd_item_verify");
        sub_1411f1b40(16, 102, 0) /* likely */;
        return 0;
    }
    v1 = (uint32_t)-(int32_t)((uint32_t)sub_14121c4b0(a1, 0, 0, 0, a6) != 0) & 2;
    return v1;
}
