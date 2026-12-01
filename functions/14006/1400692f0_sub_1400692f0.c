/* sub_1400692f0 @ 0x1400692f0
 * 285 bytes, 4 blocks, 76 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x1400693ef RtlVirtualUnwind (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400692fc
 *   warning[unlifted-instruction] at 0x1400693fe
 *   warning[unproven-stack] at 0x14006940b: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_1400692f0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400692f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1400692f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400692f0_3) == 64, "");

struct s_1400692f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1400692f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400692f0_32) == 24, "");

struct s_1400692f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400692f0_33) == 8, "");

struct s_1400692f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400692f0_34) == 64, "");

// 0x1400692f0 sub_1400692f0 (285 bytes)
// likely: the result (heuristic)
int32_t sub_1400692f0(uint64_t a1, uint64_t a2, void *a3, struct s_1400692f0_3 *a4)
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
    void *v1, *v12, *v13, *v17;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v14, v15, v16, v18, v19, v20;
    struct s_1400692f0_33 *v4;
    struct s_1400692f0_32 *v5;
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
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_40, /*cf*/ cf, /*pf*/ pf, /*af*/ af, /*zf*/ zf, /*sf*/ sf, /*of*/ of, /*df*/ 0, /*out rsp*/ &v1);
    v2 = *(uint64_u *)(a3 + 248);
    v3 = a4->f0x8_64;
    v4 = (struct s_1400692f0_33 *)a4->f0x38_64;
    if (v2 < v3 + v4->f0x0_32) {
        v5 = *(ptr_u *)(a3 + 120);
    } else {
        v5 = *(ptr_u *)(a3 + 152);
        if (v2 < v3 + v4->f0x4_32) {
            v5 = (struct s_1400692f0_32 *)v5->f0x10_64;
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
            v11 = 20;
            v12 = (void *)v5 - 216;
            v13 = a3 + 512;
            while (v11 != 0) {
                *(uint64_u *)v13 = *(uint64_u *)v12;
                v11 = v11 - 1;
                v12 = v12 + 8;
                v13 = v13 + 8;
            }
        }
    }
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
    *(uint64_u *)(v1 - 32) = a4->f0x28_64;
    *(ptr_u *)(v1 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v1 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v1 - 8) = 0;
    RtlVirtualUnwind(0, v18, v19, v20) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v1);
    return 1;
}
