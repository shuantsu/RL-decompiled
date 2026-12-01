/* sub_141228ed0 @ 0x141228ed0
 * 78 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228ed7 __chkstk
 *   0x141228efa (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141228ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228ed0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141228ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[52];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228ed0_0) == 164, "");

// 0x141228ed0 sub_141228ed0 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_141228ed0(struct s_141228ed0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    __chkstk();
    if (a1->f0xa0_32 != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x60_64;
        if (v2 == 0) {
            v1 = 1;
        } else {
            v3 = ((fn_t)v2)() /* likely */;
            if ((uint32_t)v3 == 0) {
                return v3;
            }
            v1 = v3;
        }
    }
    v4 = a1->f0x9c_32 + 1;
    a1->f0xa0_32 = a1->f0xa0_32 + 1;
    a1->f0x9c_32 = v4;
    return v1;
}
