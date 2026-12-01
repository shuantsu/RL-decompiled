/* sub_141857910 @ 0x141857910
 * 165 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857931 (indirect)
 *   0x14185793e sub_141857fb0
 *   0x141857950 (indirect)
 *   0x14185795f sub_1418e9740
 *   0x141857975 (indirect)
 *   0x141857982 sub_141857fb0
 *   0x141857994 (indirect)
 *   0x1418579a3 sub_1418e9740
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141857910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141857910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857910_0) == 24, "");

struct s_141857910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857910_1) == 48, "");

// 0x141857910 sub_141857910 (165 bytes)
// likely: the result (heuristic)
int8_t sub_141857910(struct s_141857910_0 *a1, struct s_141857910_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        a1->f0x8_64 = 0;
    }
    v2 = (void *)sub_141857fb0(a2->f0x28_32);
    a1->f0x8_64 = (uint64_t)v2;
    VCALL(v2, 1)(v2, a2) /* likely */;
    sub_1418e9740(a1->f0x8_64 + 8, a2->f0x20_32);
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
        a1->f0x10_64 = 0;
    }
    v4 = (void *)sub_141857fb0(a2->f0x2c_32);
    a1->f0x10_64 = (uint64_t)v4;
    VCALL(v4, 1)(v4, a2) /* likely */;
    sub_1418e9740(a1->f0x10_64 + 8, a2->f0x24_32);
    return 1;
}
