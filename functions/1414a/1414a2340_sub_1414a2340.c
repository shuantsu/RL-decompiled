/* sub_1414a2340 @ 0x1414a2340
 * 434 bytes, 21 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a2368 (indirect)
 *   0x1414a23ca sub_14135f720
 *   0x1414a23e0 (indirect)
 *   0x1414a23ff sub_1414e0020
 *   0x1414a240b sub_141532de0
 *   0x1414a2418 sub_1413cb900
 *   0x1414a2479 sub_1413619a0
 *   0x1414a2486 sub_1413cdd60
 *   0x1414a2493 (indirect)
 *   0x1414a24a1 sub_14135f720
 *   0x1414a24bd __security_check_cookie
 *   0x1414a24da sub_14150d4a0
 *   0x1414a24e7 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142019310 "Color"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414a2340(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a2340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2340_0) == 60, "");

struct s_1414a2340_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414a2340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2340_32) == 16, "");

struct s_1414a2340_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2340_33) == 12, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a2340 sub_1414a2340 (434 bytes)
// likely: that there is no result (heuristic)
void sub_1414a2340(struct s_1414a2340_0 *a1)
{
    void *v1, *v2, *v4, *v8;
    uint64_t v3, v13;
    struct s_1414a2340_32 *v5;
    struct s_1414a2340_33 *v6;
    uint32_t v7, v9, v12;
    struct s_141532de0_0 *v10;
    uint128_t v11;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 21) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 104);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1414a2340_33 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 != 0) {
                v6->f0x8_32 = v9 + 1;
                v6->f0x8_32 = v6->f0x8_32 + 1;
                sub_14135f720(v6);
            } else {
                v6 = NULL;
            }
        }
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        if (v6 == NULL) {
            return;
        }
        v10 = (struct s_141532de0_0 *)sub_1414e0020(a1, 0);
        sub_141532de0(v10, a1->f0x30_64, /*out xmm0*/ &v11);
        v12 = f64_to_i64_trunc(as_f64((uint64_t)v11));
        v13 = sub_1413cb900(v6);
        *(uint128_u *)local_38 = *(uint128_u *)v13;
        *(uint128_u *)local_28 = *(uint128_u *)(v13 + 16);
        *(uint64_u *)&local_38[4] = 0;
        *(uint32_u *)local_38 = 0;
        *(float_u *)local_28 = (float)(int64_t)(uint64_t)(uint8_t)(v12 >> 16);
        *(float_u *)&local_28[4] = (float)(int64_t)(uint64_t)(uint8_t)(v12 >> 8);
        *(float_u *)&local_28[8] = (float)(int64_t)(uint64_t)(uint8_t)v12;
        sub_1413619a0(local_38);
        sub_1413cdd60(v6, local_38);
        VCALL(v6, 53)(v6, 0) /* likely */;
    }
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    return;
}
