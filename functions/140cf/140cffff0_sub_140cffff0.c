/* sub_140cffff0 @ 0x140cffff0
 * 562 bytes, 31 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1cb0
 * calls:
 *   0x140d00090 __chkstk
 *   0x140d00102 sub_140cfb600
 *   0x140d0013f sub_14038e7a0
 *   0x140d0015b sub_141389a70
 *   0x140d00182 sub_14038f780
 *   0x140d00192 sub_140cfb8d0
 *   0x140d001ad (indirect)
 *   0x140d001e8 (indirect)
 *   0x140d00209 __security_check_cookie
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140cffff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cffff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cffff0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffff0_3) == 12, "");

struct s_140cffff0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffff0_2) == 12, "");

struct s_140cffff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffff0_1) == 32, "");

struct s_140cffff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cffff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffff0_0) == 104, "");

struct s_140cffff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffff0_32) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140cffff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffff0_33) == 136, "");

// 0x140cffff0 sub_140cffff0 (562 bytes)
// likely: the result (heuristic)
struct s_140cffff0_1 *sub_140cffff0(struct s_140cffff0_0 *a1, struct s_140cffff0_1 *a2, struct s_140cffff0_2 *a3, struct s_140cffff0_3 *a4)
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
    uint64_t v2, v3, v4, v5, v6, v8, v9, v13, v19, v22, v23, v24;
    bool v7;
    uint32_t v11;
    struct s_141386e80_0 *v16;
    void *v17, *v20, *v21, *v25;
    struct s_140cffff0_33 *v18;
    uint8_t local_178[48];
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[4];
    uint64_t local_118;
    uint64_t local_108;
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
    local_140 = (uint64_t)a3;
    local_108 = (uint64_t)a2;
    local_148 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    local_148 = 1;
    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return a2;
    }
    if (a1->f0x60_64 == 0) {
        return a2;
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
        v5 = (uint64_t)local_178 - (v4 & 0xfffffffffffffff0);
        v6 = v5 + 48;
    } else {
        v6 = 0;
        v5 = (uint64_t)local_178;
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
        a3 = (struct s_140cffff0_2 *)local_140;
        v11 = v15;
    }
    local_128 = 0;
    *(uint32_u *)local_120 = 0;
    v16 = *(ptr_u *)(a1->f0x60_64 + 64);
    if (a3->f0x8_32 == 0) {
        v17 = (void *)&g_141a682c0;
    } else {
        v17 = (void *)a3->f0x0_64;
    }
    v18 = (struct s_140cffff0_33 *)sub_14038e7a0(local_e8, v17);
    *(uint32_u *)(v5 + 32) = v11;
    v19 = sub_141389a70(v16, v18->f0x80_64, local_138, v6) /* likely */;
    v20 = (void *)local_68;
    if (v20 != NULL) {
        *(uint8_t *)v20 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    if ((uint8_t)v19 != 0) {
        sub_140cfb8d0(a2, local_138);
    }
    if ((*(uint8_t *)local_120 & 0x40) != 0) {
        v21 = (void *)local_128;
        VCALL(v21, 2)(v21, local_138, local_118) /* likely */;
        local_128 = 0;
    }
    *(uint32_u *)local_120 = 0;
    if (v7) {
        return a2;
    }
    v22 = v6 + 16;
    v23 = (uint32_t)v1;
    do {
        v24 = v22 + 8;
        if ((*(uint8_t *)v24 & 0x40) != 0) {
            v25 = *(ptr_u *)v22;
            VCALL(v25, 2)(v25, v22 - 16, *(uint64_u *)(v22 + 16)) /* likely */;
            *(uint64_u *)v22 = 0;
        }
        *(uint32_u *)v24 = 0;
        v22 = v22 + 48;
        v23 = v23 - 1;
    } while (v23 != 0);
    return a2;
}
