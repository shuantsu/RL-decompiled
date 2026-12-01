/* sub_14007d14d @ 0x14007d14d
 * 414 bytes, 12 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14007d231 sub_14007cec0
 * tail calls:
 *   sub_14007cd59
 *   sub_14007d300
 *   sub_14007d3e0
 *   sub_14007d3b2
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14007d29b: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007d14d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14007d14d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14007d14d_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007d14d_0) == 40, "");

struct s_14007d14d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007d14d_1) == 16, "");

// 0x14007d14d sub_14007d14d (414 bytes)
// likely: that there is no result (heuristic)
void sub_14007d14d(struct s_14007d14d_0 *a1, struct s_14007d14d_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v7, v8;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x14_32;
    if (a3 <= 127 && v1 == 0) {
        sub_14007cd59(a4, a3); return;
    }
    v2 = a3 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    if (v1 == 0) {
        sub_14007d300(a4, v2); return;
    }
    if ((a3 & 0x10) == 0) {
        sub_14007d3e0(__noarg, v2); return;
    }
    sub_14007cec0(/*out rbp*/ &v3, /*out rbx*/ &v4, /*out r14*/ &v5);
    if (a4 == 0) {
        a1->f0x0_64 = v5;
        a1->f0x8_64 = v4;
        a1->f0x10_64 = v3;
    } else {
        v6 = v5 & 0x3ffffff;
        v7 = ((v5 >> 52) | (v4 << 12)) & 0x3ffffff;
        v8 = (v4 >> 14) & 0x3ffffff;
        if (v2 != 16) {
            sub_14007d3b2(v6, __noarg, v7, v8, __unset(stack_28)); return;
        }
        a1->f0x0_32 = v6;
        a1->f0x4_32 = (v5 >> 26) & 0x3ffffff;
        a1->f0x8_32 = v7;
        a1->f0xc_32 = v8;
        a1->f0x10_32 = (v3 << 24) | (v4 >> 40);
    }
    return;
}
