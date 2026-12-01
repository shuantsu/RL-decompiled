/* sub_1417204d0 @ 0x1417204d0
 * 118 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172051b sub_141716ad0
 *   0x14172053b __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1417204d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417204d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[285];
    uint8_t f0x275_8;
    uint8_t _pad_0x276[570];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417204d0_0) == 1204, "");

// 0x1417204d0 sub_1417204d0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1417204d0(struct s_1417204d0_0 *a1)
{
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0x474e5089;
    local_14 = 0xa1a0a0d;
    a1->f0x4b0_32 = 18;
    sub_141716ad0(a1);
    if (a1->f0x275_8 <= 2) {
        a1->f0x154_32 = a1->f0x154_32 | 0x1000;
    }
    return;
}
