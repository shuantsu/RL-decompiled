/* sub_140bba370 @ 0x140bba370
 * 98 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bba38a sub_140395de0
 *   0x140bba3ae sub_140396550
 *   0x140bba3c5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d68cb8 u"Engine"
 *   0x141d68cc8 u"RequestDenied"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140bba370()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bba370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba370_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bba370 sub_140bba370 (98 bytes)
// likely: the result (heuristic)
int32_t sub_140bba370(void)
{
    struct s_140bba370_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140bba370_32 *)sub_140395de0(&local_18, u"RequestDenied", u"Engine", 0);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, v2) /* likely */;
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 0;
}
