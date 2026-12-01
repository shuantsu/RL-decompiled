/* sub_14044d390 @ 0x14044d390
 * 229 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044d3f7 sub_140376a60
 *   0x14044d432 sub_14044d100
 *   0x14044d45e sub_1403963c0
 *   0x14044d463 sub_140446820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b87bf8 u"%d-%d-%d %d:%d:%d"
 *   0x141b87c70 u"UDateTime::FromString - invalid DateTime string '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_14044d390(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044d390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d390_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14044d390 sub_14044d390 (229 bytes)
// likely: the result (heuristic)
uint64_t sub_14044d390(uint64_t a1, struct s_14044d390_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    if ((uint32_t)sub_140376a60(v1, u"%d-%d-%d %d:%d:%d", &local_1c, &local_20, &local_24, &local_28, &shadow_3, &shadow_1) /* likely */ == 6) {
        return sub_14044d100(a1, local_1c, local_20, local_24, local_28, shadow_3, shadow_1, a3);
    }
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UDateTime::FromString - invalid DateTime string '%s'", v2) /* likely */;
    return sub_140446820();
}
