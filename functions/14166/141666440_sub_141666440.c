/* sub_141666440 @ 0x141666440
 * 499 bytes, 22 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166645e sub_14164e4b0
 *   0x141666476 sub_141577e30
 *   0x1416664db sub_14163d9e0
 *   0x1416664fd strncmp (import)
 *   0x14166651b sub_141652250
 *   0x141666537 sub_141640ff0
 *   0x1416665e3 sub_141576ad0
 *   0x14166660b (indirect)
 *   0x141666615 sub_141650390
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a61b8 g_1423a61b8 read 8
 *   0x1423a61c0 g_1423a61c0 read 8
 * interface:
 *   signature: i32@rax sub_141666440(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141666440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141666440_33 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_0) == 88, "");

struct s_141666440_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_32) == 16, "");

struct s_141666440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141666440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_33) == 40, "");

struct s_141666440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141666440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_34) == 48, "");

struct s_141666440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141666440_40 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141666440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_35) == 152, "");

struct s_141666440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[112];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_36) == 304, "");

struct s_141666440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_37) == 40, "");

struct s_141666440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141666440_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_38) == 64, "");

struct s_141666440_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_39) == 36, "");

struct s_141666440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141666440_41 * */
    uint8_t _pad_0x1e8[16];
    uint64_t f0x1f8_64; /* struct s_141666440_45 * */
    uint64_t f0x200_64; /* struct s_141666440_44 * */
    uint64_t f0x208_64; /* struct s_141666440_42 * */
    uint64_t f0x210_64; /* struct s_141666440_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_40) == 536, "");

struct s_141666440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_41) == 208, "");

struct s_141666440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_42) == 208, "");

struct s_141666440_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_43) == 208, "");

struct s_141666440_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_44) == 208, "");

struct s_141666440_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666440_45) == 208, "");

// 0x141666440 sub_141666440 (499 bytes)
// likely: the result (heuristic)
int32_t sub_141666440(struct s_141666440_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v10, v13;
    struct s_141666440_32 *v3;
    struct s_141666440_35 *v5;
    struct s_141666440_36 *v6;
    struct s_141666440_37 *v7;
    void *v8;
    struct s_141666440_38 *v9;
    struct s_141666440_39 *v11;
    struct s_141666440_41 *v12;
    struct s_141666440_40 *v14;
    uint8_t v15;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    sub_14164e4b0(a1, a2);
    v1 = a1->f0x40_64;
    v2 = v1 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v2);
    if (v2 > v1) {
        if (v2 != v1) {
            v3 = (struct s_141666440_32 *)((v1 << 5) + a1->f0x38_64);
            v4 = 0xffffffffffffffff;
            do {
                if (v3 != NULL) {
                    v3->f0x0_32 = 0;
                    v3->f0x8_64 = 0;
                }
                v3 = (void *)v3 + 32;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40);
    v6 = (struct s_141666440_36 *)v5->f0x90_64;
    v7 = *(ptr_u *)(v6->f0x128_64 + ((uint64_t)a2 << 3));
    v8 = (void *)(((int64_t)(int32_t)v7->f0x24_32 << 4) + v6->f0xb0_64);
    v9 = (struct s_141666440_38 *)sub_14163d9e0(v5, (int64_t)*(int32_u *)v8);
    v10 = *(uint64_u *)&g_1423a61c0;
    v11 = (struct s_141666440_39 *)v9->f0x38_64;
    if (v11->f0x20_32 < v10) {
        v12 = (struct s_141666440_41 *)sub_141640ff0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40), v5, v7);
    } else if ((uint32_t)strncmp(v11->f0x0_64, *(uint64_u *)&g_1423a61b8, v10) /* likely */ != 0) {
        v12 = (struct s_141666440_41 *)sub_141640ff0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40), v5, v7);
    } else {
        v12 = (struct s_141666440_41 *)sub_141652250(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40), v5, v8);
    }
    if (v12 == NULL) {
        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40) + 480);
    }
    v13 = v12->f0xc8_64;
    v14 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40);
    if (v13 == *(uint64_u *)(v14->f0x208_64 + 200) || v13 == *(uint64_u *)(v14->f0x210_64 + 200) || v13 == *(uint64_u *)(v14->f0x200_64 + 200) || v13 == *(uint64_u *)(v14->f0x1f8_64 + 200)) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    local_28 = (uint64_t)v12;
    local_30 = 0;
    local_38 = ((v15 != 0 ? (uint32_t)0 : 2) << 5) | 9;
    sub_141576ad0((void *)a1 + 56, &local_38);
    return 9;
}
