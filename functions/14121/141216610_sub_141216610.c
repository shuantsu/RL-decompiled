/* sub_141216610 @ 0x141216610
 * 119 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121661b __chkstk
 *   0x141216658 sub_141216820
 *   0x14121666b sub_141216960
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141216610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412161e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141216610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216610_0) == 40, "");

// 0x141216610 sub_141216610 (119 bytes)
// likely: the result (heuristic)
int32_t sub_141216610(struct s_141216610_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    __chkstk();
    a1->f0x20_64 = a3;
    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return v1 + 1;
    }
    v2 = a1->f0x8_32;
    if (v2 != 1) {
        if (v2 != 2) {
            v3 = 0;
            a1->f0x20_64 = a3;
            return v3;
        }
        v3 = sub_141216960(v1, a1->f0x18_64, a2, a3);
    } else {
        v3 = sub_141216820(v1, a1->f0x18_64, a2, a3);
    }
    if ((uint32_t)v3 == 0) {
        a1->f0x20_64 = a3;
        return v3;
    }
    a3 = a1->f0x18_64;
    a1->f0x20_64 = a3;
    return v3;
}
