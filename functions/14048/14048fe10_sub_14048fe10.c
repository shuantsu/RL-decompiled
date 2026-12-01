/* sub_14048fe10 @ 0x14048fe10
 * 521 bytes, 35 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048fe45 (indirect)
 *   0x14048fe7f (indirect)
 *   0x14048fe9d (indirect)
 *   0x14048fed2 sub_140324820
 *   0x14048ff0a sub_140324c10
 *   0x14048ff38 sub_1402d7bd0
 *   0x14048ff55 sub_140324c10
 *   0x14048ff76 sub_14048fb40
 *   0x14048ffaf (indirect)
 *   0x14048ffcc (indirect)
 *   0x14048ffed sub_14048fb40
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048fe10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14048fe10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fe10_1) == 16, "");

struct s_14048fe10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fe10_0) == 84, "");

// 0x14048fe10 sub_14048fe10 (521 bytes)
// likely: the result (heuristic)
struct s_14048fe10_0 *sub_14048fe10(struct s_14048fe10_0 *a1, struct s_14048fe10_1 *a2)
{
    uint32_t v1;
    void *v2, *v15, *v24;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v18, v19, v20, v21, v22, v25;
    uint64_t v7, v12, v13, v14, v16, v17, v23;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 56, (int64_t)(int32_t)a2->f0xc_32 * 56) /* likely */;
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
                sub_14048fb40(a1, (int64_t)v5 * 56 + a2->f0x0_64);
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
                *(uint64_u *)(v14 + 48) = 0;
                v15 = (void *)(v14 + 40);
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v15 = 0;
                }
                v12 = v12 + 56;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v10) {
            a2->f0xc_32 = v10;
            v17 = a2->f0x0_64;
            if (v17 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v10 * 56), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v18 = 0;
        do {
            v19 = a2->f0x8_32;
            v20 = v19 + 1;
            a2->f0x8_32 = v20;
            v21 = a2->f0xc_32;
            if (v20 > v21) {
                v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 56);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 * 56), 8) /* likely */;
                }
            }
            v24 = (void *)((int64_t)v19 * 56 + a2->f0x0_64);
            if (v24 != NULL) {
                *(uint64_u *)(v24 + 40) = 0;
                *(uint64_u *)(v24 + 48) = 0;
            }
            sub_14048fb40(a1, v24);
            v25 = v18 + 1;
            v18 = v25;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
