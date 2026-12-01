/* sub_140059e30 @ 0x140059e30
 * 172 bytes, 5 blocks, 44 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_140059f54
 *   sub_140059f54
 *   sub_140059f54
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140059e3c
 *   warning[unproven-stack] at 0x140059eda: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140059e6f: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140059e5e: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140059e30(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140059e30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[48];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059e30_2) == 256, "");

struct s_140059e30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_140059e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059e30_3) == 64, "");

struct s_140059e30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059e30_32) == 12, "");

// 0x140059e30 sub_140059e30 (172 bytes)
// likely: that there is no result (heuristic)
void sub_140059e30(uint64_t a1, uint64_t a2, struct s_140059e30_2 *a3, struct s_140059e30_3 *a4)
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
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v6, v9, v10, v11, v12;
    struct s_140059e30_32 *v4;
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
    v3 = a4->f0x8_64;
    v4 = (struct s_140059e30_32 *)a4->f0x38_64;
    if (v2 < v3 + v4->f0x0_32) {
        sub_140059f54(__noarg, __noarg, a3, a4); return;
    }
    if (v2 >= v3 + v4->f0x4_32) {
        sub_140059f54(__noarg, __noarg, a3, a4); return;
    }
    if (v2 < v3 + v4->f0x8_32) {
        v5 = (void *)a3->f0x98_64;
        v6 = 20;
        v7 = v5;
        v8 = (void *)a3 + 512;
        while (v6 != 0) {
            *(uint64_u *)v8 = *(uint64_u *)v7;
            v6 = v6 - 1;
            v7 = v7 + 8;
            v8 = v8 + 8;
        }
        v1 = v5 + 200;
    }
    v9 = *(uint64_u *)(v1 - 16);
    v10 = *(uint64_u *)(v1 - 24);
    v11 = *(uint64_u *)(v1 - 32);
    v12 = *(uint64_u *)(v1 - 40);
    a3->f0x90_64 = *(uint64_u *)(v1 - 8);
    a3->f0xa0_64 = v9;
    a3->f0xd8_64 = v10;
    a3->f0xe0_64 = v11;
    a3->f0xe8_64 = v12;
    sub_140059f54(__noarg, __noarg, a3, a4); return;
}
