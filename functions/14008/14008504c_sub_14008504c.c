/* sub_14008504c @ 0x14008504c
 * 260 bytes, 4 blocks, 69 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x140085132 RtlVirtualUnwind (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14008505c
 *   warning[unlifted-instruction] at 0x140085141
 *   warning[unproven-stack] at 0x14008514e: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14008504c(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008504c_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008504c_3) == 48, "");

struct s_14008504c_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64; /* struct s_14008504c_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008504c_32) == 168, "");

struct s_14008504c_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008504c_33) == 64, "");

// 0x14008504c sub_14008504c (260 bytes)
// likely: the result (heuristic)
int32_t sub_14008504c(uint64_t a1, uint64_t a2, void *a3, struct s_14008504c_3 *a4)
{
    void *rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    int32_t v1;
    uint32_t v2;
    void *v3, *v14;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    struct s_14008504c_32 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = *(uint32_u *)rbx;
    v2 = (uint32_t)v1 ^ 0x56;
    *(uint32_u *)rbx = v2;
    ret_addr = rdi;
    local_8 = (uint64_t)rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_30, /*cf*/ 0, /*pf*/ parity8(v2), /*af*/ __undef8(), /*zf*/ v1 == 86, /*sf*/ v1 < 0, /*of*/ 0, /*df*/ 0, /*out rsp*/ &v3);
    v4 = *(uint64_u *)(a3 + 248);
    if (v4 < 0x140083745) {
        v5 = *(ptr_u *)(a3 + 120);
    } else {
        v5 = *(ptr_u *)(a3 + 152);
        if (v4 <= 0x140083fed) {
            v5 = (struct s_14008504c_32 *)v5->f0xa0_64;
            v6 = *(uint64_u *)((void *)v5 - 16);
            v7 = *(uint64_u *)((void *)v5 - 24);
            v8 = *(uint64_u *)((void *)v5 - 32);
            v9 = *(uint64_u *)((void *)v5 - 40);
            v10 = *(uint64_u *)((void *)v5 - 48);
            *(uint64_u *)(a3 + 144) = *(uint64_u *)((void *)v5 - 8);
            *(uint64_u *)(a3 + 160) = v6;
            *(uint64_u *)(a3 + 216) = v7;
            *(uint64_u *)(a3 + 224) = v8;
            *(uint64_u *)(a3 + 232) = v9;
            *(uint64_u *)(a3 + 240) = v10;
        }
    }
    v11 = v5->f0x8_64;
    v12 = v5->f0x10_64;
    *(ptr_u *)(a3 + 152) = v5;
    *(uint64_u *)(a3 + 168) = v12;
    *(uint64_u *)(a3 + 176) = v11;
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
    *(uint64_u *)(v3 - 32) = a4->f0x28_64;
    *(ptr_u *)(v3 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v3 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v3 - 8) = 0;
    RtlVirtualUnwind(0, v15, v16, v17) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v3);
    return 1;
}
