/* sub_141687220 @ 0x141687220
 * 677 bytes, 37 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416872d2 strcmp (import)
 *   0x141687314 sub_1413c4da0
 *   0x141687335 sub_1415b28d0
 *   0x141687350 sub_141616f10
 *   0x14168739b sub_14163b0d0
 *   0x1416873bc sub_14165d0e0
 *   0x1416873cd sub_14157ac90
 *   0x1416873de sub_1413c4780
 *   0x1416873ef sub_1415b1750
 *   0x14168741e sub_141650600
 *   0x141687425 sub_141650390
 *   0x14168744d sub_141543270
 *   0x14168745d sub_1413c5580
 *   0x14168748d sub_141650600
 *   0x141687494 sub_141650390
 *   0x14168749e sub_14154ec20
 *   0x1416874b2 __security_check_cookie
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420562c0 "LangBar"
 *   0x1420562c8 "StatusWindow"
 *   0x1420562d8 "scaleform.gfx.IMEEventEx"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141687220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x58_64, f0x60_64 */

struct s_141687220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141687220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_32) == 32, "");

struct s_141687220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_33) == 110, "");

struct s_141687220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141687220_39 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_34) == 864, "");

struct s_141687220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141687220_37 * */
    uint64_t f0x10_64; /* struct s_141687220_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_35) == 24, "");

struct s_141687220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_36) == 110, "");

struct s_141687220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415b1f90_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_37) == 104, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141687220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_38) == 28, "");

struct s_141687220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_39) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b1f90_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_141687220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_40) == 36, "");

struct s_141687220_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141687220_41) == 28, "");

// 0x141687220 sub_141687220 (677 bytes)
// likely: that there is no result (heuristic)
void sub_141687220(struct class_1420561b0 *a1, void *a2, void *a3, void *a4)
{
    struct s_141687220_32 *v1;
    struct s_141687220_33 *v2;
    struct s_141687220_34 *v3;
    uint64_t v4, v12, v13;
    struct s_141687220_35 *v5;
    struct s_141687220_36 *v6;
    uint32_t v7, v14, v16, v18;
    struct s_141687220_37 *v8;
    struct s_141687220_38 *v9;
    struct s_141687220_39 *v10;
    struct s_14163fa10_2 *v11;
    struct s_141687220_40 *v15;
    struct s_141687220_41 *v17;
    uint8_t local_138[48];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    v1 = (struct s_141687220_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        __security_check_cookie(local_48 ^ (uint64_t)local_138) /* likely */;
        return;
    }
    v2 = (struct s_141687220_33 *)a1->f0x58_64;
    v3 = (struct s_141687220_34 *)v1->f0x18_64;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    if (v2 != NULL) {
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(a4 + v4) != *(uint8_t *)("LangBar" + v4)) break;
            if (v4 == 7) {
                v5 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
                goto L_b9;
            }
            v4 = v4 + 1;
        }
    }
    v6 = (struct s_141687220_36 *)a1->f0x60_64;
    if (v6 == NULL) {
        v5 = NULL;
    } else if ((uint32_t)strcmp(a4, "StatusWindow") /* likely */ != 0) {
        v5 = NULL;
    } else {
        v5 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
    }
L_b9:
    if (v3 == NULL || v5 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_141687220_37 *)v5->f0x10_64;
        if (v8 == NULL) {
            v8 = (struct s_141687220_37 *)v5->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v8 & 1) != 0) {
            v8 = (void *)v8 - 1;
        }
        v9 = (struct s_141687220_38 *)sub_1413c4da0(v3->f0x358_64, a3);
        local_100 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        if (v8 != NULL) {
            if ((uint8_t)sub_1415b28d0(v8, &local_100, 0) != 0) {
                local_108 = 0;
                sub_141616f10(local_a8, &local_100);
                local_80 = 0;
                local_60 = 0;
                v10 = (struct s_141687220_39 *)v3->f0x48_64;
                local_88 = 1;
                local_78 = 1;
                local_68 = 1;
                local_58 = 1;
                v11 = (struct s_14163fa10_2 *)v10->f0x1a8_64;
                local_f8 = (uint64_t)"scaleform.gfx.IMEEventEx";
                local_f0 = 24;
                sub_14165d0e0(v10, &local_108, sub_14163b0d0(v10, &local_f8, v11), 3, local_a8) /* likely */;
                sub_14157ac90(local_108 + 80, v8);
                sub_1413c4780(local_108 + 96, a2);
                sub_1415b1750(v8, local_108, v8->f0x60_64);
                v12 = (uint64_t)&local_48;
                v13 = 3;
                do {
                    v12 = v12 - 32;
                    v14 = *(uint32_u *)v12;
                    if ((uint8_t)(v14 & 0x1f) < 10) goto continue_b22;
                    if (((uint8_t)(v14 >> 9) & 1) == 0) {
                        sub_141650390(v12);
                    } else {
                        sub_141650600(v12);
                    }
                continue_b22:
                    v13 = v13 - 1;
                } while (v13 != 0);
                v15 = (struct s_141687220_40 *)local_108;
                if (v15 != NULL && ((uint8_t)(uint64_t)v15 & 1) == 0) {
                    v16 = v15->f0x20_32;
                    if ((v16 & 0x3fffff) != 0) {
                        v15->f0x20_32 = v16 - 1;
                        sub_141543270(v15);
                    }
                }
            }
        }
        v17 = (struct s_141687220_41 *)local_100;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
        v7 = local_e8;
    }
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
    }
    sub_14154ec20(&local_c8);
    __security_check_cookie(local_48 ^ (uint64_t)local_138) /* likely */;
    return;
}
