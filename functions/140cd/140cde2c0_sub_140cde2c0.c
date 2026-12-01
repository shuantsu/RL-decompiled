/* sub_140cde2c0 @ 0x140cde2c0
 * 82 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde2e2 (indirect)
 *   0x140cde2ec class_141b7b258::~class_141b7b258
 *   0x140cde2ff sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140cde2c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cde2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde2c0_0) == 80, "");

// 0x140cde2c0 sub_140cde2c0 (82 bytes)
// likely: the result (heuristic)
struct s_140cde2c0_0 *sub_140cde2c0(struct s_140cde2c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
