/* sub_140609f20 @ 0x140609f20
 * 553 bytes, 34 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140609f4c (indirect)
 *   0x140609f7f (indirect)
 *   0x140609f9d (indirect)
 *   0x140609fd1 sub_140324c10
 *   0x14060a009 sub_1402d7bd0
 *   0x14060a02b sub_140324c10
 *   0x14060a04f (indirect)
 *   0x14060a060 (indirect)
 *   0x14060a071 (indirect)
 *   0x14060a0af (indirect)
 *   0x14060a0cc (indirect)
 *   0x14060a0fc (indirect)
 *   0x14060a10d (indirect)
 *   0x14060a11e (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140609f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140609f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609f20_1) == 16, "");

struct s_140609f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609f20_0) == 84, "");

// 0x140609f20 sub_140609f20 (553 bytes)
// likely: the result (heuristic)
struct s_140609f20_0 *sub_140609f20(struct s_140609f20_0 *a1, struct s_140609f20_1 *a2)
{
    uint32_t v1;
    void *v2, *v8, *v9, *v23, *v24;
    int32_t v3, v4, v6, v10, v12, v13, v14, v16, v17, v18, v19, v25;
    uint64_t v5, v7, v11, v15, v20, v21, v22;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 3, (int64_t)(int32_t)a2->f0xc_32 << 3) /* likely */;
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
            if (a1->f0x18_32 == 0 && a1->f0x1c_32 == 0) {
                v7 = *(uint64_u *)(v5 + a2->f0x0_64);
                v8 = (void *)VCALL(a1, 7)(a1, v7) /* likely */;
                v9 = (void *)VCALL(v8, 7)(v8, v7 + 8) /* likely */;
                VCALL(v9, 7)(v9, v7 + 16) /* likely */;
            }
            v10 = v6 + 1;
            v5 = v5 + 8;
            v6 = v10;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v11 = (uint64_t)&shadow_0[3];
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        v14 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v14) {
            a2->f0xc_32 = v14;
            v15 = a2->f0x0_64;
            if (v15 != 0 || v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v15, *(uint32_u *)shadow_0 << 3, 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v16 = 0;
        do {
            v17 = a2->f0x8_32;
            v18 = a2->f0xc_32;
            v19 = v17 + 1;
            a2->f0x8_32 = v19;
            if (v19 > v18) {
                v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
                a2->f0xc_32 = v20;
                v21 = a2->f0x0_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                }
            }
            if (a1->f0x18_32 == 0 && a1->f0x1c_32 == 0) {
                v22 = *(uint64_u *)(a2->f0x0_64 + ((int64_t)v17 << 3));
                v23 = (void *)VCALL(a1, 7)(a1, v22) /* likely */;
                v24 = (void *)VCALL(v23, 7)(v23, v22 + 8) /* likely */;
                VCALL(v24, 7)(v24, v22 + 16) /* likely */;
            }
            v25 = v16 + 1;
            v16 = v25;
        } while (v16 < *(int32_u *)shadow_0);
    }
    return a1;
}
