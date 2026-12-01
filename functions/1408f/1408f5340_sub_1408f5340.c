/* sub_1408f5340 @ 0x1408f5340
 * 464 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f536c (indirect)
 *   0x1408f539f (indirect)
 *   0x1408f53bd (indirect)
 *   0x1408f53ef sub_140324c10
 *   0x1408f5429 sub_1402d7bd0
 *   0x1408f5449 sub_140324c10
 *   0x1408f545e sub_14037a890
 *   0x1408f546a sub_14037a890
 *   0x1408f549f (indirect)
 *   0x1408f54bc (indirect)
 *   0x1408f54e0 sub_14037a890
 *   0x1408f54ec sub_14037a890
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f5340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f5340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5340_1) == 16, "");

struct s_1408f5340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5340_0) == 84, "");

// 0x1408f5340 sub_1408f5340 (464 bytes)
// likely: the result (heuristic)
struct s_1408f5340_0 *sub_1408f5340(struct s_1408f5340_0 *a1, struct s_1408f5340_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v21;
    uint64_t v6, v8, v13, v19, v20;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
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
                v6 = ((int64_t)v5 << 5) + a2->f0x0_64;
                sub_14037a890(a1, v6) /* likely */;
                sub_14037a890(a1, v6 + 16) /* likely */;
                v7 = v5 + 1;
                v5 = v7;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v8 = (uint64_t)&shadow_0[3];
            v9 = 3;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        v11 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v11) {
            v12 = v11;
        } else {
            a2->f0xc_32 = v11;
            v13 = a2->f0x0_64;
            if (v13 == 0 && v11 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v11 << 5), 8) /* likely */;
            v12 = *(uint32_u *)shadow_0;
        }
        if (v12 < 1) {
            return a1;
        }
        v14 = 0;
        do {
            v15 = a2->f0x8_32;
            v16 = a2->f0xc_32;
            v17 = v15 + 1;
            a2->f0x8_32 = v17;
            if (v17 <= v16) goto continue_b16;
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 32);
            a2->f0xc_32 = v18;
            v19 = a2->f0x0_64;
            if (v19 != 0 || v18 >= 1) {
                a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 5), 8) /* likely */;
            }
        continue_b16:
            v20 = ((int64_t)v15 << 5) + a2->f0x0_64;
            sub_14037a890(a1, v20) /* likely */;
            sub_14037a890(a1, v20 + 16) /* likely */;
            v21 = v14 + 1;
            v14 = v21;
        } while (v14 < *(int32_u *)shadow_0);
    }
    return a1;
}
