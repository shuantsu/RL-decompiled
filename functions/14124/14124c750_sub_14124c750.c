/* sub_14124c750 @ 0x14124c750
 * 203 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c75b __chkstk
 *   0x14124c7b7 sub_141249890
 *   0x14124c7d4 sub_14124a010
 *   0x14124c7df sub_14120d1c0
 *   0x14124c7ea sub_14120d1c0
 *   0x14124c806 sub_14124c600
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14124c750(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c750 sub_14124c750 (203 bytes)
// likely: that there is no result (heuristic)
void sub_14124c750(void *a1, uint32_t a2, struct s_14124a010_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    local_20 = a5;
    local_18 = a6;
    local_10 = a7;
    local_2c = 0;
    local_38 = (uint64_t)a1;
    local_30 = a2;
    local_28 = a4;
    if (a3 == NULL) {
        sub_141249890(a1, sub_14124c600, &local_38) /* likely */;
        return;
    }
    v1 = sub_14124a010(a3);
    v2 = sub_14120d1c0(v1);
    if (sub_14120d1c0(a1) == v2) {
        local_38 = v1;
        sub_14124c600(a3, &local_38);
    }
    return;
}
