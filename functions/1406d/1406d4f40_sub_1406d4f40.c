/* sub_1406d4f40 @ 0x1406d4f40
 * 490 bytes, 31 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d4f6a (indirect)
 *   0x1406d4f9f (indirect)
 *   0x1406d4fbd (indirect)
 *   0x1406d4fe6 sub_1406d3910
 *   0x1406d5024 sub_140324c10
 *   0x1406d5057 sub_1402d7bd0
 *   0x1406d5077 sub_140324c10
 *   0x1406d508c sub_1406d4370
 *   0x1406d50cf (indirect)
 *   0x1406d50ec (indirect)
 *   0x1406d5110 sub_1406d4370
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d4f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d4f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4f40_1) == 16, "");

struct s_1406d4f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4f40_0) == 84, "");

// 0x1406d4f40 sub_1406d4f40 (490 bytes)
// likely: the result (heuristic)
struct s_1406d4f40_0 *sub_1406d4f40(struct s_1406d4f40_0 *a1, struct s_1406d4f40_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v7, v8, v9, v15;
    int32_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21;
    void *v17;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 232, (int64_t)(int32_t)a2->f0xc_32 * 232) /* likely */;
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
        v5 = a2->f0x8_32;
        v6 = *(uint32_u *)shadow_0;
        if (v5 >= 1) {
            v7 = 0;
            v8 = (uint32_t)v5;
            do {
                sub_1406d3910(a2->f0x0_64 + v7);
                v7 = v7 + 232;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v6) {
            a2->f0xc_32 = v6;
            v9 = a2->f0x0_64;
            if (v9 != 0 || v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v6 * 232), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v10 = 0;
        do {
            v11 = a2->f0x8_32;
            v12 = a2->f0xc_32;
            v13 = v11 + 1;
            a2->f0x8_32 = v13;
            if (v13 <= v12) goto continue_b20;
            v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 232);
            a2->f0xc_32 = v14;
            v15 = a2->f0x0_64;
            if (v15 != 0 || v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 232), 8) /* likely */;
            }
        continue_b20:
            sub_1406d4370(a1, (int64_t)v11 * 232 + a2->f0x0_64);
            v16 = v10 + 1;
            v10 = v16;
        } while (v10 < *(int32_u *)shadow_0);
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
            sub_1406d4370(a1, (int64_t)v20 * 232 + a2->f0x0_64);
            v21 = v20 + 1;
            v20 = v21;
        } while (v20 < (int32_t)a2->f0x8_32);
    }
    return a1;
}
