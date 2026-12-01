/* createEmptyMovieClip @ 0x1414a9650
 * name: createEmptyMovieClip (registration table, likely)
 * registered (likely) as "createEmptyMovieClip" in the table at 0x142017830 (20 entries)
 * 523 bytes, 19 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a9684 sub_1414e77a0
 *   0x1414a96aa (indirect)
 *   0x1414a9715 sub_141532de0
 *   0x1414a9786 sub_1414e0020
 *   0x1414a979f sub_141533860
 *   0x1414a97d4 (indirect)
 *   0x1414a97ef sub_1413c5580
 *   0x1414a9801 (indirect)
 *   0x1414a981b sub_141521f30
 *   0x1414a9823 sub_14135f720
 *   0x1414a9831 sub_14135f700
 *   0x1414a983d __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 *   0x1423a0ff0 g_1423a0ff0 read 16
 *   0x1423a1000 g_1423a1000 read 16
 * interface:
 *   signature: void createEmptyMovieClip(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a9650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a9650_32 * */
    uint64_t f0x10_64; /* struct s_1414a9650_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a9650_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9650_0) == 64, "");

struct s_1414a9650_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9650_32) == 1, "");

struct s_1414a9650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9650_33) == 32, "");

struct s_1414a9650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9650_34) == 232, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a9650_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9650_35) == 107, "");

struct s_1414a9650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9650_36) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a9650 createEmptyMovieClip (523 bytes)
// likely: that there is no result (heuristic)
void createEmptyMovieClip(struct s_1414a9650_0 *a1)
{
    struct s_1414a9650_32 *v1;
    struct s_1414a9650_33 *v2;
    void *v3;
    struct s_1414a9650_34 *v4;
    uint32_t v5, v9, v14;
    struct s_141532de0_0 *v6;
    uint128_t v7, v8;
    struct s_141533860_0 *v10;
    struct s_1414a9650_35 *v11;
    bool v12;
    struct s_1414a9650_36 *v13;
    struct s_14135f700_0 *v15;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint16_t local_24;

    v1 = (struct s_1414a9650_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a9650_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (void *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v4 = (struct s_1414a9650_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32 - 1;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = *(uint128_u *)&g_1423a1000;
    local_48 = 0;
    local_28 = 0xc0000;
    local_38 = 0x10001;
    local_24 = 256;
    local_30 = 0;
    local_88 = *(uint128_u *)&g_1423a0ff0;
    v9 = f64_to_i32_trunc(as_f64((uint64_t)v7)) + 0x4000;
    local_68 = *(uint128_u *)&g_1422b5a40;
    local_58 = *(uint128_u *)&g_1422b5a50;
    local_40 = 0;
    local_78 = v8;
    local_3c = v9;
    if (v9 > 0x7efffffd) {
        return;
    }
    v10 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
    sub_141533860(v10, &local_98, a1->f0x30_64, 0xffffffff, 0);
    v11 = (struct s_1414a9650_35 *)VCALL(v3, 122)(v3, &local_88, &local_98, 0, 0, 0xffffffff, 1, 0, 0) /* likely */;
    v12 = v11 == NULL;
    if (!v12) {
        v11->f0x8_32 = v11->f0x8_32 + 1;
    }
    v13 = (struct s_1414a9650_36 *)local_98;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    if (!v12) {
        VCALL(v11, 53)(v11, 0) /* likely */;
        sub_141521f30(a1->f0x8_64, v11->f0x6a_8 >> 7 != 0 ? (uint64_t)v11 : 0);
        sub_14135f720(v11);
    }
    v15 = (struct s_14135f700_0 *)local_48;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    return;
}
