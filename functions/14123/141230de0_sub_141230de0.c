/* sub_141230de0 @ 0x141230de0
 * 162 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230df0 __chkstk
 *   0x141230e06 sub_141237ae0
 *   0x141230e26 cert_info
 *   0x141230e68 sub_141283b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141230de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141230de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230de0_0) == 368, "");

// 0x141230de0 sub_141230de0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_141230de0(struct s_141230de0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)a1 + 128;
    if ((uint32_t)sub_141237ae0(v1, (void *)a1 + 32) == 0) {
        v2 = cert_info();
        return sub_141283b40(v2, v1, (void *)a1 + 144, a1, a1->f0x158_64, a2, a1->f0x160_64, a1->f0x168_64);
    }
    return 0;
}
