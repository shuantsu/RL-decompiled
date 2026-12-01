/* sub_140874880 @ 0x140874880
 * 112 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408748be sub_140324c10
 *   0x1408748dd memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140874880(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140874880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140874880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874880_1) == 16, "");

struct s_140874880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874880_0) == 2208, "");

// 0x140874880 sub_140874880 (112 bytes)
// likely: the result (heuristic)
struct s_140874880_1 *sub_140874880(struct s_140874880_0 *a1, struct s_140874880_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    v1 = ((uint64_t)a3 << 4) + a1->f0x898_64;
    v2 = *(uint32_u *)(v1 + 8);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, *(uint64_u *)v1, (int64_t)v4 << 1) /* likely */;
    }
    return a2;
}
