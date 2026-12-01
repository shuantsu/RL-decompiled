/* sub_140729850 @ 0x140729850
 * 503 bytes, 33 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140729874 (indirect)
 *   0x1407298af (indirect)
 *   0x1407298cd (indirect)
 *   0x1407298f6 sub_1402d35a0
 *   0x14072992c sub_140324c10
 *   0x140729968 sub_1402d7bd0
 *   0x140729987 sub_140324c10
 *   0x1407299aa sub_14062e810
 *   0x1407299ef (indirect)
 *   0x140729a0c (indirect)
 *   0x140729a2d sub_14062e810
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140729850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140729850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729850_1) == 16, "");

struct s_140729850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140729850_0) == 84, "");

struct s_14062e810_1; /* likely: accessed elsewhere (types.h) */

// 0x140729850 sub_140729850 (503 bytes)
// likely: the result (heuristic)
struct s_140729850_0 *sub_140729850(struct s_140729850_0 *a1, struct s_140729850_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v15, v16, v17, v18, v19, v22;
    uint64_t v7, v12, v13, v14, v20;
    struct s_14062e810_1 *v21;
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
                sub_14062e810(a1, ((int64_t)v5 << 4) + a2->f0x0_64);
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
        return a1;
    }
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
    v10 = a2->f0x8_32;
    v11 = *(uint32_u *)shadow_0;
    if (v10 >= 1) {
        v12 = 0;
        v13 = (uint32_t)v10;
        do {
            sub_1402d35a0(a2->f0x0_64 + v12);
            v12 = v12 + 16;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v11) {
        a2->f0xc_32 = v11;
        v14 = a2->f0x0_64;
        if (v14 != 0 || v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v11 << 4), 8) /* likely */;
        }
    }
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v15 = 0;
    do {
        v16 = a2->f0x8_32;
        v17 = a2->f0xc_32;
        v18 = v16 + 1;
        a2->f0x8_32 = v18;
        if (v18 > v17) {
            v19 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 16);
            a2->f0xc_32 = v19;
            v20 = a2->f0x0_64;
            if (v20 != 0 || v19 >= 1) {
                a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
            }
        }
        v21 = (struct s_14062e810_1 *)(((int64_t)v16 << 4) + a2->f0x0_64);
        if (v21 != NULL) {
            *(uint64_u *)v21 = 0;
            *(uint64_u *)((void *)v21 + 8) = 0;
        }
        sub_14062e810(a1, v21);
        v22 = v15 + 1;
        v15 = v22;
    } while (v15 < *(int32_u *)shadow_0);
    return a1;
}
