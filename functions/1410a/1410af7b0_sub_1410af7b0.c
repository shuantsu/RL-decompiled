/* sub_1410af7b0 @ 0x1410af7b0
 * 218 bytes, 21 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410af85a sub_1410b0060
 *   0x1410af86a sub_1410aef90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142390510 g_142390510 stored
 *   0x142390d10 g_142390d10 stored
 *   0x142391510 g_142391510 stored
 *   0x142391d10 g_142391d10 stored
 * interface:
 *   signature: i8@rax sub_1410af7b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410af7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af7b0_0) == 108, "");

// 0x1410af7b0 sub_1410af7b0 (218 bytes)
// likely: the result (heuristic)
int8_t sub_1410af7b0(struct s_1410af7b0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        a1->f0x20_64 = (uint64_t)&g_142390510;
    } else if (v1 == 1) {
        a1->f0x20_64 = (uint64_t)&g_142390d10;
    } else if (v1 == 2) {
        a1->f0x20_64 = (uint64_t)&g_142391510;
    } else if (v1 == 3) {
        a1->f0x20_64 = (uint64_t)&g_142391d10;
    }
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        a1->f0x60_64 = (uint64_t)&g_142390510;
    } else if (v2 == 1) {
        a1->f0x60_64 = (uint64_t)&g_142390d10;
    } else if (v2 == 2) {
        a1->f0x60_64 = (uint64_t)&g_142391510;
    } else if (v2 == 3) {
        a1->f0x60_64 = (uint64_t)&g_142391d10;
    }
    if (a1->f0x20_64 == 0 || a1->f0x60_64 == 0) {
        v3 = 0;
    } else {
        sub_1410b0060(a1, a2, a3, a4);
        sub_1410aef90(a1, a2, a3, a4);
        v3 = 1;
    }
    return v3;
}
