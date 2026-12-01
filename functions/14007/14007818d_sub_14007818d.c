/* sub_14007818d @ 0x14007818d
 * 704 bytes, 18 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14007828f sub_140076300
 *   0x140078389 sub_140076690
 * structure: 10 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140078302
 *   warning[unlifted-instruction] at 0x140078310
 *   warning[unlifted-instruction] at 0x140078434
 *   warning[unlifted-instruction] at 0x140078443
 *   warning[unproven-stack] at 0x14007847a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007818d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007818d_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007818d_1) == 16, "");

struct s_14007818d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007818d_3) == 276, "");

struct s_14007818d_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007818d_32) == 16, "");

struct s_14007818d_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007818d_33) == 16, "");

struct s_14007818d_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007818d_34) == 16, "");

struct s_14007818d_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007818d_35) == 48, "");

// 0x14007818d sub_14007818d (704 bytes)
// likely: that there is no result (heuristic)
void sub_14007818d(uint64_t a1, struct s_14007818d_1 *a2, uint64_t a3, struct s_14007818d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_14007818d_32 *v1;
    uint32_t v2, v12, v13, v17, v19, v20, v22, v28, v29, v33, v35, v36, v37;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v21, v26, v27, v34;
    int64_t v16;
    struct s_14007818d_34 *v23;
    void *v24, *v25, *v31, *v32;
    bool v30;
    struct s_14007818d_33 *v38;
    uint8_t local_70[64];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_14007818d_32 *)a5;
    v2 = a6;
    if (a3 == 0) {
        return;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v3 = (uint64_t)local_70 & 0xffffffffffffffc0;
    v4 = v3 - ((v3 - ((uint64_t)a4 - 127)) & 0x3c0);
    v5 = a4->f0x110_32;
    v6 = v4 + 40;
    *(ptr_u *)v6 = v1;
    *(ptr_u *)(v4 + 48) = &local_30;
    v7 = 32;
    do {
        v7 = v7 - 1;
    } while (v7 != 0);
    if (v2 == 0) {
        *(ptr_u *)v4 = (void *)a4 + (v5 << 6);
        v8 = v4 + 8;
        *(uint64_u *)v8 = a1 + ((a3 + 15) & 0xfffffffffffffff0);
        v9 = v4 + 16;
        *(uint64_u *)v9 = a3 & 0xf;
        v10 = v1->f0x0_64;
        v11 = v1->f0x8_64;
        for (;;) {
            v12 = bswap32(*(uint32_u *)a1);
            v13 = bswap32(*(uint32_u *)(a1 + 4));
            v14 = v4 + 24;
            *(uint64_u *)v14 = v10;
            v15 = v4 + 32;
            *(uint64_u *)v15 = v11;
            sub_140076690(__noarg, __noarg, v12, v13);
            v16 = *(uint64_u *)v9;
            v10 = *(uint64_u *)a1;
            v11 = *(uint64_u *)(a1 + 8);
            v17 = bswap32((uint32_t)__clobbered_r8) ^ *(uint32_u *)v14;
            v18 = v4 + 28;
            v19 = bswap32((uint32_t)__clobbered_r9) ^ *(uint32_u *)v18;
            v20 = bswap32((uint32_t)__clobbered_r10) ^ *(uint32_u *)v15;
            a1 = a1 + 16;
            v21 = v4 + 36;
            v22 = bswap32((uint32_t)__clobbered_r11) ^ *(uint32_u *)v21;
            if (a1 == *(uint64_u *)v8) break;
            a2->f0x0_32 = v17;
            a2->f0x4_32 = v19;
            a2->f0x8_32 = v20;
            a2->f0xc_32 = v22;
            a2 = (void *)a2 + 16;
        }
        v23 = *(ptr_u *)v6;
        if (v16 == 0) {
            a2->f0x0_32 = v17;
            a2->f0x4_32 = v19;
            a2->f0x8_32 = v20;
            a2->f0xc_32 = v22;
            v23->f0x0_64 = v10;
            v23->f0x8_64 = v11;
            return;
        }
        *(uint32_u *)v14 = v17;
        *(uint32_u *)v18 = v19;
        *(uint32_u *)v15 = v20;
        *(uint32_u *)v21 = v22;
        __unknown("unlifted pushfq mem=rw", /*rsp*/ v4, /*cf*/ 0, /*pf*/ parity8((uint64_t)v16), /*af*/ 0, /*zf*/ v16 == 0, /*sf*/ v16 < 0, /*of*/ 0, /*df*/ 0, /*out rsp*/ &v24);
        v25 = v24 + 32;
        while (v16 != 0) {
            a2->f0x0_8 = *(uint8_t *)v25;
            v16 = v16 - 1;
            v25 = v25 + 1;
            a2 = (void *)a2 + 1;
        }
        __unknown("unlifted popfq mem=read", /*rsp*/ v24);
        v23->f0x0_64 = v10;
        v23->f0x8_64 = v11;
        return;
    }
    v26 = a3 & 0xf;
    v27 = a1 + (a3 & 0xfffffffffffffff0);
    *(ptr_u *)v4 = a4;
    *(uint64_u *)(v4 + 8) = v27;
    *(uint64_u *)(v4 + 16) = v26;
    v28 = v1->f0x0_32;
    v29 = v1->f0x4_32;
    if (v27 != a1) {
        v30 = 0;
        goto L_b6;
    }
    v30 = 0;
L_b9:
    *(uint64_u *)(v4 + 24) = 0;
    *(uint64_u *)(v4 + 32) = 0;
    *(uint64_u *)(v4 + 16) = 0;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ v4, /*cf*/ 0, /*pf*/ 1, /*af*/ __undef8(), /*zf*/ 1, /*sf*/ 0, /*of*/ 0, /*df*/ v30, /*out rsp*/ &v31);
    v32 = v31 + 32;
    while (v26 != 0) {
        *(uint8_t *)v32 = *(uint8_t *)a1;
        v26 = v26 - 1;
        a1 = a1 + 1;
        v32 = v32 + 1;
    }
    __unknown("unlifted popfq mem=read", /*rsp*/ v31, /*out df*/ &v30, /*out rsp*/ &v4);
    *(uint64_u *)(v4 + 8) = v4 + 40;
    a1 = v4 + 24;
    do {
    L_b6:
        sub_140076300(__noarg, __noarg, bswap32(v28 ^ *(uint32_u *)a1), bswap32(v29 ^ *(uint32_u *)(a1 + 4)));
        v33 = bswap32((uint32_t)__clobbered_r8);
        v34 = *(uint64_u *)(v4 + 8);
        v35 = bswap32((uint32_t)__clobbered_r9);
        v26 = *(uint64_u *)(v4 + 16);
        v36 = bswap32((uint32_t)__clobbered_r10);
        a2->f0x0_32 = v33;
        v37 = bswap32((uint32_t)__clobbered_r11);
        a2->f0x4_32 = v35;
        a2->f0x8_32 = v36;
        a1 = a1 + 16;
        a2->f0xc_32 = v37;
        a2 = (void *)a2 + 16;
        v28 = v33;
        v29 = v35;
    } while (a1 != v34);
    if (v26 != 0) {
        v28 = v33;
        v29 = v35;
        goto L_b9;
    }
    v38 = *(ptr_u *)(v4 + 40);
    v38->f0x0_32 = v33;
    v38->f0x4_32 = v35;
    v38->f0x8_32 = v36;
    v38->f0xc_32 = v37;
    return;
}
