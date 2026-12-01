/* sub_14004df30 @ 0x14004df30
 * 335 bytes, 7 blocks, 85 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14004e061 RtlVirtualUnwind (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14004df3c
 *   warning[unlifted-instruction] at 0x14004e070
 *   warning[unproven-stack] at 0x14004e07d: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14004df30(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004df30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14004df30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004df30_3) == 64, "");

struct s_14004df30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint64_t f0x98_64; /* struct s_14004df30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004df30_32) == 160, "");

struct s_14004df30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004df30_33) == 8, "");

struct s_14004df30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004df30_34) == 64, "");

// 0x14004df30 sub_14004df30 (335 bytes)
// likely: the result (heuristic)
int32_t sub_14004df30(uint64_t a1, uint64_t a2, void *a3, struct s_14004df30_3 *a4)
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
    void *v1, *v14, *v15, *v19;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v20, v21, v22;
    struct s_14004df30_33 *v4;
    struct s_14004df30_32 *v5, *v6;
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
    v4 = (struct s_14004df30_33 *)a4->f0x38_64;
    if (v2 < v3 + v4->f0x0_32) {
        v5 = *(ptr_u *)(a3 + 120);
    } else {
        v5 = *(ptr_u *)(a3 + 152);
        if (v2 < v3 + v4->f0x4_32) {
            if (v2 >= (uint64_t)sub_14004c7d6) {
                v5 = (struct s_14004df30_32 *)(((uint64_t)v5 & 0xfffffffffffff800) + 1152);
            }
            v6 = (struct s_14004df30_32 *)v5->f0x98_64;
            v7 = *(uint64_u *)((void *)v6 - 8);
            v8 = *(uint64_u *)((void *)v6 - 16);
            v9 = *(uint64_u *)((void *)v6 - 24);
            v10 = *(uint64_u *)((void *)v6 - 32);
            v11 = *(uint64_u *)((void *)v6 - 40);
            v12 = *(uint64_u *)((void *)v6 - 48);
            *(uint64_u *)(a3 + 144) = v7;
            *(uint64_u *)(a3 + 160) = v8;
            *(uint64_u *)(a3 + 216) = v9;
            *(uint64_u *)(a3 + 224) = v10;
            *(uint64_u *)(a3 + 232) = v11;
            *(uint64_u *)(a3 + 240) = v12;
            if (v7 < 0x140049fd6) {
                v5 = v6;
            } else {
                v13 = 12;
                v14 = (void *)v5 + 160;
                v15 = a3 + 512;
                while (v13 != 0) {
                    *(uint64_u *)v15 = *(uint64_u *)v14;
                    v13 = v13 - 1;
                    v14 = v14 + 8;
                    v15 = v15 + 8;
                }
                v5 = v6;
            }
        }
    }
    v16 = v5->f0x8_64;
    v17 = v5->f0x10_64;
    *(ptr_u *)(a3 + 152) = v5;
    *(uint64_u *)(a3 + 168) = v17;
    *(uint64_u *)(a3 + 176) = v16;
    v18 = 154;
    v19 = (void *)a4->f0x28_64;
    for (;;) {
        if (v18 == 0) break;
        *(uint64_u *)v19 = *(uint64_u *)a3;
        v18 = v18 - 1;
        a3 = a3 + 8;
        v19 = v19 + 8;
    }
    v20 = a4->f0x8_64;
    v21 = a4->f0x0_64;
    v22 = a4->f0x10_64;
    *(uint64_u *)(v1 - 32) = a4->f0x28_64;
    *(ptr_u *)(v1 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v1 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v1 - 8) = 0;
    RtlVirtualUnwind(0, v20, v21, v22) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v1);
    return 1;
}
