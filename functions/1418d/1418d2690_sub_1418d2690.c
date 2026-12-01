/* sub_1418d2690 @ 0x1418d2690
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d26c3 sub_1418f6130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418d2690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2690_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2690_1) == 12, "");

struct s_1418d2690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2690_0) == 104, "");

// 0x1418d2690 sub_1418d2690 (61 bytes)
// likely: that there is no result (heuristic)
void sub_1418d2690(struct s_1418d2690_0 *a1, struct s_1418d2690_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t local_18;
    uint32_t local_10;

    a1->f0x48_32 = a2->f0x0_32;
    a1->f0x4c_32 = a2->f0x4_32;
    a1->f0x50_32 = a2->f0x8_32;
    v1 = a2->f0x8_32;
    v2 = a1->f0x64_32;
    local_18 = a2->f0x0_64;
    local_10 = v1;
    sub_1418f6130(v2, 21, &local_18, a4);
    return;
}
