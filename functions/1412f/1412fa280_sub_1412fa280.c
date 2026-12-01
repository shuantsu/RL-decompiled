/* sub_1412fa280 @ 0x1412fa280
 * 684 bytes, 38 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa291 __chkstk
 *   0x1412fa2b1 sub_1405b0510
 *   0x1412fa2bc sub_1411e3040
 *   0x1412fa30a memcpy (import)
 *   0x1412fa327 sub_1411f30b0
 *   0x1412fa37f sub_1411e3390
 *   0x1412fa3a6 sub_1411e3410
 *   0x1412fa3c4 sub_1411f59a0
 *   0x1412fa401 sub_1411f5a10
 *   0x1412fa452 sub_1411f5a10
 *   0x1412fa488 memcpy (import)
 *   0x1412fa4c2 sub_1411e2540
 *   0x1412fa4ca sub_1411e2550
 *   0x1412fa4e5 sub_1411e2540
 *   0x1412fa50c sub_1411e2540
 * structure: 18 ifs, 0 switches, 1 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412fa280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa280_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_1411f59a0_0 * */
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa280_32) == 48, "");

struct s_1411e3410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f59a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fa280 sub_1412fa280 (684 bytes)
// likely: the result (heuristic)
int32_t sub_1412fa280(struct s_1405b0510_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1412fa280_32 *v1;
    struct s_1411e3410_0 *v2;
    int32_t v3, v4, v6, v7, v8, v14, v16, v17, v18, v19, v20, v23, v26;
    uint32_t v5, v9, v10, v11, v22;
    uint64_t v12, v13, v25;
    void *v15, *v21;
    struct s_1411f59a0_0 *v24;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1412fa280_32 *)sub_1405b0510(a1);
    v2 = (struct s_1411e3410_0 *)sub_1411e3040(a1);
    local_48 = (uint64_t)v2;
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x0_32;
    if (v3 < 1) {
        v4 = a3;
        v5 = 0;
    } else {
        v6 = v1->f0x4_32;
        v7 = v3 - v6;
        v8 = v7 > a3 ? a3 : v7;
        memcpy(a2, (void *)v1 + ((int64_t)v6 + 48), (int64_t)v8) /* likely */;
        v1->f0x4_32 = v1->f0x4_32 + v8;
        a2 = a2 + v8;
        v4 = a3 - v8;
        if (v1->f0x0_32 != v1->f0x4_32) {
            v5 = v8;
        } else {
            v1->f0x0_64 = 0;
            v5 = v8;
        }
    }
    v9 = (uint32_t)sub_1411f30b0(v1->f0x18_64);
    v10 = v9 == 1 ? 0 : v9;
    shadow_1 = v10;
    if (v4 >= 1) {
        v11 = v10;
        for (;;) {
            if ((int32_t)v1->f0x8_32 < 1) goto L_b29;
            v12 = v1->f0x20_64;
            v13 = v1->f0x28_64;
            if (v12 != v13) {
                v14 = (uint32_t)v13 - (uint32_t)v12;
            } else {
                v15 = (void *)v1 + 336;
                v1->f0x20_64 = (uint64_t)v15;
                v1->f0x28_64 = (uint64_t)v15;
                v16 = (uint32_t)sub_1411e3390(v2, v15, 4096);
                if (v16 < 1) {
                    v14 = v16;
                    goto L_b14;
                }
                v1->f0x28_64 = v1->f0x28_64 + v16;
                v14 = v16;
                v11 = shadow_1;
            }
            if (v14 > 0) {
                if (v4 >= 257) {
                    v17 = v4 - v11;
                    if ((uint32_t)sub_1411f5a10(v1->f0x18_64, a2, &shadow_3, v1->f0x20_64, v14 > v17 ? v17 : v14) == 0) {
                        sub_1411e2540(a1, 15);
                        break;
                    }
                    v18 = shadow_3;
                    v19 = v14 - v17;
                    v5 = v5 + v18;
                    a2 = a2 + v18;
                    v4 = v4 - v18;
                    if (v19 <= 0) {
                        v1->f0x20_64 = v1->f0x28_64;
                        goto L_b26;
                    }
                    v1->f0x20_64 = v1->f0x20_64 + v17;
                    v14 = v19;
                }
                v20 = v14 > 256 ? 256 : v14;
                v21 = (void *)v1 + 48;
                if ((uint32_t)sub_1411f5a10(v1->f0x18_64, v21, v1, v1->f0x20_64, v20) == 0) {
                    sub_1411e2540(a1, 15);
                    v1->f0x10_32 = 0;
                    break;
                }
                v22 = v1->f0x0_32;
                v1->f0x20_64 = v1->f0x20_64 + v20;
                v1->f0x8_32 = 1;
                if (v22 != 0) {
                    v23 = v22;
                    goto L_b23;
                }
                goto L_b26;
            }
        L_b14:
            if ((uint32_t)sub_1411e3410(v2, 8) != 0) {
                v5 = v5 == 0 ? (uint32_t)v14 : v5;
                goto L_b29;
            }
            v24 = (struct s_1411f59a0_0 *)v1->f0x18_64;
            v21 = (void *)v1 + 48;
            v1->f0x8_32 = v14;
            v25 = sub_1411f59a0(v24, v21, v1);
            v23 = v1->f0x0_32;
            v1->f0x10_32 = v25;
            v1->f0x4_32 = 0;
        L_b23:
            v26 = v23 > v4 ? v4 : v23;
            if (v26 < 1) goto L_b29;
            memcpy(a2, v21, (int64_t)v26) /* likely */;
            v1->f0x4_32 = v26;
            v4 = v4 - v26;
            a2 = a2 + v26;
            v5 = v5 + v26;
        L_b26:
            if (v4 < 1) goto L_b29;
            v2 = (struct s_1411e3410_0 *)local_48;
            v11 = shadow_1;
        }
        return 0;
    }
L_b29:
    sub_1411e2540(a1, 15);
    sub_1411e2550(a1);
    if (v5 == 0) {
        v5 = v1->f0x8_32;
    }
    return v5;
}
