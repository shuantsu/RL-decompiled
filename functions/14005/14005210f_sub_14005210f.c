/* sub_14005210f @ 0x14005210f
 * 268 bytes, 6 blocks, 99 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x1400521fd RtlVirtualUnwind (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14005214c
 *   warning[unlifted-instruction] at 0x14005220c
 *   warning[unproven-stack] at 0x140052219: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14005210f(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005210f_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[110];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005210f_32) == 111, "");

struct s_14005210f_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[101];
    uint32_t f0x65_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005210f_33) == 105, "");

struct s_14005210f_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14005210f_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005210f_3) == 64, "");

struct s_14005210f_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005210f_34) == 8, "");

struct s_14005210f_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005210f_35) == 64, "");

// 0x14005210f sub_14005210f (268 bytes)
// likely: the result (heuristic)
int32_t sub_14005210f(uint64_t a1, uint8_t a2, void *a3, struct s_14005210f_3 *a4)
{
    struct s_14005210f_32 *rbp; // = rbp at entry
    struct s_14005210f_33 *rsi; // = rsi at entry
    void *rax; // = rax at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v6, *v15, *v19, *v21, *v22, *v26;
    int32_t v2, v3;
    bool v4, v5, v10, v11, v12, v13;
    uint8_t v7;
    int8_t v8;
    uint64_t v9, v14, v16, v17, v20, v23, v24, v25, v27, v28, v29;
    struct s_14005210f_34 *v18;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (void *)rbp + 110;
    *(uint8_t *)v1 = *(uint8_t *)v1 & a2;
    v2 = rsi->f0x65_32;
    v3 = v2 * 1953067890;
    v4 = mulhi_s32((uint32_t)v2, 0x74697372) != (uint32_t)(v3 >> 31);
    v5 = __undef8();
    if (v5) {
        v6 = (void *)((uint64_t)rax + 0xffffffff90909090);
        v7 = *(uint8_t *)v6;
        v8 = v7 + a2;
        *(uint8_t *)v6 = v8;
        local_8 = (uint32_t)v3;
        local_10 = rdi;
        local_18 = rbx;
        local_20 = (uint64_t)rbp;
        v9 = (uint64_t)&local_20;
        v4 = add_carry_u8(v7, a2);
        v10 = parity8((uint8_t)v8);
        v11 = ((uint8_t)(v7 ^ a2 ^ v8) >> 4) & 1;
        v12 = v8 == 0;
        v5 = v8 < 0;
        v13 = add_overflow_s8(v7, a2);
    } else {
        v9 = (uint64_t)ret_addr;
        v10 = __undef8();
        v11 = __undef8();
        v12 = __undef8();
        v13 = v4;
    }
    *(uint64_u *)(v9 - 8) = r12;
    *(uint64_u *)(v9 - 16) = r13;
    *(uint64_u *)(v9 - 24) = r14;
    v14 = v9 - 32;
    *(uint64_u *)v14 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ v14, /*cf*/ v4, /*pf*/ v10, /*af*/ v11, /*zf*/ v12, /*sf*/ v5, /*of*/ v13, /*df*/ 0, /*out rsp*/ &v15);
    v16 = *(uint64_u *)(a3 + 248);
    v17 = a4->f0x8_64;
    v18 = (struct s_14005210f_34 *)a4->f0x38_64;
    if (v16 < v17 + v18->f0x0_32) {
        v19 = *(ptr_u *)(a3 + 120);
    } else {
        v19 = *(ptr_u *)(a3 + 152);
        if (v16 < v17 + v18->f0x4_32) {
            v20 = 20;
            v21 = v19 + 16;
            v22 = a3 + 512;
            while (v20 != 0) {
                *(uint64_u *)v22 = *(uint64_u *)v21;
                v20 = v20 - 1;
                v21 = v21 + 8;
                v22 = v22 + 8;
            }
            v19 = v19 + 184;
        }
    }
    v23 = *(uint64_u *)(v19 + 8);
    v24 = *(uint64_u *)(v19 + 16);
    *(ptr_u *)(a3 + 152) = v19;
    *(uint64_u *)(a3 + 168) = v24;
    *(uint64_u *)(a3 + 176) = v23;
    v25 = 154;
    v26 = (void *)a4->f0x28_64;
    for (;;) {
        if (v25 == 0) break;
        *(uint64_u *)v26 = *(uint64_u *)a3;
        v25 = v25 - 1;
        a3 = a3 + 8;
        v26 = v26 + 8;
    }
    v27 = a4->f0x8_64;
    v28 = a4->f0x0_64;
    v29 = a4->f0x10_64;
    *(uint64_u *)(v15 - 32) = a4->f0x28_64;
    *(ptr_u *)(v15 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v15 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v15 - 8) = 0;
    RtlVirtualUnwind(0, v27, v28, v29) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v15);
    return 1;
}
