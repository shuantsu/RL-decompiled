/* sub_140d00230 @ 0x140d00230
 * 590 bytes, 31 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1cf0
 * calls:
 *   0x140d002d3 __chkstk
 *   0x140d00345 sub_140cfb600
 *   0x140d00379 sub_14038e7a0
 *   0x140d003bc (indirect)
 *   0x140d003e1 sub_14038f780
 *   0x140d003f1 sub_140cfb8d0
 *   0x140d0040c (indirect)
 *   0x140d00444 (indirect)
 *   0x140d00465 __security_check_cookie
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d00230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00230_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_3) == 12, "");

struct s_140d00230_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_2) == 12, "");

struct s_140d00230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_1) == 32, "");

struct s_140d00230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d00230_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_0) == 136, "");

struct s_140d00230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d00230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_32) == 104, "");

struct s_140d00230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_33) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d00230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00230_34) == 136, "");

// 0x140d00230 sub_140d00230 (590 bytes)
// likely: the result (heuristic)
struct s_140d00230_1 *sub_140d00230(struct s_140d00230_0 *a1, struct s_140d00230_1 *a2, struct s_140d00230_2 *a3, struct s_140d00230_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1;
    int32_t v2, v11, v12, v13, v15, v16;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v14, v17, v22, v23, v26, v27, v28;
    bool v8;
    void *v18, *v20, *v24, *v25, *v29;
    struct s_140d00230_34 *v19;
    uint8_t v21;
    uint8_t local_178[64];
    uint32_t local_138;
    uint8_t local_130[16];
    uint64_t local_120;
    uint8_t local_118[4];
    uint64_t local_110;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[128];
    uint64_t local_68;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_100 = (uint64_t)a2;
    local_138 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    local_138 = 1;
    v1 = a1->f0x78_32 & 0x8f;
    if (v1 != 8 && v1 - 9 > 1) {
        return a2;
    }
    v2 = a4->f0x8_32;
    v3 = (int64_t)v2 * 48;
    if (v3 != 0) {
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_178 - (v5 & 0xfffffffffffffff0);
        v7 = v6 + 64;
    } else {
        v7 = 0;
        v6 = (uint64_t)local_178;
    }
    local_f8 = v2;
    local_f0 = v7;
    v8 = v2 == 0;
    if (!v8) {
        v9 = v7 + 24;
        v10 = (uint32_t)v2;
        do {
            *(uint64_u *)(v9 - 8) = 0;
            *(uint32_u *)v9 = 0;
            v9 = v9 + 48;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v11 = a4->f0x8_32;
    if (v11 < 1) {
        v12 = v11;
    } else {
        v13 = 0;
        do {
            v14 = v13;
            sub_140cfb600(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 96) + 64), v14 * 48 + v7, a4->f0x0_64 + v14 * 40);
            v15 = v13 + 1;
            v16 = a4->f0x8_32;
            v13 = v15;
        } while (v13 < v16);
        v12 = v16;
    }
    local_120 = 0;
    *(uint32_u *)local_118 = 0;
    v17 = v12;
    if (a3->f0x8_32 == 0) {
        v18 = (void *)&g_141a682c0;
    } else {
        v18 = (void *)a3->f0x0_64;
    }
    v19 = (struct s_140d00230_34 *)sub_14038e7a0(local_e8, v18);
    v20 = (void *)a1->f0x70_64;
    v21 = (uint8_t)(a1->f0x78_32 & 0x8f) == 10;
    v22 = *(uint64_u *)(*(uint64_u *)v20 + 48);
    *(uint8_t *)(v6 + 48) = v21;
    *(uint64_u *)(v6 + 40) = v17;
    *(uint64_u *)(v6 + 32) = v7;
    v23 = ((fn_t)v22)(v20, a1->f0x80_64, local_130, v19->f0x80_64, v7, v17, v21) /* likely */;
    v24 = (void *)local_68;
    if (v24 != NULL) {
        *(uint8_t *)v24 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    if ((uint8_t)v23 != 0) {
        sub_140cfb8d0(a2, local_130);
    }
    if ((*(uint8_t *)local_118 & 0x40) != 0) {
        v25 = (void *)local_120;
        VCALL(v25, 2)(v25, local_130, local_110) /* likely */;
        local_120 = 0;
    }
    *(uint32_u *)local_118 = 0;
    if (v8) {
        return a2;
    }
    v26 = v7 + 16;
    v27 = (uint32_t)v2;
    do {
        v28 = v26 + 8;
        if ((*(uint8_t *)v28 & 0x40) != 0) {
            v29 = *(ptr_u *)v26;
            VCALL(v29, 2)(v29, v26 - 16, *(uint64_u *)(v26 + 16)) /* likely */;
            *(uint64_u *)v26 = 0;
        }
        *(uint32_u *)v28 = 0;
        v26 = v26 + 48;
        v27 = v27 - 1;
    } while (v27 != 0);
    return a2;
}
