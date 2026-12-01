/* sub_141666ed0 @ 0x141666ed0
 * 437 bytes, 27 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141666f03 sub_141577e30
 *   0x141666f3e sub_14164b860
 *   0x141666f6f sub_1416413a0
 *   0x141667035 sub_141576ad0
 *   0x14166705b (indirect)
 *   0x141667065 sub_141650390
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141666ed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141666ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141666ed0_33 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_0) == 88, "");

struct s_141666ed0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_32) == 16, "");

struct s_141666ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141666ed0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_33) == 40, "");

struct s_141666ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141666ed0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_34) == 48, "");

struct s_141666ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141666ed0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_35) == 48, "");

struct s_141666ed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_141666ed0_37 * */
    uint8_t _pad_0x1e8[40];
    uint64_t f0x210_64; /* struct s_141666ed0_38 * */
    uint64_t f0x218_64; /* struct s_141666ed0_39 * */
    uint8_t _pad_0x220[88];
    uint64_t f0x278_64; /* struct s_141666ed0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_36) == 640, "");

struct s_141666ed0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[76];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_37) == 208, "");

struct s_141666ed0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_38) == 208, "");

struct s_141666ed0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ed0_39) == 208, "");

// 0x141666ed0 sub_141666ed0 (437 bytes)
// likely: that there is no result (heuristic)
void sub_141666ed0(struct s_141666ed0_0 *a1)
{
    uint64_t v1, v2, v4, v11;
    struct s_141666ed0_32 *v3;
    struct s_141666ed0_33 *v5;
    uint32_t v6, v7, v14;
    struct s_141666ed0_37 *v8;
    struct s_141666ed0_36 *v9, *v10;
    struct s_141666ed0_38 *v12;
    void *v13, *v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x40_64;
    v2 = v1 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v2);
    if (v2 > v1) {
        if (v2 != v1) {
            v3 = (struct s_141666ed0_32 *)((v1 << 5) + a1->f0x38_64);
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
    sub_14164b860((void *)a1 + 56, &local_48);
    v5 = (struct s_141666ed0_33 *)a1->f0x0_64;
    v6 = local_48;
    v7 = v6 & 0x1f;
    if (v7 == 0) {
        v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40) + 632);
    } else if (v7 == 8 || v7 == 9) {
        v8 = (struct s_141666ed0_37 *)local_38;
    } else {
        v8 = (struct s_141666ed0_37 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40), &local_48);
    }
    if (v8 != NULL) {
        v9 = *(ptr_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40);
        if ((uint64_t)v8 == v9->f0x1d8_64) {
            v8 = (struct s_141666ed0_37 *)v9->f0x1e0_64;
        }
    }
    if (v8->f0x78_32 != 10 || (~(v8->f0x70_8 >> 5) & 1) == 0) {
        v10 = *(ptr_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40);
        if ((v8->f0x70_8 & 1) == 0) {
            v11 = *(uint64_u *)(v10->f0x218_64 + 200);
            local_28 = 72;
        } else {
            v12 = (struct s_141666ed0_38 *)v10->f0x210_64;
            local_28 = 8;
            v11 = v12->f0xc8_64;
        }
    } else {
        v11 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40) + 480) + 200);
        local_28 = 72;
    }
    local_20 = 0;
    local_18 = v11;
    sub_141576ad0((void *)a1 + 56, &local_28);
    if (v7 < 10) {
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_48);
    } else {
        v13 = (void *)local_40;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
        }
    }
    return;
}
