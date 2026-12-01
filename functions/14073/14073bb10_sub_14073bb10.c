/* sub_14073bb10 @ 0x14073bb10
 * 120 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073bb3a sub_1405af380
 *   0x14073bb77 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbba8 g_1424fbba8 read 8
 * interface:
 *   signature: void sub_14073bb10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073bb10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[1140];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb10_0) == 1400, "");

// 0x14073bb10 sub_14073bb10 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14073bb10(struct s_14073bb10_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x570_64;
    if (a2 != v1) {
        a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
        a1->f0x570_64 = a2;
        sub_1405af380(a1);
        if ((v1 != 0) ^ (a1->f0x570_64 != 0)) {
            VCALL(a1, 69)(a1, *(uint64_u *)&g_1424fbba8, (void *)a1 + 2824, 0, 0) /* likely */;
        }
    }
    return;
}
