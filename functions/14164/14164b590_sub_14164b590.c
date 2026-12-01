/* sub_14164b590 @ 0x14164b590
 * 368 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164b5ea sub_141622670
 *   0x14164b5f7 sub_14157ac90
 *   0x14164b628 (indirect)
 *   0x14164b64e sub_141650390
 *   0x14164b6b7 sub_1413c56d0
 *   0x14164b6d0 sub_141622670
 *   0x14164b6de sub_1413c5580
 *   0x14164b6ee sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164b590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164b590_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14164b590_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_0) == 40, "");

struct s_14164b590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14164b590_33 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_32) == 32, "");

struct s_14164b590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164b590_34 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_33) == 80, "");

struct s_14164b590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_34) == 124, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14164b590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_35) == 28, "");

struct s_14164b590_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_36) == 36, "");

struct s_14164b590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b590_37) == 28, "");

// 0x14164b590 sub_14164b590 (368 bytes)
// likely: that there is no result (heuristic)
void sub_14164b590(struct s_14164b590_0 *a1, void *a2)
{
    struct s_14164b590_32 *v1, *v5;
    struct s_14164b590_33 *v2, *v4;
    struct s_14164b590_34 *v3;
    uint32_t v6, v8, v13, v14;
    void *v7, *v9;
    struct s_14164b590_35 *v10;
    struct s_14164b590_36 *v11;
    struct s_14164b590_37 *v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if ((v1->f0x0_32 & 0x1f) - 12 <= 3) {
        v2 = (struct s_14164b590_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_14164b590_34 *)v2->f0x28_64;
            if (v3->f0x78_32 == 12) {
                if ((~(v3->f0x70_8 >> 5) & 1) != 0) {
                    v4 = (struct s_14164b590_33 *)v1->f0x10_64;
                    sub_141622670((void *)a1 + 16, (void *)v4 + 64);
                    sub_14157ac90((void *)a1 + 8, v4->f0x48_64);
                    a1->f0x0_32 = a1->f0x0_32 & 0xfffffff9;
                    v5 = *(ptr_u *)a2;
                    v6 = v5->f0x0_32;
                    if ((uint8_t)(v6 & 0x1f) < 10) {
                        *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
                        return;
                    }
                    if (((uint8_t)(v6 >> 9) & 1) != 0) {
                        v7 = (void *)v5->f0x8_64;
                        v8 = *(uint32_u *)v7;
                        *(uint32_u *)v7 = v8 - 1;
                        if (v8 == 1) {
                            v9 = *(ptr_u *)&g_14251f348;
                            VCALL(v9, 12)(v9, v7) /* likely */;
                        }
                        v5->f0x0_32 = v5->f0x0_32 & 0xfffffde0;
                        v5->f0x8_64 = 0;
                        v5->f0x10_64 = 0;
                        v5->f0x18_64 = 0;
                        *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
                        return;
                    }
                    sub_141650390(v5);
                    *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
                    return;
                }
            }
        }
    }
    a1->f0x10_32 = v1->f0x0_32;
    a1->f0x18_64 = v1->f0x8_64;
    *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)&v1->f0x10_64;
    *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
    if ((uint8_t)(a1->f0x10_32 & 0x1f) != 10) {
        return;
    }
    v10 = (struct s_14164b590_35 *)a1->f0x20_64;
    shadow_1 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v11 = (struct s_14164b590_36 *)shadow_1;
    if (v11->f0x20_32 != 0) {
        if (*(uint8_t *)v11->f0x0_64 == 64) {
            a1->f0x0_32 = a1->f0x0_32 | 8;
            v12 = (struct s_14164b590_37 *)sub_1413c56d0(&shadow_1, 1, v11->f0x20_32);
            shadow_2 = (uint64_t)v12;
            v12->f0x18_32 = v12->f0x18_32 + 1;
            sub_141622670((void *)a1 + 16, &shadow_2);
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
            v11 = (struct s_14164b590_36 *)shadow_1;
        }
    }
    v14 = v11->f0x18_32;
    v11->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v11);
    }
    return;
}
