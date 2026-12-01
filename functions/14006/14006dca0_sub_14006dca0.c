/* sub_14006dca0 @ 0x14006dca0
 * 360 bytes, 8 blocks, 92 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14006ddea RtlVirtualUnwind (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14006dcac
 *   warning[unlifted-instruction] at 0x14006ddf9
 *   warning[unproven-stack] at 0x14006de06: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14006dca0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14006dca0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14006dca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006dca0_3) == 64, "");

struct s_14006dca0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006dca0_32) == 8, "");

struct s_14006dca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006dca0_33) == 64, "");

// 0x14006dca0 sub_14006dca0 (360 bytes)
// likely: the result (heuristic)
int32_t sub_14006dca0(uint64_t a1, uint64_t a2, void *a3, struct s_14006dca0_3 *a4)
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
    void *v1, *v5, *v6, *v13, *v14, *v16, *v17, *v21;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v15, v18, v19, v20, v22, v23, v24;
    struct s_14006dca0_32 *v4;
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
    v4 = (struct s_14006dca0_32 *)a4->f0x38_64;
    if (v2 < v3 + v4->f0x0_32) {
        v5 = *(ptr_u *)(a3 + 120);
    } else {
        v5 = *(ptr_u *)(a3 + 152);
        if (v2 < v3 + v4->f0x4_32) {
            if (v2 < 0x14006d5e0) {
                if (v2 >= 0x14006bae3) {
                    v5 = (void *)(((uint64_t)v5 & 0xfffffffffffffc00) + 448);
                }
                v6 = *(ptr_u *)(v5 + 120);
                v7 = *(uint64_u *)(v6 - 16);
                v8 = *(uint64_u *)(v6 - 24);
                v9 = *(uint64_u *)(v6 - 32);
                v10 = *(uint64_u *)(v6 - 40);
                v11 = *(uint64_u *)(v6 - 48);
                *(uint64_u *)(a3 + 144) = *(uint64_u *)(v6 - 8);
                *(uint64_u *)(a3 + 160) = v7;
                *(uint64_u *)(a3 + 216) = v8;
                *(uint64_u *)(a3 + 224) = v9;
                *(uint64_u *)(a3 + 232) = v10;
                *(uint64_u *)(a3 + 240) = v11;
                v12 = 20;
                v13 = v5 + 128;
                v14 = a3 + 512;
                while (v12 != 0) {
                    *(uint64_u *)v14 = *(uint64_u *)v13;
                    v12 = v12 - 1;
                    v13 = v13 + 8;
                    v14 = v14 + 8;
                }
                v5 = v6;
            } else {
                v15 = 20;
                v16 = v5;
                v17 = a3 + 512;
                while (v15 != 0) {
                    *(uint64_u *)v17 = *(uint64_u *)v16;
                    v15 = v15 - 1;
                    v16 = v16 + 8;
                    v17 = v17 + 8;
                }
                v5 = v5 + 168;
            }
        }
    }
    v18 = *(uint64_u *)(v5 + 8);
    v19 = *(uint64_u *)(v5 + 16);
    *(ptr_u *)(a3 + 152) = v5;
    *(uint64_u *)(a3 + 168) = v19;
    *(uint64_u *)(a3 + 176) = v18;
    v20 = 154;
    v21 = (void *)a4->f0x28_64;
    for (;;) {
        if (v20 == 0) break;
        *(uint64_u *)v21 = *(uint64_u *)a3;
        v20 = v20 - 1;
        a3 = a3 + 8;
        v21 = v21 + 8;
    }
    v22 = a4->f0x8_64;
    v23 = a4->f0x0_64;
    v24 = a4->f0x10_64;
    *(uint64_u *)(v1 - 32) = a4->f0x28_64;
    *(ptr_u *)(v1 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v1 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v1 - 8) = 0;
    RtlVirtualUnwind(0, v22, v23, v24) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v1);
    return 1;
}
