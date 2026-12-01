/* sub_1411acf50 @ 0x1411acf50
 * 146 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411acf60 __chkstk
 *   0x1411acf78 sub_1411fb330
 *   0x1411acf84 sub_1411fa8c0
 *   0x1411acf9f sub_1411fb330
 * tail calls:
 *   sub_1411fb6f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59034 "DH"
 *   0x141f5a190 "EC"
 * interface:
 *   signature: i64@rax sub_1411acf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411acf50 sub_1411acf50 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_1411acf50(struct s_1411fa8c0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    int32_t v2;

    __chkstk();
    if ((uint32_t)sub_1411fb330(a1, "DH") == 0) {
        if ((uint32_t)sub_1411fb330(a1, "EC") == 0) {
            return sub_1411fb6f0(a1, a2, a3);
        }
        if (a3 < 3) {
            return 0;
        }
        v1 = *(uint8_t *)a2 == 4;
    } else {
        v2 = (uint32_t)sub_1411fa8c0(a1);
        if (v2 < 1) {
            return 0;
        }
        v1 = a3 == (uint64_t)v2 >> 3;
    }
    if (v1) {
        return sub_1411fb6f0(a1, a2, a3);
    }
    return 0;
}
