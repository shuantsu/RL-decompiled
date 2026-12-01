/* sub_14046a490 @ 0x14046a490
 * 431 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046a4bb (indirect)
 *   0x14046a4ef (indirect)
 *   0x14046a50d (indirect)
 *   0x14046a53e sub_140324c10
 *   0x14046a577 sub_1402d7bd0
 *   0x14046a598 sub_140324c10
 *   0x14046a5aa sub_140469620
 *   0x14046a5df (indirect)
 *   0x14046a5fc (indirect)
 *   0x14046a61d sub_140469620
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14046a490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14046a490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046a490_1) == 16, "");

struct s_14046a490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046a490_0) == 84, "");

// 0x14046a490 sub_14046a490 (431 bytes)
// likely: the result (heuristic)
struct s_14046a490_0 *sub_14046a490(struct s_14046a490_0 *a1, struct s_14046a490_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v19;
    uint64_t v7, v12, v17, v18;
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
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            do {
                sub_140469620(a1, a2->f0x0_64 + ((int64_t)v5 << 3));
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
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v10) {
            v11 = v10;
        } else {
            a2->f0xc_32 = v10;
            v12 = a2->f0x0_64;
            if (v12 == 0 && v10 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v10 << 3), 8) /* likely */;
            v11 = *(uint32_u *)shadow_0;
        }
        if (v11 < 1) {
            return a1;
        }
        v13 = 0;
        do {
            v14 = a2->f0x8_32;
            v15 = a2->f0xc_32;
            v16 = v14 + 1;
            a2->f0x8_32 = v16;
            if (v16 <= v15) goto continue_b16;
            v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
            a2->f0xc_32 = v17;
            v18 = a2->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        continue_b16:
            sub_140469620(a1, a2->f0x0_64 + ((int64_t)v14 << 3));
            v19 = v13 + 1;
            v13 = v19;
        } while (v13 < *(int32_u *)shadow_0);
    }
    return a1;
}
