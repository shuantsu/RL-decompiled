/* sub_141049680 @ 0x141049680
 * 116 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410496c6 sub_140feea70
 *   0x1410496de (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_141049680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffaf60_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141049680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141049680_32 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049680_0) == 33, "");

struct s_141049680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141049680_33 * */
    uint8_t _pad_0x290[168];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049680_32) == 836, "");

struct s_141049680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049680_33) == 16, "");

// 0x141049680 sub_141049680 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_141049680(struct s_141049680_0 *a1)
{
    struct s_141049680_32 *v1;
    uint64_t v2;

    if ((a1->f0x20_8 & 1) != 0) {
        return 1;
    }
    v1 = (struct s_141049680_32 *)a1->f0x18_64;
    if ((uint8_t)(*(uint32_u *)(v1->f0x288_64 + 12) & 0x7c) == 12) {
        v2 = sub_140feea70(*(uint64_u *)&g_142517c40, (void *)v1 + 808);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
    }
    v2 = VCALL(a1, 13)(a1, v1->f0x338_64, v1->f0x340_32) /* likely */;
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    a1->f0x20_8 = a1->f0x20_8 | (uint8_t)v2;
    return v2;
}
