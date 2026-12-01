/* sub_14160bdc0 @ 0x14160bdc0
 * 328 bytes, 21 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160bde9 sub_14163faa0
 *   0x14160be1c (indirect)
 *   0x14160be35 sub_141374040
 *   0x14160be53 sub_141387500
 *   0x14160be7e (indirect)
 *   0x14160be97 (indirect)
 *   0x14160bead sub_14135f680
 *   0x14160bec3 sub_14137b5a0
 *   0x14160bed8 sub_14137b5a0
 *   0x14160bee8 sub_1413c5580
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14160bdc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142050bf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64, f0x68_64 */

struct s_14160bdc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* struct s_14160bdc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bdc0_32) == 136, "");

struct s_14160bdc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14160bdc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bdc0_33) == 736, "");

struct s_14160bdc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bdc0_34) == 24, "");

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14160bdc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bdc0_35) == 8, "");

struct s_14160bdc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bdc0_36) == 28, "");

// 0x14160bdc0 sub_14160bdc0 (328 bytes)
// likely: the result (heuristic)
int8_t sub_14160bdc0(struct class_142050bf0 *a1)
{
    struct s_14160bdc0_33 *v1;
    uint64_t v2, v11;
    struct s_14160bdc0_32 *v3;
    void *v4, *v6, *v7, *v9;
    uint8_t v5, v14;
    uint32_t v8, v16;
    struct s_14160bdc0_35 *v10, *v12, *v13;
    struct s_14160bdc0_36 *v15;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x60_64 != 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = sub_14163faa0(v1, a1);
    a1->f0x68_64 = v2;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14160bdc0_32 *)a1->f0x28_64;
    if (((v3->f0x70_8 >> 4) & 1) == 0) {
        return 0;
    }
    VCALL(v3, 5)(v3, &shadow_1, 1) /* likely */;
    v4 = (void *)shadow_1;
    *(uint128_u *)local_18 = 0;
    sub_141374040(&shadow_0, *(uint64_u *)v4);
    v5 = (uint8_t)sub_141387500(*(uint64_u *)(v1->f0x2d8_64 + 16), a1->f0x68_64, local_18, &shadow_0);
    v6 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    v10 = *(ptr_u *)local_18;
    if (v5 != 0) {
        if (v10 != NULL) {
            v11 = VCALL(v10, 2)(v10) /* likely */;
            v10 = *(ptr_u *)local_18;
            if ((v11 >> 10) & 1) {
                if (v10 == NULL) {
                    v12 = v10;
                } else {
                    sub_14135f680(v10);
                    v12 = *(ptr_u *)local_18;
                }
                v13 = (struct s_14160bdc0_35 *)a1->f0x60_64;
                if (v13 != NULL) {
                    sub_14137b5a0(v13);
                    v12 = *(ptr_u *)local_18;
                }
                a1->f0x60_64 = (uint64_t)v10;
                v10 = v12;
            }
        }
        v14 = 1;
    } else {
        v14 = 0;
    }
    if (v10 != NULL) {
        sub_14137b5a0(v10);
    }
    v15 = (struct s_14160bdc0_36 *)shadow_1;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    return v14;
}
