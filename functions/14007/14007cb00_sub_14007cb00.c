/* sub_14007cb00 @ 0x14007cb00
 * 140 bytes, 3 blocks, 34 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_14007cb8c
 *   sub_14007cb8c
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007cb0c
 *   warning[unproven-stack] at 0x14007cb8b: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14007cb41: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14007cb2e: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007cb00(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007cb00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_14007cb00_32 * */
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[48];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cb00_2) == 256, "");

struct s_14007cb8c_3; /* likely: accessed elsewhere (types.h) */

struct s_14007cb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cb00_32) == 136, "");

// 0x14007cb00 sub_14007cb00 (140 bytes)
// likely: that there is no result (heuristic)
void sub_14007cb00(uint64_t a1, uint64_t a2, struct s_14007cb00_2 *a3, struct s_14007cb8c_3 *a4)
{
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    bool cf; // = cf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool zf; // = zf at entry
    bool sf; // = sf at entry
    bool of; // = of at entry
    uint64_t v1, v3, v4, v5, v6, v7;
    struct s_14007cb00_32 *v2;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    local_20 = rbp;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_40, /*cf*/ cf, /*pf*/ pf, /*af*/ af, /*zf*/ zf, /*sf*/ sf, /*of*/ of, /*df*/ 0);
    v1 = a3->f0xf8_64;
    if (v1 < 0x14007895e) {
        sub_14007cb8c(__noarg, __noarg, a3, a4); return;
    }
    v2 = (struct s_14007cb00_32 *)a3->f0x98_64;
    if (v1 > 0x140078cd9) {
        sub_14007cb8c(__noarg, __noarg, a3, a4); return;
    }
    v3 = v2->f0x78_64;
    v4 = v2->f0x70_64;
    v5 = v2->f0x68_64;
    v6 = v2->f0x60_64;
    v7 = v2->f0x58_64;
    a3->f0x90_64 = v2->f0x80_64;
    a3->f0xa0_64 = v3;
    a3->f0xd8_64 = v4;
    a3->f0xe0_64 = v5;
    a3->f0xe8_64 = v6;
    a3->f0xf0_64 = v7;
    sub_14007cb8c(__noarg, __noarg, a3, a4); return;
}
