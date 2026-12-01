/* sub_141684950 @ 0x141684950
 * 540 bytes, 31 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684971 sub_14160dfd0
 *   0x141684988 sub_1416516f0
 *   0x1416849c0 (indirect)
 *   0x1416849d4 memset (import)
 *   0x141684a52 sub_1416516f0
 *   0x141684a7a sub_141684bd0
 *   0x141684aaa (indirect)
 *   0x141684abb (indirect)
 *   0x141684acb (indirect)
 *   0x141684adb (indirect)
 *   0x141684b12 sub_1416516f0
 *   0x141684b30 sub_14160dfd0
 *   0x141684b42 sub_141685780
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141684950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141685780_1; /* likely: accessed elsewhere (types.h) */

struct s_141684800_0; /* likely: accessed elsewhere (types.h) */

struct s_141684950_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684950_2) == 24, "");

struct s_141684950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684950_32) == 100, "");

struct s_141684bd0_2; /* likely: accessed elsewhere (types.h) */

struct s_141684950_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684950_33) == 80, "");

struct s_141684950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684950_34) == 100, "");

// 0x141684950 sub_141684950 (540 bytes)
// likely: the result (heuristic)
int8_t sub_141684950(struct s_141684800_0 *a1, struct s_141685780_1 *a2, struct s_141684950_2 *a3)
{
    void *v1, *v9, *v15, *v17, *v18, *v19, *v20;
    uint64_t v2, v3, v4, v11, v12, v13, v14, v21, v22;
    int32_t v5;
    int64_t v6;
    struct s_141684950_34 *v7;
    uint8_t v8;
    struct s_141684950_32 *v10;
    struct s_141684950_33 *v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = (void *)a1 + 8;
    v2 = sub_14160dfd0(v1);
    v3 = (int32_t)v2;
    if (v3 <= a3->f0x10_64) {
        v4 = v2;
    } else {
        sub_1416516f0(a3, a3, v3, /*out rax*/ &v4);
    }
    v5 = 0;
    for (;;) {
        if (v5 >= (int32_t)v2) {
            for (v6 = 0; v6 < (int64_t)v3; v6 = v6 + 1) {
                v7 = *(ptr_u *)(a3->f0x0_64 + (v6 << 3));
                v7->f0x60_32 = (uint32_t)sub_14160dfd0(v1);
                v4 = sub_141685780(a1, a2, (void *)v7 + 72);
                if ((uint8_t)v4 == 0 || (int32_t)v7->f0x60_32 < 0) {
                    return 0;
                }
            }
            v8 = 1;
            break;
        }
        v9 = *(ptr_u *)&g_14251f348;
        shadow_2 = 338;
        v10 = (struct s_141684950_32 *)VCALL(v9, 14)(v9, a1, 104, &shadow_2) /* likely */;
        if (v10 != NULL) {
            memset(v10, 0, 104) /* likely */;
            v10->f0x0_64 = 0;
            v10->f0x8_64 = 0;
            v10->f0x10_64 = 0;
            v10->f0x18_32 = 0xffffffff;
            v10->f0x24_64 = 0xffffffffffffffff;
            v10->f0x2c_32 = 0xffffffff;
            v10->f0x30_64 = 0;
            v10->f0x38_64 = 0;
            v10->f0x40_64 = 0;
            v10->f0x48_64 = 0;
            v10->f0x50_64 = 0;
            v10->f0x58_64 = 0;
            v10->f0x60_32 = 0xffffffff;
        }
        v11 = a3->f0x8_64;
        v12 = v11 + 1;
        if (v12 >= v11) {
            if (v12 > a3->f0x10_64) {
                v13 = (v12 >> 2) + v12;
                sub_1416516f0(a3, a3, v13);
            }
        } else if (v12 < a3->f0x10_64 >> 1) {
            v14 = v12;
            sub_1416516f0(a3, a3, v14);
        }
        v15 = (void *)a3->f0x0_64;
        a3->f0x8_64 = v12;
        *(ptr_u *)(v15 + (v12 << 3) - 8) = v10;
        a2 = (struct s_141685780_1 *)shadow_1;
        v4 = sub_141684bd0(a1, a2, *(uint64_u *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8));
        if ((uint8_t)v4 != 0) goto continue_141684a83;
        v16 = *(ptr_u *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8);
        if (v16 != NULL) {
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v16->f0x48_64) /* likely */;
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v16->f0x30_64) /* likely */;
            v19 = *(ptr_u *)&g_14251f348;
            VCALL(v19, 12)(v19, v16->f0x0_64) /* likely */;
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v16) /* likely */;
        }
        v4 = a3->f0x8_64;
        v21 = v4 - 1;
        if (v21 >= v4) {
            if (v21 <= a3->f0x10_64) {
                a3->f0x8_64 = v21;
                return 0;
            }
            v22 = (v21 >> 2) + v21;
        } else {
            v4 = a3->f0x10_64 >> 1;
            if (v21 >= v4) {
                a3->f0x8_64 = v21;
                return 0;
            }
            v22 = v21;
        }
        sub_1416516f0(a3, a3, v22, /*out rax*/ &v4);
        a3->f0x8_64 = v21;
        return 0;
    continue_141684a83:
        v5 = v5 + 1;
    }
    return v8;
}
