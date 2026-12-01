/* sub_14008560b @ 0x14008560b
 * 253 bytes, 4 blocks, 64 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x1400856ea RtlVirtualUnwind (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14008561c
 *   warning[unlifted-instruction] at 0x1400856f9
 *   warning[unproven-stack] at 0x140085706: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14008560b(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008560b_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008560b_3) == 48, "");

struct s_14008560b_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008560b_32) == 64, "");

// 0x14008560b sub_14008560b (253 bytes)
// likely: the result (heuristic)
int32_t sub_14008560b(uint64_t a1, uint8_t a2, void *a3, struct s_14008560b_3 *a4)
{
    void *rax; // = rax at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v4, *v6, *v14;
    uint8_t v2;
    int8_t v3;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)((uint64_t)rax + 0x57569090);
    v2 = *(uint8_t *)v1;
    v3 = v2 + a2;
    *(uint8_t *)v1 = v3;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_30, /*cf*/ add_carry_u8(v2, a2), /*pf*/ parity8((uint8_t)v3), /*af*/ ((uint8_t)(v2 ^ a2 ^ v3) >> 4) & 1, /*zf*/ v3 == 0, /*sf*/ v3 < 0, /*of*/ add_overflow_s8(v2, a2), /*df*/ 0, /*out rsp*/ &v4);
    v5 = *(uint64_u *)(a3 + 248);
    if (v5 < 0x1400854f6) {
        v6 = *(ptr_u *)(a3 + 120);
    } else {
        v6 = *(ptr_u *)(a3 + 152);
        if (v5 <= 0x1400855c5) {
            v7 = *(uint64_u *)(v6 + 80);
            v8 = *(uint64_u *)(v6 + 88);
            v9 = *(uint64_u *)(v6 + 96);
            v10 = *(uint64_u *)(v6 + 104);
            v11 = *(uint64_u *)(v6 + 120);
            v12 = *(uint64_u *)(v6 + 128);
            *(uint64_u *)(a3 + 144) = *(uint64_u *)(v6 + 112);
            *(uint64_u *)(a3 + 160) = v10;
            *(uint64_u *)(a3 + 168) = v12;
            *(uint64_u *)(a3 + 176) = v11;
            *(uint64_u *)(a3 + 216) = v9;
            *(uint64_u *)(a3 + 224) = v8;
            *(uint64_u *)(a3 + 232) = v7;
            v6 = v6 + 136;
        }
    }
    *(ptr_u *)(a3 + 152) = v6;
    v13 = 154;
    v14 = (void *)a4->f0x28_64;
    for (;;) {
        if (v13 == 0) break;
        *(uint64_u *)v14 = *(uint64_u *)a3;
        v13 = v13 - 1;
        a3 = a3 + 8;
        v14 = v14 + 8;
    }
    v15 = a4->f0x8_64;
    v16 = a4->f0x0_64;
    v17 = a4->f0x10_64;
    *(uint64_u *)(v4 - 32) = a4->f0x28_64;
    *(ptr_u *)(v4 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v4 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v4 - 8) = 0;
    RtlVirtualUnwind(0, v15, v16, v17) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v4);
    return 1;
}
