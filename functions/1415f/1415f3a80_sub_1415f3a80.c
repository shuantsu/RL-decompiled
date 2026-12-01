/* sub_1415f3a80 @ 0x1415f3a80
 * 479 bytes, 23 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f3aa1 sub_1416459f0
 *   0x1415f3ad2 (indirect)
 *   0x1415f3adc (indirect)
 *   0x1415f3b11 sub_141374040
 *   0x1415f3b2e sub_141387500
 *   0x1415f3b56 (indirect)
 *   0x1415f3b6b (indirect)
 *   0x1415f3b87 sub_14138d170
 *   0x1415f3b96 sub_14137b5a0
 *   0x1415f3baf sub_1413c5580
 *   0x1415f3bcb sub_141374040
 *   0x1415f3bdc (indirect)
 *   0x1415f3bf4 sub_1413743d0
 *   0x1415f3c11 sub_141613380
 *   0x1415f3c1c sub_14165ad20
 *   0x1415f3c2c sub_1413c5580
 *   0x1415f3c51 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff078 "unknown"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f3a80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f3a80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f3a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_2) == 48, "");

struct s_1415f3a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f3a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_0) == 48, "");

struct s_1415f3a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_32) == 208, "");

struct s_1415f3a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f3a80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_33) == 136, "");

struct s_1415f3a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f3a80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_34) == 736, "");

struct s_1415f3a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415f3a80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_35) == 152, "");

struct s_1415f3a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_36) == 376, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f3a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_37) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f3a80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_38) == 28, "");

struct s_1415f3a80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_39) == 152, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f3a80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3a80_40) == 28, "");

// 0x1415f3a80 sub_1415f3a80 (479 bytes)
// likely: that there is no result (heuristic)
void sub_1415f3a80(struct s_1415f3a80_0 *a1, uint64_t a2, struct s_1415f3a80_2 *a3)
{
    bool v1;
    struct s_1415f3a80_34 *v2, *v19;
    void *v3, *v6, *v9, *v10, *v12, *v13, *v22, *v23, *v25;
    struct s_1415f3a80_32 *v4, *v17;
    struct s_1415f3a80_35 *v5;
    struct s_14135f680_0 *v7;
    uint64_t v8;
    uint32_t v11, v16, v21, v24;
    struct s_14137b5a0_0 *v14;
    struct s_1415f3a80_38 *v15;
    struct s_1415f3a80_39 *v18;
    struct s_1415f3a80_40 *v20;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3 == NULL;
    if (!v1) {
        if ((uint8_t)sub_1416459f0(a1->f0x28_64, a3->f0x28_64) != 0) {
            v2 = *(ptr_u *)(a1->f0x28_64 + 128);
            v3 = *(ptr_u *)(a3->f0x28_64 + 200);
            VCALL(v3, 5)(v3, &shadow_3, 1) /* likely */;
            v4 = (struct s_1415f3a80_32 *)a3->f0x28_64;
            v5 = (struct s_1415f3a80_35 *)VCALL(v4, 7)(v4) /* likely */;
            if (v5 != NULL) {
                v6 = (void *)shadow_3;
                v7 = *(ptr_u *)(v5->f0x90_64 + 368);
                *(uint128_u *)local_30 = 0;
                sub_141374040(&shadow_2, *(uint64_u *)v6);
                v8 = sub_141387500(*(uint64_u *)(v2->f0x2d8_64 + 16), v7, local_30, &shadow_2);
                v9 = (void *)(shadow_2 & 0xfffffffffffffffc);
                v10 = v9 + 8;
                v11 = *(uint32_u *)v10;
                *(uint32_u *)v10 = v11 - 1;
                if (v11 == 1) {
                    v12 = *(ptr_u *)&g_14251f348;
                    VCALL(v12, 12)(v12, v9) /* likely */;
                }
                if ((uint8_t)v8 != 0) {
                    v13 = *(ptr_u *)local_30;
                    if (v13 == NULL) goto L_b11;
                    if ((VCALL(v13, 2)(v13) /* likely */ >> 9) & 1) {
                        sub_14138d170(*(uint64_u *)(v2->f0x2d8_64 + 16), v7, *(uint64_u *)local_30);
                    }
                }
                v14 = *(ptr_u *)local_30;
                if (v14 != NULL) {
                    sub_14137b5a0(v14);
                }
            L_b11:;
            }
            v15 = (struct s_1415f3a80_38 *)shadow_3;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 != 1) {
                return;
            }
            sub_1413c5580(v15);
            return;
        }
    }
    sub_141374040(&local_38, "unknown");
    if (!v1) {
        v17 = (struct s_1415f3a80_32 *)a3->f0x28_64;
        v18 = (struct s_1415f3a80_39 *)VCALL(v17, 7)(v17) /* likely */;
        if (v18 != NULL) {
            sub_1413743d0(&local_38, v18->f0x90_64 + 24);
        }
    }
    v19 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v19, sub_141613380(local_20, 2136, v19));
    v20 = (struct s_1415f3a80_40 *)local_18;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    v22 = (void *)(local_38 & 0xfffffffffffffffc);
    v23 = v22 + 8;
    v24 = *(uint32_u *)v23;
    *(uint32_u *)v23 = v24 - 1;
    if (v24 != 1) {
        return;
    }
    v25 = *(ptr_u *)&g_14251f348;
    VCALL(v25, 12)(v25, v22) /* likely */;
    return;
}
