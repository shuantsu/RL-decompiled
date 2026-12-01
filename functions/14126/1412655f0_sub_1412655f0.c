/* sub_1412655f0 @ 0x1412655f0
 * 169 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265605 __chkstk
 *   0x14126562a sub_14124d9b0
 *   0x141265636 sub_14124d790
 *   0x14126564f sub_14120d220
 *   0x141265672 sub_1412825b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f91028 g_141f91028 arg
 * interface:
 *   signature: i64@rax sub_1412655f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412825b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412655f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412655f0_2) == 32, "");

struct s_1412825b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412655f0 sub_1412655f0 (169 bytes)
// likely: the result (heuristic)
uint64_t sub_1412655f0(struct s_1412825b0_0 *a1, void *a2, struct s_1412655f0_2 *a3)
{
    uint32_t v1, v2;
    struct s_14124d790_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a3->f0x8_32;
    shadow_0 = 0;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14124d790_0 *)sub_14124d9b0(a3->f0x0_64);
        v2 = (uint32_t)sub_14124d790(v3, a3->f0x10_64);
    }
    if (a1 == NULL) {
        a1 = (struct s_1412825b0_0 *)sub_14120d220(a3->f0x0_64, (uint32_t)((uint64_t)a1 + 15), &g_141f91028);
        if (a1 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412825b0(a1, v2, a3->f0x18_64, a2, &shadow_0) != 0) {
        return shadow_0;
    }
    return 0;
}
