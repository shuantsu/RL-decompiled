/* sub_140d6d870 @ 0x140d6d870
 * 75 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6d8a9 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d6d870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6d870_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d6d870_0) == 72, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d6d870 sub_140d6d870 (75 bytes)
// likely: the result (heuristic)
struct s_140d6d870_0 *sub_140d6d870(struct s_140d6d870_0 *a1, struct s_1402d3fe0_1 *a2)
{
    void *v1;
    uint32_t local_18;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    a1->f0x40_64 = 0;
    local_18 = 1;
    sub_1402d3fe0(v1, a2);
    a1->f0x40_8 = 11;
    return a1;
}
