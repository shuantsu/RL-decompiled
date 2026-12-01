/* sub_1403598c0 @ 0x1403598c0
 * 504 bytes, 17 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140359926 (indirect)
 *   0x14035999f __chkstk
 *   0x1403599b4 memset (import)
 *   0x1403599d5 (indirect)
 *   0x140359a00 (indirect)
 *   0x140359a0e sub_14036d780
 *   0x140359a42 (indirect)
 *   0x140359a59 (indirect)
 *   0x140359a77 sub_1403b19b0
 *   0x140359a99 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403598c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403598c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1403598c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403598c0_1) == 48, "");

struct s_1403598c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403598c0_32) == 2, "");

struct s_1403598c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403598c0_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_1403598c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403598c0_33) == 208, "");

struct s_1403598c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403598c0_34) == 492, "");

struct s_1403598c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403598c0_35) == 8, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403598c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403598c0_36) == 124, "");

// 0x1403598c0 sub_1403598c0 (504 bytes)
// likely: that there is no result (heuristic)
void sub_1403598c0(uint64_t a1, struct s_1403598c0_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_1403598c0_32 *v1, *v4, *v7, *v14, *v16;
    uint64_t v2, v10, v11, v12, v13, v15, v17;
    struct s_1403598c0_33 *v3;
    struct s_1403598c0_35 *v5;
    struct s_1403b19b0_0 *v6;
    struct s_1403598c0_36 *v8;
    int32_t v9, v19;
    uint32_t v18, v20;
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
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_1403598c0_32 *)a2->f0x28_64;
    local_38 = (uint64_t)a3;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        v3 = NULL;
    }
    v4 = (struct s_1403598c0_32 *)a2->f0x28_64;
    v5 = *(ptr_u *)&g_1423b0dd0;
    v6 = *(ptr_u *)&g_1423b0dd8;
    v7 = (void *)v4 + 2;
    if (v5 == NULL) {
        a2->f0x28_64 = (uint64_t)v7 + v4->f0x0_16;
        *(uint32_u *)a3 = 0xffffffff;
    } else {
        a2->f0x28_64 = (uint64_t)v7;
        v8 = (struct s_1403598c0_36 *)v3->f0xc8_64;
        v9 = v8->f0x74_32;
        if (v9 != 0) {
            v10 = (uint64_t)(v9 + 7) & 0xfffffffffffffff8;
            v11 = v10 + 15;
            if (v11 <= v10) {
                v11 = 0xffffffffffffff0;
            }
            __chkstk();
            v12 = (uint64_t)local_68 - (v11 & 0xfffffffffffffff0);
            v13 = v12 + 48;
        } else {
            v13 = 0;
            v12 = (uint64_t)local_68;
        }
        memset(v13, 0, (int64_t)v9) /* likely */;
        v14 = (struct s_1403598c0_32 *)a2->f0x28_64;
        v15 = v14->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, v13) /* likely */;
        v16 = (struct s_1403598c0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v16->f0x1_8;
        if (v16->f0x1_8 == 65) {
            v17 = a2->f0x20_64;
            a2->f0x28_64 = (uint64_t)v16 + 2;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
        }
        v18 = (uint32_t)sub_14036d780(v5, 1, v8->f0x74_32);
        v19 = v18 * v8->f0x74_32;
        *(uint64_u *)(v12 + 40) = 0;
        *(uint64_u *)(v12 + 32) = 0;
        VCALL(v8, 93)(v8, v19 + v5->f0x0_64, v13, 0, 0, 0) /* likely */;
        v20 = v8->f0x78_32;
        if ((v20 >> 22) & 1) {
            VCALL(v8, 98)(v8, v13, v20) /* likely */;
        }
        *(uint32_u *)local_38 = v18;
        if (v6 != NULL) {
            sub_1403b19b0(v6, v3, v18);
        }
    }
    return;
}
