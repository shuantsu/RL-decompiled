/* sub_1416de4d0 @ 0x1416de4d0
 * 211 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de593 sub_1416f6900
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff078 "unknown"
 *   0x14205fe60 "#HttpOnly_"
 *   0x14205fe6c "TRUE"
 *   0x14205fe74 "FALSE"
 *   0x14205fed8 "%s%s%s\t%s\t%s\t%s\t%I64d\t%s\t%s"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142002608 g_142002608 addr
 *   0x142010d38 g_142010d38 addr
 * interface:
 *   signature: i64@rax sub_1416de4d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416de4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[1];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de4d0_0) == 91, "");

// 0x1416de4d0 sub_1416de4d0 (211 bytes)
// likely: the result (heuristic)
uint64_t sub_1416de4d0(struct s_1416de4d0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x28_64;
    if (a1->f0x40_8 == 0) {
        v4 = (uint64_t)&g_141f45ceb;
    } else if (v3 == 0) {
        v4 = (uint64_t)&g_141f45ceb;
    } else if (*(uint8_t *)v3 != 46) {
        v4 = (uint64_t)&g_142010d38;
    } else {
        v4 = (uint64_t)&g_141f45ceb;
    }
    return sub_1416f6900("%s%s%s\t%s\t%s\t%s\t%I64d\t%s\t%s", a1->f0x5a_8 != 0 ? (uint64_t)"#HttpOnly_" : (uint64_t)&g_141f45ceb, v4, v3 != 0 ? v3 : (uint64_t)"unknown", a1->f0x40_8 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v2 != 0 ? v2 : (uint64_t)&g_142002608, a1->f0x58_8 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", a1->f0x30_64, a1->f0x8_64, v1 != 0 ? v1 : (uint64_t)&g_141f45ceb) /* likely */;
}
