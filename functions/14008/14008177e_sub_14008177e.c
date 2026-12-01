/* sub_14008177e @ 0x14008177e
 * 66 bytes, 2 blocks, 19 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_14008184e
 *   sub_14008184e
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14008178c
 *   warning[unproven-stack] at 0x1400817bb: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x1400817ae: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14008177e(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008177e_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[87];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008177e_32) == 88, "");

struct s_14008177e_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008177e_2) == 256, "");

struct s_14008177e_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008177e_3) == 64, "");

// 0x14008177e sub_14008177e (66 bytes)
// likely: that there is no result (heuristic)
void sub_14008177e(uint64_t a1, uint8_t a2, struct s_14008177e_2 *a3, struct s_14008177e_3 *a4)
{
    struct s_14008177e_32 *rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1;
    uint8_t v2;
    int8_t v3;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)rsi + 87;
    v2 = *(uint8_t *)v1;
    v3 = v2 + a2;
    *(uint8_t *)v1 = v3;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_30, /*cf*/ add_carry_u8(v2, a2), /*pf*/ parity8((uint8_t)v3), /*af*/ ((uint8_t)(v2 ^ a2 ^ v3) >> 4) & 1, /*zf*/ v3 == 0, /*sf*/ v3 < 0, /*of*/ add_overflow_s8(v2, a2), /*df*/ 0);
    if (a3->f0xf8_64 < a4->f0x8_64 + *(uint32_u *)a4->f0x38_64) {
        sub_14008184e(__noarg, __noarg, a3, a4); return;
    }
    sub_14008184e(__noarg, __noarg, a3, a4); return;
}
