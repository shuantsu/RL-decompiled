/* sub_14035b0b0 @ 0x14035b0b0
 * 491 bytes, 21 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14035b0e9 (indirect)
 *   0x14035b107 sub_140396550
 *   0x14035b144 (indirect)
 *   0x14035b196 (indirect)
 *   0x14035b1b8 sub_14036d780
 *   0x14035b206 sub_1403d5150
 *   0x14035b246 (indirect)
 *   0x14035b26b sub_140374310
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14035b298
 * strings:
 *   0x141b60f60 u"Attempt to assign variable through None"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423e7480 g_1423e7480 write|addr|stored 16
 * interface:
 *   signature: ? sub_14035b0b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035b0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b0b0_1) == 48, "");

struct s_14035b0b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b0b0_32) == 12, "");

struct s_14035b0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035b0b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b0b0_33) == 208, "");

struct s_14035b0b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035b0b0_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_14035b0b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b0b0_34) == 208, "");

struct s_14035b0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b0b0_35) == 492, "");

struct s_14035b0b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b0b0_36) == 340, "");

// 0x14035b0b0 sub_14035b0b0 (491 bytes)
__regs_t sub_14035b0b0(uint64_t a1, struct s_14035b0b0_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    void *v1, *v4, *v7, *v9, *v11;
    uint64_t v2, v5, v8, v10, v13, v19;
    struct s_14035b0b0_32 *v3;
    uint32_t v6;
    struct s_14035b0b0_33 *v12;
    struct s_14035b0b0_35 *v14;
    uint128_t v15;
    int32_t v16, v17, v18, v20, v22, v23, v25, v26;
    struct s_14035b0b0_34 *v21, *v24;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = rbx;
    local_8 = rbp;
    local_10 = rdi;
    local_18 = r14;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd0;
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_1423b0dd8;
        if (v4 != NULL) {
            v5 = *(uint64_u *)&g_1423b0da0;
            if (v5 != 0) {
                VCALL(v4, 52)(v4, a2, v5) /* likely */;
                v3 = *(ptr_u *)&g_1423b0dd0;
            }
        }
    } else {
        sub_140396550(a2, 769, u"Attempt to assign variable through None") /* likely */;
        *(uint128_u *)&g_1423e7480 = 0;
        *(ptr_u *)&g_1423b0dd0 = (void *)&g_1423e7480;
        v3 = (struct s_14035b0b0_32 *)&g_1423e7480;
    }
    v6 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v6 & 1) == 0) {
        v7 = (void *)a2->f0x28_64;
        v8 = *(uint8_t *)v7;
        v9 = v7 + 1;
        a2->f0x28_64 = (uint64_t)v9;
        v10 = *(uint64_u *)(g_1423de7b0 + (v8 << 3));
        __indirect_jump(v10, /*rax*/ v9, /*rcx*/ a2->f0x20_64, /*rdx*/ a2, /*r8*/ v3, /*r9*/ v10);
    }
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffe;
    v11 = (void *)a2->f0x28_64;
    v12 = *(ptr_u *)&g_1423b0da0;
    v13 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_1, /*out rax*/ &v14, /*out xmm0*/ &v15) /* likely */;
    v16 = shadow_1;
    v17 = v3->f0x8_32;
    if (v16 <= v17) {
        if (v16 >= v17) {
            return __regs(/*rax*/ (uint64_t)v14, /*xmm0*/ v15);
        }
        v18 = v17 - 1;
        if (v18 < v16) {
            v19 = (uint32_t)v16;
        } else {
            v20 = v18;
            do {
                v21 = (struct s_14035b0b0_34 *)v12->f0xc8_64;
                VCALL(v21, 98)(v21, (int32_t)(v20 * v21->f0x74_32) + v3->f0x0_64) /* likely */;
                v22 = shadow_1;
                v23 = v20 - 1;
                v20 = v23;
            } while (v20 >= v22);
            v19 = (uint32_t)v22;
        }
        sub_140374310(v3, v19, v3->f0x8_32 - (uint32_t)v19, *(uint32_u *)(v12->f0xc8_64 + 116), /*out xmm0*/ &v15, /*out rax*/ &v14);
    } else {
        sub_14036d780(v3, (uint32_t)(v16 - v17), *(uint32_u *)(v12->f0xc8_64 + 116), /*out rax*/ &v14, /*out xmm0*/ &v15);
        v24 = (struct s_14035b0b0_34 *)v12->f0xc8_64;
        if (v24 == NULL) {
            return __regs(/*rax*/ (uint64_t)v14, /*xmm0*/ v15);
        }
        v14 = (struct s_14035b0b0_35 *)v24->f0x50_64;
        if ((v14->f0x1e8_32 & 0x100000) == 0) {
            return __regs(/*rax*/ (uint64_t)v14, /*xmm0*/ v15);
        }
        v14 = (struct s_14035b0b0_35 *)v24->f0xc8_64;
        if (*(uint32_u *)((void *)v14 + 336) != 0 && v17 < (int32_t)shadow_1) {
            v25 = v17;
            do {
                sub_1403d5150(v24, (int32_t)(v25 * *(uint32_u *)(v12->f0xc8_64 + 116)) + v3->f0x0_64, /*out rax*/ &v14, /*out xmm0*/ &v15) /* likely */;
                v26 = v25 + 1;
                v25 = v26;
            } while (v25 < (int32_t)shadow_1);
        }
    }
    return __regs(/*rax*/ (uint64_t)v14, /*xmm0*/ v15);
}
