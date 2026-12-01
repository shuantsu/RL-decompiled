/* sub_141340fd0 @ 0x141340fd0
 * 175 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141340fe0 __chkstk
 *   0x141341016 sub_14004eb70
 *   0x14134102c sub_1412db720
 *   0x14134103e sub_14004eb70
 *   0x141341054 sub_1412db720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_141340fd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141340fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[600];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340fd0_0) == 704, "");

// 0x141340fd0 sub_141340fd0 (175 bytes)
// likely: the result (heuristic)
int32_t sub_141340fd0(struct s_141340fd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    __chkstk();
    v1 = *(uint32_u *)&g_14255ce34 & 0x200;
    v2 = (void *)a1 + 704;
    a1->f0x2b8_64 = (uint64_t)v2;
    v3 = (uint32_t)(a3 << 3);
    if (v1 == 0) {
        sub_14004eb70(a2, v3, v2, /*out rdi*/ &v4);
        sub_1412db720((void *)a1 + 248, v4, sub_14004e4e0);
        a1->f0x54_32 = a1->f0x54_32 | 4;
        v5 = 0;
    } else {
        sub_14004eb70(a2, v3, v2, /*out rdi*/ &v6);
        sub_1412db720((void *)a1 + 248, v6, sub_14004e4e0);
        a1->f0x54_32 = a1->f0x54_32 | 4;
        v5 = (uint64_t)sub_140053a70;
    }
    a1->f0x2b0_64 = v5;
    a1->f0x54_32 = a1->f0x54_32 | 4;
    return 1;
}
