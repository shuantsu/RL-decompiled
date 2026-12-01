/* sub_140efec50 @ 0x140efec50
 * 125 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8750
 * calls:
 *   0x140efec9d sub_1402d3fe0
 *   0x140efecb2 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efec50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efec50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efec50_1) == 72, "");

struct s_140efec50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efec50_2) == 64, "");

// 0x140efec50 sub_140efec50 (125 bytes)
// likely: the result (heuristic)
struct s_140efec50_1 *sub_140efec50(uint64_t a1, struct s_140efec50_1 *a2, struct s_140efec50_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = (uint64_t)a2;
    local_18 = (uint64_t)a3;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    v1 = (void *)a2 + 48;
    *(uint128_u *)v1 = 0;
    a2->f0x40_64 = 0;
    local_28 = 2;
    sub_1402d3fe0(v1, (void *)a3 + 48);
    a2->f0x40_8 = 11;
    a3->f0x38_64 = 0;
    v2 = a3->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a3->f0x30_64 = 0;
    }
    return a2;
}
