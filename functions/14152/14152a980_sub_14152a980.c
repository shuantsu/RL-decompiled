/* sub_14152a980 @ 0x14152a980
 * 451 bytes, 28 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152a9cb sub_14135f720
 *   0x14152a9d8 (indirect)
 *   0x14152a9f4 (indirect)
 *   0x14152aa2a (indirect)
 *   0x14152aa37 sub_1414f4700
 *   0x14152aa51 sub_1414e77a0
 *   0x14152aa90 (indirect)
 *   0x14152aaaa sub_141533860
 *   0x14152aaba sub_1413cf280
 *   0x14152aac8 sub_1413c5580
 *   0x14152aadb (indirect)
 *   0x14152aae7 sub_141532de0
 *   0x14152aaf6 sub_1413cf230
 *   0x14152ab09 (indirect)
 *   0x14152ab15 sub_141532a70
 *   0x14152ab20 sub_1413cb320
 *   0x14152ab28 sub_14135f720
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14152a980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152a980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_14152a980_32 * */
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_0) == 114, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_14152a980_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14152a980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_32) == 16, "");

struct s_14152a980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_33) == 110, "");

struct s_14152a980_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_34) == 36, "");

struct s_14152a980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152a980_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_35) == 48, "");

struct s_14152a980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152a980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_36) == 32, "");

struct s_14152a980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64; /* pointer */
    uint64_t f0x5f8_64; /* pointer */
    uint64_t f0x600_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_37) == 1544, "");

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_14152a980_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a980_38) == 28, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

// 0x14152a980 sub_14152a980 (451 bytes)
// likely: that there is no result (heuristic)
void sub_14152a980(struct s_14152a980_0 *a1, void *a2, void *a3, struct s_141532a70_0 *a4)
{
    struct s_14152a980_32 *v1;
    struct s_14152a980_33 *v2;
    uint32_t v3, v5, v17;
    void *v4, *v7, *v8, *v11;
    struct s_14152a980_34 *v6, *v10;
    uint16_t v9;
    struct s_14152a980_36 *v12;
    struct s_14152a980_37 *v13;
    uint64_t v14;
    uint128_t v15;
    struct s_14152a980_38 *v16;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14152a980_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14152a980_33 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1->f0x0_32;
            v1->f0x0_32 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v1) /* likely */;
            }
            a1->f0x68_64 = 0;
            v2 = NULL;
        } else {
            v5 = v2->f0x8_32;
            if (v5 != 0) {
                v2->f0x8_32 = v5 + 1;
                v2->f0x8_32 = v2->f0x8_32 + 1;
                sub_14135f720(v2);
                if (VCALL(v2, 69)(v2, 0) /* likely */ == (uint64_t)v2) goto L_b17;
            } else {
                v2 = NULL;
            }
        }
    }
    v6 = *(ptr_u *)a3;
    if (v6->f0x20_32 >= 3) {
        v7 = (void *)v6->f0x0_64;
        if (*(uint8_t *)v7 == 111 && *(uint8_t *)(v7 + 1) == 110) {
            v8 = (void *)a1->f0x20_64;
            local_38 = 0;
            if ((uint8_t)VTCALL(v8, 11)((void *)a1 + 32, a2, a3, &local_38) /* likely */ == 0) {
                v9 = (uint16_t)sub_1414f4700(a2, a3);
                if (v9 != 0) {
                    a1->f0x70_16 = a1->f0x70_16 | v9;
                }
            }
            if (local_38 >= 5) {
                sub_1414e77a0(&local_38);
            }
        }
    }
L_b17:
    if (v2 == NULL) {
        return;
    }
    v10 = *(ptr_u *)a3;
    if ((uint8_t)(v10->f0x1c_32 >> 31) == 0) {
        sub_14135f720(v2);
        return;
    }
    v11 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    v12 = *(ptr_u *)(*(uint64_u *)a2 + 40);
    v13 = (struct s_14152a980_37 *)v12->f0x18_64;
    if ((uint64_t)v10 != v13->f0x5f0_64) {
        if ((uint64_t)v10 != v13->f0x5f8_64) {
            if ((uint64_t)v10 == v13->f0x600_64) {
                v14 = sub_141532a70(a4, VCALL(v11, 30)(v11, v12, v10) /* likely */);
                sub_1413cb320(v2, (uint8_t)v14);
            }
        } else {
            sub_141532de0(a4, VCALL(v11, 30)(v11, v12, v10) /* likely */, /*out xmm0*/ &v15);
            sub_1413cf230(v2, (float)as_f64((uint64_t)v15));
        }
    } else {
        sub_141533860(a4, &shadow_0, VCALL(v11, 30)(v11, v12, v10) /* likely */, 0xffffffff, 0);
        v16 = (struct s_14152a980_38 *)shadow_0;
        sub_1413cf280(v2, v16->f0x0_64);
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
    }
    sub_14135f720(v2);
    return;
}
