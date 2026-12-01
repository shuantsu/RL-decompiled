/* sub_140b70180 @ 0x140b70180
 * 491 bytes, 30 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b701ac (indirect)
 *   0x140b701df (indirect)
 *   0x140b701fd (indirect)
 *   0x140b70229 sub_140324c10
 *   0x140b70268 sub_1402d7bd0
 *   0x140b70288 sub_140324c10
 *   0x140b702c7 sub_140b6fc70
 *   0x140b7030f (indirect)
 *   0x140b7032c (indirect)
 *   0x140b70351 sub_140b6fc70
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b70180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b70180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b70180_1) == 16, "");

struct s_140b70180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b70180_0) == 84, "");

struct s_140b6fc70_1; /* likely: accessed elsewhere (types.h) */

// 0x140b70180 sub_140b70180 (491 bytes)
// likely: the result (heuristic)
struct s_140b70180_0 *sub_140b70180(struct s_140b70180_0 *a1, struct s_140b70180_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v7, v12, v13;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v16, v18, v19, v20, v21;
    struct s_140b6fc70_1 *v14;
    void *v15, *v17;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 40, (int64_t)(int32_t)a2->f0xc_32 * 40) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 != 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        v5 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v5) {
            v6 = v5;
        } else {
            a2->f0xc_32 = v5;
            v7 = a2->f0x0_64;
            if (v7 != 0 || v5 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v5 * 40), 8) /* likely */;
                v6 = *(uint32_u *)shadow_0;
            } else {
                v6 = v5;
            }
        }
        if (v6 < 1) {
            return a1;
        }
        v8 = 0;
        do {
            v9 = a2->f0x8_32;
            v10 = a2->f0xc_32;
            v11 = v9 + 1;
            a2->f0x8_32 = v11;
            if (v11 > v10) {
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 40);
                a2->f0xc_32 = v12;
                v13 = a2->f0x0_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 * 5) << 3, 8) /* likely */;
                }
            }
            v14 = (struct s_140b6fc70_1 *)(a2->f0x0_64 + (int64_t)v9 * 40);
            if (v14 != NULL) {
                v15 = (void *)v14 + 12;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)((void *)v14 + 20) = 0;
                *(uint64_u *)v14 = *(uint64_u *)v15;
                *(uint32_u *)((void *)v14 + 8) = 0;
                *(uint8_t *)((void *)v14 + 24) = 0;
                *(uint64_u *)((void *)v14 + 32) = 0xffffffffffffffff;
            }
            sub_140b6fc70(a1, v14);
            v16 = v8 + 1;
            v8 = v16;
        } while (v8 < *(int32_u *)shadow_0);
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v17 = (void *)a2 + 11;
        v18 = 3;
        do {
            VCALL(a1, 1)(a1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v20 = 0;
        do {
            sub_140b6fc70(a1, a2->f0x0_64 + (int64_t)v20 * 40);
            v21 = v20 + 1;
            v20 = v21;
        } while (v20 < (int32_t)a2->f0x8_32);
    }
    return a1;
}
