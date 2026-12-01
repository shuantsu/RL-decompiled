/* sub_14005fc50 @ 0x14005fc50
 * 336 bytes, 6 blocks, 87 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14005fd82 RtlVirtualUnwind (import)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14005fc5c
 *   warning[unlifted-instruction] at 0x14005fd91
 *   warning[unproven-stack] at 0x14005fd9e: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14005fc50(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005fc50_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14005fc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005fc50_3) == 64, "");

struct s_14005fc50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005fc50_32) == 8, "");

struct s_14005fc50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005fc50_33) == 64, "");

// 0x14005fc50 sub_14005fc50 (336 bytes)
// likely: the result (heuristic)
int32_t sub_14005fc50(uint64_t a1, uint64_t a2, void *a3, struct s_14005fc50_3 *a4)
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
    void *v1, *v5, *v7, *v8, *v15, *v16, *v20;
    uint64_t v2, v3, v6, v9, v10, v11, v12, v13, v14, v17, v18, v19, v21, v22, v23;
    struct s_14005fc50_32 *v4;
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
    v4 = (struct s_14005fc50_32 *)a4->f0x38_64;
    if (v2 < v3 + v4->f0x0_32) {
        v5 = *(ptr_u *)(a3 + 120);
    } else {
        v5 = *(ptr_u *)(a3 + 152);
        if (v2 < v3 + v4->f0x4_32) {
            if (v2 < 0x14005f680) {
                v6 = 20;
                v7 = v5 + 96;
                v8 = a3 + 512;
                while (v6 != 0) {
                    *(uint64_u *)v8 = *(uint64_u *)v7;
                    v6 = v6 - 1;
                    v7 = v7 + 8;
                    v8 = v8 + 8;
                }
                v9 = *(uint64_u *)(v5 + 264);
                v10 = *(uint64_u *)(v5 + 272);
                v11 = *(uint64_u *)(v5 + 280);
                v12 = *(uint64_u *)(v5 + 288);
                v13 = *(uint64_u *)(v5 + 296);
                *(uint64_u *)(a3 + 144) = *(uint64_u *)(v5 + 304);
                *(uint64_u *)(a3 + 160) = v13;
                *(uint64_u *)(a3 + 216) = v12;
                *(uint64_u *)(a3 + 224) = v11;
                *(uint64_u *)(a3 + 232) = v10;
                *(uint64_u *)(a3 + 240) = v9;
                v5 = v5 + 312;
            } else {
                v14 = 20;
                v15 = v5;
                v16 = a3 + 512;
                while (v14 != 0) {
                    *(uint64_u *)v16 = *(uint64_u *)v15;
                    v14 = v14 - 1;
                    v15 = v15 + 8;
                    v16 = v16 + 8;
                }
                v5 = v5 + 168;
            }
        }
    }
    v17 = *(uint64_u *)(v5 + 8);
    v18 = *(uint64_u *)(v5 + 16);
    *(ptr_u *)(a3 + 152) = v5;
    *(uint64_u *)(a3 + 168) = v18;
    *(uint64_u *)(a3 + 176) = v17;
    v19 = 154;
    v20 = (void *)a4->f0x28_64;
    for (;;) {
        if (v19 == 0) break;
        *(uint64_u *)v20 = *(uint64_u *)a3;
        v19 = v19 - 1;
        a3 = a3 + 8;
        v20 = v20 + 8;
    }
    v21 = a4->f0x8_64;
    v22 = a4->f0x0_64;
    v23 = a4->f0x10_64;
    *(uint64_u *)(v1 - 32) = a4->f0x28_64;
    *(ptr_u *)(v1 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v1 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v1 - 8) = 0;
    RtlVirtualUnwind(0, v21, v22, v23) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v1);
    return 1;
}
