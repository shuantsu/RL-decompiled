/* sub_140dde6e0 @ 0x140dde6e0
 * 93 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dde6fa sub_140395cb0
 *   0x140dde719 sub_1403963c0
 *   0x140dde732 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e4be30 "OutOfMemory"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140dde6e0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dde6e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde6e0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dde6e0 sub_140dde6e0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_140dde6e0(void)
{
    struct s_140dde6e0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140dde6e0_32 *)sub_140395cb0(&local_18, "OutOfMemory", u"Core", 0);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, v2) /* likely */;
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
