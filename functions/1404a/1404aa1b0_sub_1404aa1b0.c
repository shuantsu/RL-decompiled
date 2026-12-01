/* sub_1404aa1b0 @ 0x1404aa1b0
 * 574 bytes, 37 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aa1ed (indirect)
 *   0x1404aa21f (indirect)
 *   0x1404aa23d (indirect)
 *   0x1404aa26c sub_140324820
 *   0x1404aa285 sub_140324820
 *   0x1404aa2ca sub_140324c10
 *   0x1404aa2fa sub_1402d7bd0
 *   0x1404aa31b sub_140324c10
 *   0x1404aa34e sub_140412610
 *   0x1404aa37f (indirect)
 *   0x1404aa39c (indirect)
 *   0x1404aa3c1 sub_140412610
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404aa1b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404aa1b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa1b0_1) == 16, "");

struct s_1404aa1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa1b0_0) == 84, "");

struct s_140412650_1; /* likely: accessed elsewhere (types.h) */

// 0x1404aa1b0 sub_1404aa1b0 (574 bytes)
// likely: the result (heuristic)
struct s_1404aa1b0_0 *sub_1404aa1b0(struct s_1404aa1b0_0 *a1, struct s_1404aa1b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v15, *v17;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v20, v21, v22, v23, v27;
    uint64_t v7, v12, v13, v14, v16, v18, v19, v24, v25;
    struct s_140412650_1 *v26;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 288, (int64_t)(int32_t)a2->f0xc_32 * 288) /* likely */;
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
                sub_140412610(a1, (int64_t)v5 * 288 + a2->f0x0_64);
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
        v11 = a2->f0x8_32;
        if (v11 >= 1) {
            v12 = 0;
            v13 = v11;
            do {
                v14 = a2->f0x0_64 + v12;
                *(uint64_u *)(v14 + 272) = 0;
                v15 = (void *)(v14 + 256);
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v15 = 0;
                }
                *(uint64_u *)(v14 + 112) = 0;
                v17 = (void *)(v14 + 96);
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    *(uint64_u *)v17 = 0;
                }
                v12 = v12 + 288;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v10) {
            a2->f0xc_32 = v10;
            v19 = a2->f0x0_64;
            if (v19 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v10 * 288), 8) /* likely */;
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
            if (v22 > v23) {
                v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 288);
                a2->f0xc_32 = v24;
                v25 = a2->f0x0_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 * 9) << 5, 8) /* likely */;
                }
            }
            v26 = (struct s_140412650_1 *)((int64_t)v21 * 288 + a2->f0x0_64);
            if (v26 != NULL) {
                *(uint64_u *)((void *)v26 + 96) = 0;
                *(uint64_u *)((void *)v26 + 112) = 0;
                *(uint64_u *)((void *)v26 + 256) = 0;
                *(uint64_u *)((void *)v26 + 272) = 0;
            }
            sub_140412610(a1, v26);
            v27 = v20 + 1;
            v20 = v27;
        } while (v20 < *(int32_u *)shadow_0);
    }
    return a1;
}
