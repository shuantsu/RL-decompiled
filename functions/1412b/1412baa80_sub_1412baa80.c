/* sub_1412baa80 @ 0x1412baa80
 * 59 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412baa87 __chkstk
 *   0x1412baaa6 sub_1411ec200
 *   0x1412baab0 sub_1411ec790
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412baa80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412baa80 sub_1412baa80 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_1412baa80(struct s_1411ec200_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_48;
    uint8_t local_30[8];
    uint64_t local_28;

    __chkstk();
    local_28 = (uint64_t)a2;
    local_48 = (uint64_t)local_30;
    v1 = sub_1411ec200(a1, &local_48);
    return sub_1411ec790(a1, (uint32_t)v1);
}
