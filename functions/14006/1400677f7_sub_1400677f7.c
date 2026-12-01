/* sub_1400677f7 @ 0x1400677f7
 * 129 bytes, 3 blocks, 36 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_140067878
 *   sub_140067878
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14006780c
 *   warning[unproven-stack] at 0x140067877: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140067842: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14006782e: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400677f7(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400677f7_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_1400677f7_33 * */
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[80];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400677f7_2) == 256, "");

struct s_1400677f7_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_1400677f7_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400677f7_3) == 64, "");

struct s_1400677f7_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400677f7_32) == 8, "");

struct s_1400677f7_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400677f7_33) == 280, "");

// 0x1400677f7 sub_1400677f7 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1400677f7(uint64_t a1, uint8_t a2, struct s_1400677f7_2 *a3, struct s_1400677f7_3 *a4)
{
    void *rax; // = rax at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v8, *v11, *v12;
    uint8_t v2;
    int8_t v3;
    uint64_t v4, v5, v9, v10;
    struct s_1400677f7_32 *v6;
    struct s_1400677f7_33 *v7;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)((uint64_t)rax + 0xffffffff90909090);
    v2 = *(uint8_t *)v1;
    v3 = v2 + a2;
    *(uint8_t *)v1 = v3;
    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    local_20 = rbp;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_40, /*cf*/ add_carry_u8(v2, a2), /*pf*/ parity8((uint8_t)v3), /*af*/ ((uint8_t)(v2 ^ a2 ^ v3) >> 4) & 1, /*zf*/ v3 == 0, /*sf*/ v3 < 0, /*of*/ add_overflow_s8(v2, a2), /*df*/ 0);
    v4 = a3->f0xf8_64;
    v5 = a4->f0x8_64;
    v6 = (struct s_1400677f7_32 *)a4->f0x38_64;
    if (v4 < v5 + v6->f0x0_32) {
        sub_140067878(__noarg, __noarg, a3, a4); return;
    }
    v7 = (struct s_1400677f7_33 *)a3->f0x98_64;
    if (v4 >= v5 + v6->f0x4_32) {
        sub_140067878(__noarg, __noarg, a3, a4); return;
    }
    v8 = (void *)v7->f0x110_64;
    v9 = *(uint64_u *)(v8 - 16);
    a3->f0x90_64 = *(uint64_u *)(v8 - 8);
    a3->f0xa0_64 = v9;
    v10 = 20;
    v11 = v8 - 184;
    v12 = (void *)a3 + 512;
    while (v10 != 0) {
        *(uint64_u *)v12 = *(uint64_u *)v11;
        v10 = v10 - 1;
        v11 = v11 + 8;
        v12 = v12 + 8;
    }
    sub_140067878(__noarg, __noarg, a3, a4); return;
}
