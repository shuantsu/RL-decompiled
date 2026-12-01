/* sub_141340f60 @ 0x141340f60
 * 98 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141340f67 __chkstk
 *   0x141340f8a memcpy (import)
 *   0x141340fa1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141340f60(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141340f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340f60_0) == 248, "");

// 0x141340f60 sub_141340f60 (98 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_141340f60(struct s_141340f60_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    __chkstk();
    if ((uint8_t)(a1->f0x54_32 & 0x15) == 20) {
        v1 = (void *)a1 + 88;
        memcpy(v1 + (a1->f0x10_64 - a3)) /* likely */;
        if ((uint32_t)VCALL(&a1->f0xf0_64, 1)(a1, v1, a1->f0x10_64) /* likely */ != 0) {
            a1->f0x50_32 = 2;
            return 1;
        }
    }
    return 0;
}
