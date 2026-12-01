/* sub_140ffbc80 @ 0x140ffbc80
 * 98 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffbcb0 sub_14100e7e0
 * tail calls:
 *   sub_140ffbce7
 *   sub_140fe2d50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140ffbc8f: stack pointer at exit not proven balanced
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: ? sub_140ffbc80(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffb7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffbc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e7e0_0 * */
    uint8_t _pad_0x10[200];
    uint64_t f0xd8_64; /* struct s_140ffbc80_32 * */
    uint8_t _pad_0xe0[48];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbc80_0) == 273, "");

struct s_140ffbc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbc80_32) == 33, "");

struct s_14100e7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2d50_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffbc80 sub_140ffbc80 (98 bytes)
uint64_t sub_140ffbc80(struct s_140ffbc80_0 *a1)
{
    struct s_14100e7e0_0 *v1;
    bool v2;
    uint64_t v3;

    if ((*(uint8_t *)(a1->f0xd8_64 + 32) & 2) != 0) {
        return sub_140ffbce7();
    }
    a1->f0x110_8 = a1->f0x110_8 | 1;
    v1 = (struct s_14100e7e0_0 *)a1->f0x8_64;
    v2 = v1 == NULL;
    v3 = sub_14100e7e0(v2 ? 24 : (uint64_t)v1);
    return sub_140fe2d50(*(uint64_u *)&g_142517c18, *(uint32_u *)(v2 ? 616 : (uint64_t)v1 + 592), (uint32_t)v3) /* likely */;
}
