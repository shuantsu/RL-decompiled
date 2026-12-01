/* sub_1416fc650 @ 0x1416fc650
 * 94 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc662 (indirect)
 *   0x1416fc673 (indirect)
 *   0x1416fc685 (indirect)
 *   0x1416fc69e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416fc650(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fc650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc650_0) == 28, "");

struct s_1416fc650_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416fc650_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc650_16) == 16, "");

// 0x1416fc650 sub_1416fc650 (94 bytes)
// likely: the result (heuristic)
struct s_1416fc650_16 *sub_1416fc650(struct s_1416fc650_0 *a1)
{
    struct s_1416fc650_16 *v1;
    uint64_t v2;

    v1 = (struct s_1416fc650_16 *)((fn_t)*(uint64_u *)&g_1423a8750)(16) /* likely */;
    if (v1 != NULL) {
        v2 = ((fn_t)*(uint64_u *)&g_1423a8750)(a1->f0x18_32) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            v1->f0x0_64 = (uint64_t)a1;
            ((fn_t)a1->f0x0_64)(v2) /* likely */;
            return v1;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    }
    return NULL;
}
