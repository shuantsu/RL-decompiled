/* sub_140867f40 @ 0x140867f40
 * 77 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140867f65 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140867f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140867f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f40_1) == 256, "");

struct s_140867f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint8_t f0x298_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867f40_0) == 665, "");

// 0x140867f40 sub_140867f40 (77 bytes)
// likely: the result (heuristic)
int32_t sub_140867f40(struct s_140867f40_0 *a1, struct s_140867f40_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    if ((a1->f0x298_8 & 2) != 0) {
        if (VCALL(a2, 182)(a2) /* likely */ == 0) {
            return 1;
        }
    }
    return (a2->f0xfc_32 >> 21) & 1;
}
