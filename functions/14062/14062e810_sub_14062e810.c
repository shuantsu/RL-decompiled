/* sub_14062e810 @ 0x14062e810
 * 527 bytes, 35 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062e845 (indirect)
 *   0x14062e87f (indirect)
 *   0x14062e89d (indirect)
 *   0x14062e8d1 sub_140324820
 *   0x14062e90b sub_140324c10
 *   0x14062e938 sub_1402d7bd0
 *   0x14062e957 sub_140324c10
 *   0x14062e980 sub_140632540
 *   0x14062e9af (indirect)
 *   0x14062e9cc (indirect)
 *   0x14062e9f3 sub_140632540
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14062e810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14062e810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062e810_1) == 16, "");

struct s_14062e810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062e810_0) == 84, "");

struct s_140632540_0; /* likely: accessed elsewhere (types.h) */

// 0x14062e810 sub_14062e810 (527 bytes)
// likely: the result (heuristic)
struct s_14062e810_0 *sub_14062e810(struct s_14062e810_0 *a1, struct s_14062e810_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v17, v18, v19, v20, v21, v24;
    uint64_t v7, v12, v13, v14, v15, v16, v22;
    struct s_140632540_0 *v23;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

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
                sub_140632540(((int64_t)v5 << 4) + a2->f0x0_64, a1, 1);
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
                *(uint64_u *)(v14 + 8) = 0;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                v12 = v12 + 16;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v10) {
            a2->f0xc_32 = v10;
            v16 = a2->f0x0_64;
            if (v16 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v10 << 4), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v17 = 0;
        do {
            v18 = a2->f0x8_32;
            v19 = v18 + 1;
            a2->f0x8_32 = v19;
            v20 = a2->f0xc_32;
            if (v19 > v20) {
                v21 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 16);
                a2->f0xc_32 = v21;
                v22 = a2->f0x0_64;
                if (v22 != 0 || v21 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 4), 8) /* likely */;
                }
            }
            v23 = (struct s_140632540_0 *)(((int64_t)v18 << 4) + a2->f0x0_64);
            if (v23 != NULL) {
                *(uint64_u *)v23 = 0;
                *(uint64_u *)((void *)v23 + 8) = 0;
            }
            sub_140632540(v23, a1, 1);
            v24 = v17 + 1;
            v17 = v24;
        } while (v17 < *(int32_u *)shadow_0);
    }
    return a1;
}
