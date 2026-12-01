/* sub_141249300 @ 0x141249300
 * 116 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124930b __chkstk
 *   0x141249343 sub_14124a560
 *   0x141249353 sub_14124a910
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141249300(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141249300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249300_0) == 201, "");

// 0x141249300 sub_141249300 (116 bytes)
// likely: the result (heuristic)
int32_t sub_141249300(struct s_141249300_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a3 != 0 && (a1->f0xc8_8 & 1) == 0) {
        return 1;
    }
    v1 = (uint32_t)sub_14124a560(a1, 1, a2);
    if (v1 >= 1) {
        if (v1 != 1) {
            v2 = 1;
        } else {
            v2 = (uint32_t)sub_14124a910(a1);
        }
        return v2;
    }
    return 0;
}
