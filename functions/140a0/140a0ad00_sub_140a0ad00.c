/* sub_140a0ad00 @ 0x140a0ad00
 * 128 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0ad23 sub_140324820
 *   0x140a0ad4a (indirect)
 *   0x140a0ad55 class_141b7b258::~class_141b7b258
 *   0x140a0ad68 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a0ad00(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0ad00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ad00_0) == 72, "");

// 0x140a0ad00 sub_140a0ad00 (128 bytes)
// likely: the result (heuristic)
struct s_140a0ad00_0 *sub_140a0ad00(struct s_140a0ad00_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3;

    a1->f0x40_64 = 0;
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x8_64 = (uint64_t)&g_141b8b930;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 229)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0x8_64);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
