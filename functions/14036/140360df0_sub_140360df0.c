/* sub_140360df0 @ 0x140360df0
 * 609 bytes, 29 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140360e8f __chkstk
 *   0x140360ea4 memset (import)
 *   0x140360f08 (indirect)
 *   0x140360f35 (indirect)
 *   0x140360f96 (indirect)
 *   0x140360fc0 (indirect)
 *   0x140360ff6 (indirect)
 *   0x140361011 (indirect)
 *   0x140361026 memset (import)
 *   0x140361032 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140360df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140360df0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360df0_1) == 48, "");

struct s_140360df0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64; /* struct s_140360df0_34 * */
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140360df0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360df0_32) == 17, "");

struct s_140360df0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360df0_33) == 156, "");

struct s_140360df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[100];
    uint64_t f0x118_64; /* struct s_140360df0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360df0_34) == 288, "");

struct s_140360df0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_140360df0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360df0_35) == 176, "");

// 0x140360df0 sub_140360df0 (609 bytes)
// likely: that there is no result (heuristic)
void sub_140360df0(uint64_t a1, struct s_140360df0_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_140360df0_32 *v1, *v11, *v14;
    struct s_140360df0_33 *v2;
    struct s_140360df0_34 *v3;
    uint8_t v4, v12;
    uint64_t v5, v6, v9, v10, v15, v17, v18, v19, v22;
    uint32_t v7, v13;
    int32_t v8;
    void *v16, *v20, *v21;
    struct s_140360df0_35 *v23;
    uint8_t local_68[48];
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = (struct s_140360df0_32 *)a2->f0x28_64;
    local_38 = a1;
    v2 = (struct s_140360df0_33 *)v1->f0x0_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x8_64;
    v3 = (struct s_140360df0_34 *)v1->f0x8_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x10_8;
    v4 = v1->f0x10_8;
    a2->f0x28_64 = (uint64_t)v1 + 17;
    if (v4 == 0) {
        v5 = 0;
        v6 = (uint64_t)local_68;
    } else {
        v7 = v3->f0xb0_32;
        v8 = (v7 - 1 + v3->f0x90_32) & -v7;
        if (v8 == 0) {
            v5 = 0;
            v6 = (uint64_t)local_68;
        } else {
            v9 = (uint64_t)(v8 + 7) & 0xfffffffffffffff8;
            v10 = v9 + 15;
            if (v10 <= v9) {
                v10 = 0xffffffffffffff0;
            }
            __chkstk();
            v6 = (uint64_t)local_68 - (v10 & 0xfffffffffffffff0);
            v5 = v6 + 48;
        }
        memset(v5, 0, (int64_t)v8, v4) /* likely */;
        a1 = local_38;
    }
    v11 = (struct s_140360df0_32 *)a2->f0x28_64;
    v12 = v11->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
    v13 = *(uint32_u *)&g_1423b0d1c;
    if (v11->f0x1_8 == 87 && v11->f0x2_8 == 0) {
        *(uint32_u *)&g_1423b0d1c = v13 | 4;
    }
    *(uint64_u *)&g_1423b0dd0 = 0;
    v14 = (struct s_140360df0_32 *)a2->f0x28_64;
    v15 = v14->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a1, a2, v5) /* likely */;
    *(uint32_u *)&g_1423b0d1c = v13;
    if (v12 != 0) {
        v16 = *(ptr_u *)&g_1423b0dd8;
        if (v16 != NULL) {
            v17 = *(uint64_u *)&g_1423b0da0;
            if (v17 != 0) {
                VCALL(v16, 52)(v16, a2, v17) /* likely */;
            }
        }
    }
    v18 = *(uint64_u *)&g_1423b0dd0;
    v19 = local_38;
    *(ptr_u *)&g_1423b0da0 = v2;
    *(uint64_u *)&g_1423b0dd8 = v19;
    if (v18 != 0) {
        v18 = v18 + (int32_t)v2->f0x98_32;
        *(uint64_u *)&g_1423b0dd0 = v18;
    }
    if (v5 == 0) {
        if (a3 == 0) {
            return;
        }
        if (v18 == 0) {
            if ((v2->f0x78_32 >> 22) & 1) {
                VCALL(v2, 98)(v2, a3, v18) /* likely */;
            }
            memset(a3, 0, (int64_t)(int32_t)(v2->f0x74_32 * v2->f0x70_32)) /* likely */;
        } else {
            v20 = (void *)v2->f0x0_64;
            *(uint64_u *)(v6 + 40) = 0;
            *(uint64_u *)(v6 + 32) = 0;
            VTCALL(v20, 94)(v2, a3, v18, 0, 0, 0) /* likely */;
        }
    } else {
        if (a3 != 0) {
            v21 = (void *)v2->f0x0_64;
            v22 = (int32_t)v2->f0x98_32 + v5;
            *(uint64_u *)(v6 + 40) = 0;
            *(uint64_u *)(v6 + 32) = 0;
            VTCALL(v21, 94)(v2, a3, v22, 0, 0, 0) /* likely */;
        }
        v23 = (struct s_140360df0_35 *)v3->f0x118_64;
        while (v23 != NULL) {
            VCALL(v23, 98)(v23, (int32_t)v23->f0x98_32 + v5) /* likely */;
            v23 = (struct s_140360df0_35 *)v23->f0xa8_64;
        }
    }
    return;
}
