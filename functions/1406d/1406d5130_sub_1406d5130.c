/* sub_1406d5130 @ 0x1406d5130
 * 980 bytes, 46 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d5167 (indirect)
 *   0x1406d519f (indirect)
 *   0x1406d51bd (indirect)
 *   0x1406d51f1 sub_140324c10
 *   0x1406d5229 sub_1402d7bd0
 *   0x1406d524a sub_140324c10
 *   0x1406d526c (indirect)
 *   0x1406d527f (indirect)
 *   0x1406d5292 (indirect)
 *   0x1406d52a5 (indirect)
 *   0x1406d52cf (indirect)
 *   0x1406d52e8 (indirect)
 *   0x1406d5318 (indirect)
 *   0x1406d532b (indirect)
 *   0x1406d533e (indirect)
 *   0x1406d5351 (indirect)
 *   0x1406d538f (indirect)
 *   0x1406d53ac (indirect)
 *   0x1406d53e5 (indirect)
 *   0x1406d53f8 (indirect)
 *   0x1406d540b (indirect)
 *   0x1406d541e (indirect)
 *   0x1406d544f (indirect)
 *   0x1406d5468 (indirect)
 *   0x1406d5498 (indirect)
 *   0x1406d54ab (indirect)
 *   0x1406d54be (indirect)
 *   0x1406d54d1 (indirect)
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d5130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d5130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d5130_1) == 16, "");

struct s_1406d5130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d5130_0) == 84, "");

// 0x1406d5130 sub_1406d5130 (980 bytes)
// likely: the result (heuristic)
struct s_1406d5130_0 *sub_1406d5130(struct s_1406d5130_0 *a1, struct s_1406d5130_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v24, *v25;
    int32_t v3, v4, v6, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v26, v27, v28;
    uint64_t v5, v12, v17, v22, v23;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 12, (int64_t)(int32_t)a2->f0xc_32 * 12) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(a2->f0x0_64 + v5);
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            VCALL(a1, 1)(a1, v7 + 1, 1) /* likely */;
            VCALL(a1, 1)(a1, v7 + 4, 1) /* likely */;
            VCALL(a1, 1)(a1, v7 + 5, 1) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 8, 4) /* likely */;
            } else {
                v8 = v7 + 11;
                v9 = 3;
                do {
                    VCALL(a1, 1)(a1, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 867) {
                VCALL(a1, 1)(a1, v7 + 2, 1) /* likely */;
                VCALL(a1, 1)(a1, v7 + 3, 1) /* likely */;
                VCALL(a1, 1)(a1, v7 + 6, 1) /* likely */;
                VCALL(a1, 1)(a1, v7 + 7, 1) /* likely */;
            } else {
                *(uint16_u *)(v7 + 2) = 0;
                *(uint16_u *)(v7 + 6) = 0;
            }
            v11 = v6 + 1;
            v5 = v5 + 12;
            v6 = v11;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v12 = (uint64_t)&shadow_0[3];
            v13 = 3;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
        v15 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v15) {
            v16 = v15;
        } else {
            a2->f0xc_32 = v15;
            v17 = a2->f0x0_64;
            if (v17 == 0 && v15 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v15 * 12), 8) /* likely */;
            v16 = *(uint32_u *)shadow_0;
        }
        if (v16 < 1) {
            return a1;
        }
        v18 = 0;
        do {
            v19 = a2->f0x8_32;
            v20 = a2->f0xc_32;
            v21 = v19 + 1;
            a2->f0x8_32 = v21;
            if (v21 > v20) {
                v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 12);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 * 3) << 2, 8) /* likely */;
                }
            }
            v24 = (void *)(a2->f0x0_64 + (int64_t)v19 * 12);
            VCALL(a1, 1)(a1, v24, 1) /* likely */;
            VCALL(a1, 1)(a1, v24 + 1, 1) /* likely */;
            VCALL(a1, 1)(a1, v24 + 4, 1) /* likely */;
            VCALL(a1, 1)(a1, v24 + 5, 1) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v24 + 8, 4) /* likely */;
            } else {
                v25 = v24 + 11;
                v26 = 3;
                do {
                    VCALL(a1, 1)(a1, v25, 1) /* likely */;
                    v27 = v26 - 1;
                    v25 = v25 - 1;
                    v26 = v27;
                } while (v26 > -1);
            }
            if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 867) {
                VCALL(a1, 1)(a1, v24 + 2, 1) /* likely */;
                VCALL(a1, 1)(a1, v24 + 3, 1) /* likely */;
                VCALL(a1, 1)(a1, v24 + 6, 1) /* likely */;
                VCALL(a1, 1)(a1, v24 + 7, 1) /* likely */;
            } else {
                *(uint16_u *)(v24 + 2) = 0;
                *(uint16_u *)(v24 + 6) = 0;
            }
            v28 = v18 + 1;
            v18 = v28;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
