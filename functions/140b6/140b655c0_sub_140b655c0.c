/* sub_140b655c0 @ 0x140b655c0
 * 64 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b655e0 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b655c0(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b655c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b655c0_0) == 16, "");

// 0x140b655c0 sub_140b655c0 (64 bytes)
// likely: that there is no result (heuristic)
void sub_140b655c0(struct s_140b655c0_0 *a1, double a2)
{
    uint8_t v1;

    v1 = a1->f0x0_8;
    if (v1 == 4 || v1 == 6) {
        sub_14038f780();
    }
    a1->f0x8_64 = 0;
    a1->f0x4_64 = as_u64(a2);
    a1->f0x0_8 = 3;
    return;
}
