/* sub_1400551ea @ 0x1400551ea
 * 298 bytes, 6 blocks, 95 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x1400552f6 RtlVirtualUnwind (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14005520c
 *   warning[unlifted-instruction] at 0x140055305
 *   warning[unproven-stack] at 0x140055312: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_1400551ea(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400551ea_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[118];
    uint32_t f0x76_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400551ea_32) == 122, "");

struct s_1400551ea_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1400551ea_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400551ea_3) == 64, "");

struct s_1400551ea_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400551ea_33) == 12, "");

struct s_1400551ea_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400551ea_34) == 64, "");

// 0x1400551ea sub_1400551ea (298 bytes)
// likely: the result (heuristic)
int32_t sub_1400551ea(uint64_t a1, uint64_t a2, void *a3, struct s_1400551ea_3 *a4)
{
    struct s_1400551ea_32 *rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    bool v1;
    void *v2, *v3, *v7, *v9, *v10, *v17;
    uint64_t v4, v5, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    struct s_1400551ea_33 *v6;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = mulhi_s32(rdi->f0x76_32, 0) != 0;
    local_8 = rsi;
    local_10 = (uint64_t)rdi;
    local_18 = rbx;
    local_20 = 0;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_40, /*cf*/ v1, /*pf*/ __undef8(), /*af*/ __undef8(), /*zf*/ __undef8(), /*sf*/ __undef8(), /*of*/ v1, /*df*/ 0, /*out rsp*/ &v2);
    v3 = *(ptr_u *)(a3 + 120);
    v4 = *(uint64_u *)(a3 + 248);
    v5 = a4->f0x8_64;
    v6 = (struct s_1400551ea_33 *)a4->f0x38_64;
    if (v4 > v5 + v6->f0x0_32 && v4 < v5 + v6->f0x4_32) {
        if (v4 < v5 + v6->f0x8_32) {
            v7 = *(ptr_u *)(a3 + 160);
            v8 = 20;
            v9 = v7 + 64;
            v10 = a3 + 512;
            while (v8 != 0) {
                *(uint64_u *)v10 = *(uint64_u *)v9;
                v8 = v8 - 1;
                v9 = v9 + 8;
                v10 = v10 + 8;
            }
            v3 = v7 + 280;
        }
        v11 = *(uint64_u *)(v3 - 48);
        v12 = *(uint64_u *)(v3 - 32);
        v13 = *(uint64_u *)(v3 - 24);
        v14 = *(uint64_u *)(v3 - 16);
        v15 = *(uint64_u *)(v3 - 8);
        *(uint64_u *)(a3 + 144) = *(uint64_u *)(v3 - 40);
        *(uint64_u *)(a3 + 160) = v11;
        *(uint64_u *)(a3 + 216) = v12;
        *(uint64_u *)(a3 + 224) = v13;
        *(uint64_u *)(a3 + 232) = v14;
        *(uint64_u *)(a3 + 240) = v15;
    }
    *(ptr_u *)(a3 + 152) = v3;
    v16 = 154;
    v17 = (void *)a4->f0x28_64;
    while (v16 != 0) {
        *(uint64_u *)v17 = *(uint64_u *)a3;
        v16 = v16 - 1;
        a3 = a3 + 8;
        v17 = v17 + 8;
    }
    v18 = a4->f0x8_64;
    v19 = a4->f0x0_64;
    v20 = a4->f0x10_64;
    *(uint64_u *)(v2 - 32) = a4->f0x28_64;
    *(ptr_u *)(v2 - 24) = (void *)a4 + 56;
    *(ptr_u *)(v2 - 16) = (void *)a4 + 24;
    *(uint64_u *)(v2 - 8) = 0;
    RtlVirtualUnwind(0, v18, v19, v20) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ v2);
    return 1;
}
