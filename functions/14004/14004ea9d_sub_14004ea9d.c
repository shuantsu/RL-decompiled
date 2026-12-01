/* sub_14004ea9d @ 0x14004ea9d
 * 207 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14004eb27 sub_14004e7a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14004eb6a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14004ea9d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14004ea9d_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14004ea9d_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ea9d_0) == 16, "");

struct s_14004ea9d_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ea9d_2) == 244, "");

struct s_14004ea9d_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ea9d_32) == 16, "");

struct s_14004ea9d_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ea9d_33) == 24, "");

// 0x14004ea9d sub_14004ea9d (207 bytes)
// likely: that there is no result (heuristic)
void sub_14004ea9d(struct s_14004ea9d_0 *a1, uint64_t a2, struct s_14004ea9d_2 *a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v3, v7, v8;
    uint32_t v4, v5;
    void *v6;
    struct s_14004ea9d_32 *v9;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = (uint64_t)&local_30 & 0xffffffffffffffc0;
    v2 = v1 - ((v1 - ((uint64_t)a3 - 63)) & 0x3c0);
    v3 = v2 - 16;
    *(uint64_u *)v3 = a2;
    *(ptr_u *)(v2 - 8) = ret_addr;
    v4 = a1->f0x8_32;
    v5 = a1->f0xc_32;
    v6 = (void *)a3 + (a3->f0xf0_32 << 4);
    *(ptr_u *)(v2 - 32) = a3;
    *(ptr_u *)(v2 - 24) = v6;
    v7 = sub_14004e7a0(v4, v5, /*out rbx*/ &v8);
    v9 = *(ptr_u *)v3;
    v9->f0x0_32 = v7;
    v9->f0x4_32 = v8;
    v9->f0x8_32 = __clobbered_rcx;
    v9->f0xc_32 = __clobbered_rdx;
    return;
}
