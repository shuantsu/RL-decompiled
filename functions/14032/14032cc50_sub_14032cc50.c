/* sub_14032cc50 @ 0x14032cc50
 * 452 bytes, 26 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032cc7b (indirect)
 *   0x14032ccaf (indirect)
 *   0x14032cccd (indirect)
 *   0x14032ccfc sub_140324c10
 *   0x14032cd27 sub_1402d7bd0
 *   0x14032cd46 sub_140324c10
 *   0x14032cd5e (indirect)
 *   0x14032cd6f (indirect)
 *   0x14032cd9f (indirect)
 *   0x14032cdbc (indirect)
 *   0x14032cde3 (indirect)
 *   0x14032cdf4 (indirect)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032cc50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14032cc50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032cc50_1) == 16, "");

struct s_14032cc50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032cc50_0) == 84, "");

// 0x14032cc50 sub_14032cc50 (452 bytes)
// likely: the result (heuristic)
struct s_14032cc50_0 *sub_14032cc50(struct s_14032cc50_0 *a1, struct s_14032cc50_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v22;
    int32_t v3, v4, v5, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v23;
    uint64_t v6, v9, v14, v20, v21;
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
                v6 = ((int64_t)v5 << 4) + a2->f0x0_64;
                v7 = (void *)VCALL(a1, 7)(a1, v6) /* likely */;
                VCALL(v7, 7)(v7, v6 + 8) /* likely */;
                v8 = v5 + 1;
                v5 = v8;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v9 = (uint64_t)&shadow_0[3];
            v10 = 3;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        v12 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v12) {
            v13 = v12;
        } else {
            a2->f0xc_32 = v12;
            v14 = a2->f0x0_64;
            if (v14 == 0 && v12 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v12 << 4), 8) /* likely */;
            v13 = *(uint32_u *)shadow_0;
        }
        if (v13 < 1) {
            return a1;
        }
        v15 = 0;
        do {
            v16 = a2->f0x8_32;
            v17 = a2->f0xc_32;
            v18 = v16 + 1;
            a2->f0x8_32 = v18;
            if (v18 <= v17) goto continue_b15;
            v19 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 16);
            a2->f0xc_32 = v19;
            v20 = a2->f0x0_64;
            if (v20 != 0 || v19 >= 1) {
                a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
            }
        continue_b15:
            v21 = ((int64_t)v16 << 4) + a2->f0x0_64;
            v22 = (void *)VCALL(a1, 7)(a1, v21) /* likely */;
            VCALL(v22, 7)(v22, v21 + 8) /* likely */;
            v23 = v15 + 1;
            v15 = v23;
        } while (v15 < *(int32_u *)shadow_0);
    }
    return a1;
}
