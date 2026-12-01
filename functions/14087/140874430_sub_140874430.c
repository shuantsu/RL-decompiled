/* sub_140874430 @ 0x140874430
 * 72 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087446a sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3858 u"%s:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140874430(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140874430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874430_32) == 340, "");

// 0x140874430 sub_140874430 (72 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140874430(uint64_t a1, struct s_140398300_0 *a2)
{
    struct s_140874430_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1->f0x148_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x140_64;
    }
    sub_140398300(a2, u"%s:%i", v2, v1->f0x150_32) /* likely */;
    return a2;
}
