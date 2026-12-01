/* sub_140048cf0 @ 0x140048cf0
 * 85 bytes, 3 blocks, 24 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_140048c6d
 *   sub_140048c6d
 *   sub_140048c6d
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140048cfc
 *   warning[unproven-stack] at 0x140048d40: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140048d26: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140048d16: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140048cf0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140048cf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[120];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048cf0_2) == 256, "");

struct s_140048c6d_3; /* likely: accessed elsewhere (types.h) */

// 0x140048cf0 sub_140048cf0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_140048cf0(uint64_t a1, uint64_t a2, struct s_140048cf0_2 *a3, struct s_140048c6d_3 *a4)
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
    void *v1, *v4, *v5;
    uint64_t v2, v3;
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
    v1 = (void *)a3->f0x78_64;
    v2 = a3->f0xf8_64;
    if (v2 < 0x1400454f2) {
        sub_140048c6d(__noarg, __noarg, a3, a4); return;
    }
    if (v2 > 0x140045845) {
        sub_140048c6d(__noarg, __noarg, a3, a4); return;
    }
    v3 = 10;
    v4 = v1 - 88;
    v5 = (void *)a3 + 512;
    while (v3 != 0) {
        *(uint64_u *)v5 = *(uint64_u *)v4;
        v3 = v3 - 1;
        v4 = v4 + 8;
        v5 = v5 + 8;
    }
    sub_140048c6d(__noarg, __noarg, a3, a4); return;
}
