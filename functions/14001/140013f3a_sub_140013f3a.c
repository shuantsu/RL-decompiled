/* sub_140013f3a @ 0x140013f3a
 * 311 bytes, 8 blocks, 81 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x140014053 RtlVirtualUnwind (import)
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140013f4c
 *   warning[unlifted-instruction] at 0x140014062
 *   warning[unproven-stack] at 0x14001406f: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140013f3a(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, rbx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140013f3a_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_140013f3a_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013f3a_3) == 64, "");

struct s_140013f3a_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_140013f3a_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013f3a_32) == 48, "");

struct s_140013f3a_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013f3a_33) == 12, "");

struct s_140013f3a_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013f3a_34) == 64, "");

// 0x140013f3a sub_140013f3a (311 bytes)
// likely: the result (heuristic)
int32_t sub_140013f3a(uint64_t a1, uint8_t a2, void *a3, struct s_140013f3a_3 *a4)
{
    void *rax; // = rax at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v4, *v17;
    uint8_t v2;
    int8_t v3;
    struct s_140013f3a_32 *v5;
    uint64_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    struct s_140013f3a_33 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)((uint64_t)rax + 0x56909090);
    v2 = *(uint8_t *)v1;
    v3 = v2 + a2;
    *(uint8_t *)v1 = v3;
    local_8 = rdi;
    local_10 = rbx;
    local_18 = rbp;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_38, /*cf*/ add_carry_u8(v2, a2), /*pf*/ parity8((uint8_t)v3), /*af*/ ((uint8_t)(v2 ^ a2 ^ v3) >> 4) & 1, /*zf*/ v3 == 0, /*sf*/ v3 < 0, /*of*/ add_overflow_s8(v2, a2), /*df*/ 0, /*out rsp*/ &v4);
    v5 = *(ptr_u *)(a3 + 120);
    v6 = *(uint64_u *)(a3 + 248);
    v7 = a4->f0x8_64;
    v8 = (struct s_140013f3a_33 *)a4->f0x38_64;
    if (v6 >= v7 + v8->f0x0_32) {
        if (v6 >= v7 + v8->f0x4_32) {
            v5 = *(ptr_u *)(a3 + 152);
            if (v6 >= v7 + v8->f0x8_32) goto L_b7;
            if (v6 > 0x140011122) {
                v5 = (struct s_140013f3a_32 *)v5->f0x28_64;
            } else {
                v5 = *(ptr_u *)((void *)v5 + (*(uint64_u *)(a3 + 192) << 3) + 8);
            }
        }
        v9 = *(uint64_u *)((void *)v5 - 16);
        v10 = *(uint64_u *)((void *)v5 - 24);
        v11 = *(uint64_u *)((void *)v5 - 32);
        v12 = *(uint64_u *)((void *)v5 - 40);
        v13 = *(uint64_u *)((void *)v5 - 48);
        *(uint64_u *)(a3 + 144) = *(uint64_u *)((void *)v5 - 8);
        *(uint64_u *)(a3 + 160) = v9;
        *(uint64_u *)(a3 + 216) = v10;
        *(uint64_u *)(a3 + 224) = v11;
        *(uint64_u *)(a3 + 232) = v12;
        *(uint64_u *)(a3 + 240) = v13;
    }
L_b7:
    v14 = v5->f0x8_64;
    v15 = v5->f0x10_64;
    *(ptr_u *)(a3 + 152) = v5;
    *(uint64_u *)(a3 + 168) = v15;
    *(uint64_u *)(a3 + 176) = v14;
    v16 = 154;
    v17 = (void *)a4->f0x28_64;
    for (;;) {
        if (v16 == 0) break;
        *(uint64_u *)v17 = *(uint64_u *)a3;
        v16 = v16 - 1;
        a3 = a3 + 8;
        v17 = v17 + 8;
    }
    v18 = a4->f0x8_64;
    v19 = a4->f0x0_64;
    v20 = a4->f0x10_64;
    *(uint64_u *)(v4 - 32) = a4->f0x28_64;
    *(ptr_u *)(v4 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v4 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v4 - 8) = 0;
    RtlVirtualUnwind(0, v18, v19, v20) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v4);
    return 1;
}
