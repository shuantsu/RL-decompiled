/* sub_1414e5060 @ 0x1414e5060
 * 85 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e5085 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414e5060(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e5060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414e5060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5060_0) == 232, "");

struct s_1414e5060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414e5060_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5060_32) == 56, "");

struct s_1414e5060_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5060_16) == 24, "");

// 0x1414e5060 sub_1414e5060 (85 bytes)
// likely: the result (heuristic)
struct s_1414e5060_16 *sub_1414e5060(struct s_1414e5060_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1414e5060_16 *v3;

    v1 = a1->f0xe0_64 + 48;
    if (*(uint64_u *)v1 == 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct s_1414e5060_16 *)VCALL(v2, 10)(v2, 24, 0) /* likely */;
        if (v3 != NULL) {
            v3->f0x0_64 = 0;
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            *(ptr_u *)v1 = v3;
            return v3;
        }
        *(uint64_u *)v1 = 0;
    }
    return *(ptr_u *)v1;
}
