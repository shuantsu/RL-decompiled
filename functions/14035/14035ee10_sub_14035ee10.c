/* sub_14035ee10 @ 0x14035ee10
 * 513 bytes, 17 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035ee76 (indirect)
 *   0x14035eee9 __chkstk
 *   0x14035eefe memset (import)
 *   0x14035ef1f (indirect)
 *   0x14035ef4a (indirect)
 *   0x14035ef55 sub_14036f130
 *   0x14035ef6e sub_14036d780
 *   0x14035ef98 (indirect)
 *   0x14035efb2 sub_1403b19b0
 *   0x14035efca (indirect)
 *   0x14035eff2 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035ee10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ee10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035ee10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ee10_1) == 48, "");

struct s_14035ee10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ee10_32) == 2, "");

struct s_14035ee10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035ee10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ee10_33) == 208, "");

struct s_14035ee10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ee10_34) == 8, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035ee10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ee10_35) == 124, "");

// 0x14035ee10 sub_14035ee10 (513 bytes)
// likely: that there is no result (heuristic)
void sub_14035ee10(uint64_t a1, struct s_14035ee10_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035ee10_32 *v1, *v3, *v13, *v15;
    uint64_t v2, v9, v10, v11, v12, v14, v19;
    struct s_14035ee10_33 *v4;
    struct s_14035ee10_34 *v5;
    struct s_1403b19b0_0 *v6;
    struct s_14035ee10_35 *v7;
    int32_t v8;
    uint32_t v16, v17, v18;
    void *v20;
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
    local_38 = (uint64_t)a3;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035ee10_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    *(uint32_u *)a3 = 0xffffffff;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035ee10_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v3 + 2 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035ee10_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v3 + 2 + v3->f0x0_16;
        return;
    }
    a2->f0x28_64 = a2->f0x28_64 + 2;
    v4 = *(ptr_u *)&g_1423b0da0;
    v5 = *(ptr_u *)&g_1423b0dd0;
    v6 = *(ptr_u *)&g_1423b0dd8;
    v7 = (struct s_14035ee10_35 *)v4->f0xc8_64;
    v8 = v7->f0x74_32;
    if (v8 != 0) {
        v9 = (uint64_t)(v8 + 7) & 0xfffffffffffffff8;
        v10 = v9 + 15;
        if (v10 <= v9) {
            v10 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = (uint64_t)local_68 - (v10 & 0xfffffffffffffff0);
        v12 = v11 + 48;
    } else {
        v12 = 0;
        v11 = (uint64_t)local_68;
    }
    memset(v12, 0, (int64_t)v8) /* likely */;
    v13 = (struct s_14035ee10_32 *)a2->f0x28_64;
    v14 = v13->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, v12) /* likely */;
    v15 = (struct s_14035ee10_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
    if (v15->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v16 = (uint32_t)sub_14036f130(v7, v12, v5);
    if (v16 != -1) {
        v17 = v16;
    } else {
        v18 = (uint32_t)sub_14036d780(v5, 1, v7->f0x74_32);
        v19 = (int32_t)(v18 * v7->f0x74_32) + v5->f0x0_64;
        v20 = (void *)v7->f0x0_64;
        *(uint64_u *)(v11 + 40) = 0;
        *(uint64_u *)(v11 + 32) = 0;
        VTCALL(v20, 93)(v7, v19, v12, 0, 0, 0) /* likely */;
        if (v6 == NULL) {
            v17 = v18;
        } else {
            sub_1403b19b0(v6, v4, 0xffffffff);
            v17 = v18;
        }
    }
    if ((v7->f0x78_32 >> 22) & 1) {
        VCALL(v7, 98)(v7, v12) /* likely */;
    }
    *(uint32_u *)local_38 = v17;
    return;
}
