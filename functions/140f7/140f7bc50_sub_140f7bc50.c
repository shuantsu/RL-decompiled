/* sub_140f7bc50 @ 0x140f7bc50
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7bc67 sub_140f4b720
 *   0x140f7bc71 sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425177d0 g_1425177d0 read|write 8
 *   0x1425177d8 g_1425177d8 read|write 4
 * interface:
 *   signature: i32@rax sub_140f7bc50()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7bc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7bc50_32) == 116, "");

struct s_140f7bc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7bc50_33) == 116, "");

// 0x140f7bc50 sub_140f7bc50 (68 bytes)
// likely: the result (heuristic)
int32_t sub_140f7bc50(void)
{
    uint32_t v1;
    struct s_140f7bc50_32 *v2;

    v1 = *(uint32_u *)&g_1425177d8;
    if (((uint8_t)v1 & 1) != 0) {
        return *(uint32_u *)(*(uint64_u *)&g_1425177d0 + 112);
    }
    *(uint32_u *)&g_1425177d8 = v1 | 1;
    v2 = (struct s_140f7bc50_32 *)sub_1403378d0(sub_140f4b720(), 0);
    *(ptr_u *)&g_1425177d0 = v2;
    return v2->f0x70_32;
}
