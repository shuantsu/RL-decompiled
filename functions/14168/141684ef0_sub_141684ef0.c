/* sub_141684ef0 @ 0x141684ef0
 * 442 bytes, 29 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684f14 sub_14160dfd0
 *   0x141684f2b sub_1416516f0
 *   0x141684f62 (indirect)
 *   0x141684fbe sub_1416516f0
 *   0x141684fdf sub_14160dfd0
 *   0x141684ff0 sub_141685780
 *   0x14168504c (indirect)
 *   0x14168505c (indirect)
 *   0x141685093 sub_1416516f0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141684ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684800_0; /* likely: accessed elsewhere (types.h) */

struct s_141684ef0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684ef0_2) == 24, "");

struct s_141685780_1; /* likely: accessed elsewhere (types.h) */

struct s_141684ef0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684ef0_32) == 32, "");

struct s_141684ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684ef0_33) == 28, "");

// 0x141684ef0 sub_141684ef0 (442 bytes)
// likely: the result (heuristic)
int8_t sub_141684ef0(struct s_141684800_0 *a1, struct s_141685780_1 *a2, struct s_141684ef0_2 *a3)
{
    void *v1, *v6, *v12, *v15, *v16, *v17;
    uint64_t v2, v3, v8, v9, v10, v11, v14, v18, v19, v20;
    uint8_t v4;
    uint32_t v5;
    struct s_141684ef0_32 *v7;
    struct s_141684ef0_33 *v13;
    int32_t v21;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 + 8;
    v2 = sub_14160dfd0(v1);
    v3 = (int32_t)v2;
    if (v3 <= a3->f0x10_64) {
    } else {
        sub_1416516f0(a3, a3, v3);
    }
    if ((int32_t)v2 < 1) {
        v4 = 1;
    } else {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)&g_14251f348;
            shadow_2 = 338;
            v7 = (struct s_141684ef0_32 *)VCALL(v6, 14)(v6, a1, 32, &shadow_2) /* likely */;
            if (v7 != NULL) {
                v7->f0x18_64 = 0;
                v7->f0x0_64 = 0;
                v7->f0x8_64 = 0;
                v7->f0x10_64 = 0;
                v7->f0x18_32 = 0xffffffff;
            }
            v8 = a3->f0x8_64;
            v9 = v8 + 1;
            if (v9 >= v8) {
                if (v9 > a3->f0x10_64) {
                    v10 = (v9 >> 2) + v9;
                    sub_1416516f0(a3, a3, v10);
                }
            } else if (v9 < a3->f0x10_64 >> 1) {
                v11 = v9;
                sub_1416516f0(a3, a3, v11);
            }
            v12 = (void *)a3->f0x0_64;
            a3->f0x8_64 = v9;
            *(ptr_u *)(v12 + (v9 << 3) - 8) = v7;
            v13 = *(ptr_u *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8);
            v13->f0x18_32 = (uint32_t)sub_14160dfd0(v1);
            v14 = sub_141685780(a1, a2, v13);
            if ((uint8_t)v14 != 0 && (int32_t)v13->f0x18_32 >= 0) goto continue_141684fff;
            v15 = *(ptr_u *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8);
            if (v15 != NULL) {
                v16 = *(ptr_u *)&g_14251f348;
                VCALL(v16, 12)(v16, *(uint64_u *)v15) /* likely */;
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v15) /* likely */;
            }
            v18 = a3->f0x8_64;
            v19 = v18 - 1;
            if (v19 >= v18) {
                if (v19 <= a3->f0x10_64) {
                    a3->f0x8_64 = v19;
                    return 0;
                }
                v20 = (v19 >> 2) + v19;
            } else {
                v18 = a3->f0x10_64 >> 1;
                if (v19 >= v18) {
                    a3->f0x8_64 = v19;
                    return 0;
                }
                v20 = v19;
            }
            sub_1416516f0(a3, a3, v20, /*out rax*/ &v18);
            a3->f0x8_64 = v19;
            return 0;
        continue_141684fff:
            v21 = v5 + 1;
            if (v21 >= (int32_t)v2) {
                v4 = 1;
                break;
            }
            v5 = v21;
        }
    }
    return v4;
}
