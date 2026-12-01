/* sub_140d031d0 @ 0x140d031d0
 * 472 bytes, 27 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0325c __chkstk
 *   0x140d032c1 sub_140cfb600
 *   0x140d032f1 sub_14038e7a0
 *   0x140d0331b sub_14138f9e0
 *   0x140d03342 sub_14038f780
 *   0x140d0336b (indirect)
 *   0x140d0338f __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i32@rax sub_140d031d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d031d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d031d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d031d0_3) == 12, "");

struct s_140d031d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d031d0_1) == 12, "");

struct s_140d031d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d031d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d031d0_0) == 104, "");

struct s_140d031d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d031d0_32) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d031d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d031d0_33) == 136, "");

// 0x140d031d0 sub_140d031d0 (472 bytes)
// likely: the result (heuristic)
int32_t sub_140d031d0(struct s_140d031d0_0 *a1, struct s_140d031d0_1 *a2, uint32_t a3, struct s_140d031d0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    int32_t v1, v10, v12, v14, v15;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v13, v21, v22, v23;
    bool v7;
    uint32_t v11;
    struct s_141386e80_0 *v16;
    void *v17, *v20, *v24;
    struct s_140d031d0_33 *v18;
    uint8_t v19;
    uint8_t local_148[64];
    uint32_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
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
    local_108 = a3;
    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    if (a1->f0x60_64 == 0) {
        return 0;
    }
    v1 = a4->f0x8_32;
    v2 = (int64_t)v1 * 48;
    if (v2 != 0) {
        v3 = (v2 + 7) & 0xfffffffffffffff8;
        v4 = v3 + 15;
        if (v4 <= v3) {
            v4 = 0xffffffffffffff0;
        }
        __chkstk();
        v5 = (uint64_t)local_148 - (v4 & 0xfffffffffffffff0);
        v6 = v5 + 64;
    } else {
        v6 = 0;
        v5 = (uint64_t)local_148;
    }
    local_100 = v1;
    local_f8 = v6;
    v7 = v1 == 0;
    if (!v7) {
        v8 = v6 + 24;
        v9 = (uint32_t)v1;
        do {
            *(uint64_u *)(v8 - 8) = 0;
            *(uint32_u *)v8 = 0;
            v8 = v8 + 48;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v10 = a4->f0x8_32;
    if (v10 < 1) {
        v11 = v10;
    } else {
        v12 = 0;
        do {
            v13 = v12;
            sub_140cfb600(*(uint64_u *)(a1->f0x60_64 + 64), v13 * 48 + v6, a4->f0x0_64 + v13 * 40);
            v14 = v12 + 1;
            v15 = a4->f0x8_32;
            v12 = v14;
        } while (v12 < v15);
        v11 = v15;
    }
    v16 = *(ptr_u *)(a1->f0x60_64 + 64);
    if (a2->f0x8_32 == 0) {
        v17 = (void *)&g_141a682c0;
    } else {
        v17 = (void *)a2->f0x0_64;
    }
    v18 = (struct s_140d031d0_33 *)sub_14038e7a0(local_e8, v17);
    *(uint32_u *)(v5 + 48) = 1;
    *(uint32_u *)(v5 + 40) = v11;
    *(uint64_u *)(v5 + 32) = v6;
    v19 = (uint8_t)sub_14138f9e0(v16, 5, v18->f0x80_64, local_108) /* likely */;
    v20 = (void *)local_68;
    if (v20 != NULL) {
        *(uint8_t *)v20 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    if (v7) {
        return (uint32_t)v19;
    }
    v21 = v6 + 16;
    v22 = (uint32_t)v1;
    do {
        v23 = v21 + 8;
        if ((*(uint8_t *)v23 & 0x40) != 0) {
            v24 = *(ptr_u *)v21;
            VCALL(v24, 2)(v24, v21 - 16, *(uint64_u *)(v21 + 16)) /* likely */;
            *(uint64_u *)v21 = 0;
        }
        *(uint32_u *)v23 = 0;
        v21 = v21 + 48;
        v22 = v22 - 1;
    } while (v22 != 0);
    return (uint32_t)v19;
}
