/* sub_141248890 @ 0x141248890
 * 130 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124889b __chkstk
 *   0x1412488b9 sub_14124a560
 *   0x1412488c9 sub_14124a910
 *   0x1412488f2 sub_1412643e0
 *   0x1412488fe sub_141249be0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141248890(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141248890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248890_0) == 201, "");

// 0x141248890 sub_141248890 (130 bytes)
// likely: the result (heuristic)
int32_t sub_141248890(struct s_141248890_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    __chkstk();
    if (a2 == 0) {
        v1 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v1;
        if ((a1->f0xc8_8 & 1) == 0) {
            return v1;
        }
        if ((uint32_t)sub_1412643e0(a1, 0) /* likely */ != 0) {
            return v1;
        }
        sub_141249be0(a1);
    } else if (a1 != NULL) {
        v2 = (uint32_t)sub_14124a560(a1, 1, 1);
        if (v2 >= 1) {
            if (v2 != 1) {
                return 1;
            }
            return sub_14124a910(a1);
        }
    }
    return 0;
}
