/* sub_140af2c00 @ 0x140af2c00
 * 530 bytes, 36 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af2c2d (indirect)
 *   0x140af2c5f (indirect)
 *   0x140af2c7d (indirect)
 *   0x140af2cba sub_140324820
 *   0x140af2cd0 sub_140324820
 *   0x140af2ce1 sub_1417096b8
 *   0x140af2d1e sub_140324c10
 *   0x140af2d4a sub_1402d7bd0
 *   0x140af2d6a sub_140324c10
 *   0x140af2d7f sub_140af2900
 *   0x140af2daf (indirect)
 *   0x140af2dcc (indirect)
 *   0x140af2ded sub_140af2900
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140af2c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140af2c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2c00_1) == 16, "");

struct s_140af2c00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2c00_0) == 84, "");

struct s_140af2c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2c00_32) == 56, "");

// 0x140af2c00 sub_140af2c00 (530 bytes)
// likely: the result (heuristic)
struct s_140af2c00_0 *sub_140af2c00(struct s_140af2c00_0 *a1, struct s_140af2c00_1 *a2)
{
    uint32_t v1, v10;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v11, v12, v20, v21, v22, v23, v24, v26;
    uint64_t v7, v13, v14, v15, v17, v18, v19, v25;
    struct s_140af2c00_32 *v16;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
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
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            do {
                sub_140af2900(a1, ((int64_t)v5 << 4) + a2->f0x0_64);
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v7 = (uint64_t)&shadow_0[3];
            v8 = 3;
            do {
                VCALL(a1, 1)(a1, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        v10 = *(uint32_u *)shadow_0;
        shadow_1 = v10;
        v11 = a2->f0x8_32;
        if (v11 < 1) {
            v12 = v10;
        } else {
            v13 = 0;
            v14 = v11;
            do {
                v15 = a2->f0x0_64 + v13 + 8;
                v16 = *(ptr_u *)v15;
                if (v16 == NULL) goto continue_b14;
                v16->f0x30_64 = 0;
                v17 = v16->f0x28_64;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    v16->f0x28_64 = 0;
                }
                v16->f0x20_64 = 0;
                v18 = v16->f0x18_64;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    v16->f0x18_64 = 0;
                }
                sub_14038f780();
                *(uint64_u *)v15 = 0;
            continue_b14:
                v13 = v13 + 16;
                v14 = v14 - 1;
            } while (v14 != 0);
            v12 = shadow_1;
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v12) {
            a2->f0xc_32 = v12;
            v19 = a2->f0x0_64;
            if (v19 != 0 || v12 >= 1) {
                a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v12 << 4), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v20 = 0;
        do {
            v21 = a2->f0x8_32;
            v22 = v21 + 1;
            a2->f0x8_32 = v22;
            v23 = a2->f0xc_32;
            if (v22 <= v23) goto continue_b25;
            v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 16);
            a2->f0xc_32 = v24;
            v25 = a2->f0x0_64;
            if (v25 != 0 || v24 >= 1) {
                a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 4), 8) /* likely */;
            }
        continue_b25:
            sub_140af2900(a1, ((int64_t)v21 << 4) + a2->f0x0_64);
            v26 = v20 + 1;
            v20 = v26;
        } while (v20 < *(int32_u *)shadow_0);
    }
    return a1;
}
