/* replaceText @ 0x1414b3e00
 * name: replaceText (registration table, likely)
 * registered (likely) as "replaceText" in the table at 0x142017ed0 (7 entries)
 * 863 bytes, 39 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b3e2e (indirect)
 *   0x1414b3e4c (indirect)
 *   0x1414b3e62 sub_14146b4b0
 *   0x1414b3ea6 sub_1414e0020
 *   0x1414b3eb2 sub_141532de0
 *   0x1414b3ec2 sub_1414e0020
 *   0x1414b3ece sub_141532de0
 *   0x1414b3ede sub_1414e0020
 *   0x1414b3ef8 sub_141533860
 *   0x1414b3f02 sub_1413c5280
 *   0x1414b3f57 sub_141452550
 *   0x1414b3fa7 sub_141452de0
 *   0x1414b3fe3 sub_1413979f0
 *   0x1414b3fff sub_14146d240
 *   0x1414b401a (indirect)
 *   0x1414b4030 sub_1413979f0
 *   0x1414b404a sub_14146d240
 *   0x1414b405c (indirect)
 *   0x1414b4073 sub_1405b0510
 *   0x1414b4091 sub_1414985b0
 *   0x1414b40b9 sub_1414945e0
 *   0x1414b40db sub_141494800
 *   0x1414b40ea sub_14151f750
 *   0x1414b4101 sub_14151f720
 *   0x1414b4109 sub_14146db00
 *   0x1414b4139 sub_1413c5580
 *   0x1414b4151 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax replaceText(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b3e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3e00_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141532de0_1 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3e00_0) == 60, "");

struct s_1414b3e00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b3e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3e00_32) == 32, "");

struct s_1414b3e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b3e00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3e00_33) == 232, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b3e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3e00_35 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3e00_34) == 224, "");

struct s_1414b3e00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3e00_35) == 64, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_141456530_1; /* likely: accessed elsewhere (types.h) */

struct s_14151f750_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b3e00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3e00_36) == 28, "");

// 0x1414b3e00 replaceText (863 bytes)
// likely: the result (heuristic)
uint64_t replaceText(struct s_1414b3e00_0 *a1)
{
    struct s_1414b3e00_32 *v1, *v3;
    uint64_t v2, v10, v13, v15, v16;
    struct s_1414b3e00_33 *v4;
    struct s_141532de0_0 *v5;
    uint128_t v6, v8;
    struct s_141532de0_0 *v7;
    struct s_141533860_0 *v9;
    int64_t v11;
    uint32_t v12, v27;
    struct s_1414b3e00_34 *v14;
    void *v17, *v18, *v19, *v20, *v21;
    struct s_1405b0510_0 *v22;
    struct s_1413f0750_1 *v23;
    struct s_141456530_1 *v24;
    struct s_14151f750_0 *v25;
    struct s_1414b3e00_36 *v26;
    uint8_t local_8a8[48];
    uint64_t local_878;
    uint64_t local_870;
    uint64_t local_868;
    uint8_t local_858[2048];

    v1 = (struct s_1414b3e00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_8a8;
    }
    v2 = VCALL(v1, 2)(v1) /* likely */;
    if ((uint32_t)v2 != 4) {
        return v2;
    }
    v3 = (struct s_1414b3e00_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ - 2 > 3) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414b3e00_33 *)v3->f0x18_64;
    }
    v2 = sub_14146b4b0(v4);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if ((int32_t)a1->f0x38_32 < 3) {
        return v2;
    }
    v5 = (struct s_141532de0_0 *)sub_1414e0020(a1, 0);
    sub_141532de0(v5, a1->f0x30_64, /*out xmm0*/ &v6);
    v7 = (struct s_141532de0_0 *)sub_1414e0020(a1, 1);
    sub_141532de0(v7, a1->f0x30_64, /*out xmm0*/ &v8);
    v9 = (struct s_141533860_0 *)sub_1414e0020(a1, 2);
    sub_141533860(v9, &local_868, a1->f0x30_64, 0xffffffff, 0);
    v2 = sub_1413c5280(&local_868);
    v10 = (uint32_t)v2;
    v11 = f64_to_i64_trunc(as_f64((uint64_t)v6));
    if (as_f64((uint64_t)v6) >= 0.0 && as_f64((uint64_t)v8) >= 0.0) {
        v12 = f64_to_i64_trunc(as_f64((uint64_t)v8));
        if ((uint32_t)v11 <= v12) {
            v13 = sub_141452550(*(uint64_u *)(v4->f0xe0_64 + 16));
            v14 = (struct s_1414b3e00_34 *)v4->f0xe0_64;
            v15 = (uint32_t)v11;
            v16 = v10 - (v12 - (uint32_t)v11) + v13;
            if (v15 < v13) {
                sub_141452de0(v14->f0x10_64, &local_870, &local_878, v15);
                v17 = (void *)local_870;
                v18 = (void *)local_878;
            } else {
                v17 = *(ptr_u *)(v14->f0x10_64 + 56);
                local_870 = (uint64_t)v17;
                v18 = *(ptr_u *)(v14->f0x10_64 + 48);
                local_878 = (uint64_t)v18;
            }
            if (v17 != NULL) {
                *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                v18 = (void *)local_878;
            }
            if (v18 != NULL) {
                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            }
            if ((uint32_t)v2 > 1023) {
                v19 = *(ptr_u *)&g_14251f348;
                v20 = (void *)VCALL(v19, 10)(v19, (uint64_t)((uint32_t)v2 + 1) << 1, 0) /* likely */;
                sub_1413979f0(v20, *(uint64_u *)local_868, 0xffffffffffffffff);
                sub_14146d240(v4, v20, v15, v12, 0xffffffffffffffff);
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v20) /* likely */;
            } else {
                sub_1413979f0(local_858, *(uint64_u *)local_868, 0xffffffffffffffff);
                sub_14146d240(v4, local_858, v15, v12, 0xffffffffffffffff);
            }
            v22 = *(ptr_u *)(v4->f0xe0_64 + 216);
            if (v22 != NULL) {
                if (sub_1405b0510(v22) > v16) {
                    sub_1414985b0(*(uint64_u *)(v4->f0xe0_64 + 216), v16, 0);
                }
            }
            v23 = (struct s_1413f0750_1 *)local_878;
            if (v23 != NULL) {
                sub_1414945e0(v4->f0xe0_64, v23, v15, (uint32_t)(v11 + v10));
                v23 = (struct s_1413f0750_1 *)local_878;
            }
            v24 = (struct s_141456530_1 *)local_870;
            if (v24 != NULL) {
                sub_141494800(v4->f0xe0_64, v24, v15, (uint32_t)(v11 + v10));
                v25 = (struct s_14151f750_0 *)local_870;
                if (v25 != NULL) {
                    sub_14151f750(v25);
                }
                v23 = (struct s_1413f0750_1 *)local_878;
            }
            if (v23 != NULL) {
                sub_14151f720(v23);
            }
            v2 = sub_14146db00(v4);
        }
    }
    v26 = (struct s_1414b3e00_36 *)local_868;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        v2 = sub_1413c5580(v26);
    }
    return v2;
}
