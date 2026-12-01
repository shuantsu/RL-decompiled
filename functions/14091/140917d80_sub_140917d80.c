/* sub_140917d80 @ 0x140917d80
 * 438 bytes, 31 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140917db3 (indirect)
 *   0x140917de0 (indirect)
 *   0x140917dfe (indirect)
 *   0x140917e2e sub_140324c10
 *   0x140917e57 sub_1402d7bd0
 *   0x140917e77 sub_140324c10
 *   0x140917ea3 (indirect)
 *   0x140917ecf (indirect)
 *   0x140917eec (indirect)
 *   0x140917f16 (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140917d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140917d80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140917d80_1) == 16, "");

struct s_140917d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140917d80_0) == 84, "");

// 0x140917d80 sub_140917d80 (438 bytes)
// likely: the result (heuristic)
struct s_140917d80_0 *sub_140917d80(struct s_140917d80_0 *a1, struct s_140917d80_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v18;
    uint64_t v7, v11, v16, v17;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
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
        do {
            if (a1->f0x18_32 == 0 && a1->f0x1c_32 == 0) {
                VCALL(a1, 7)(a1, a2->f0x0_64 + (int64_t)v5 * 24) /* likely */;
            }
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < (int32_t)a2->f0x8_32);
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
        if (a2->f0xc_32 != (uint32_t)v10) {
            a2->f0xc_32 = v10;
            v11 = a2->f0x0_64;
            if (v11 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v11, *(uint32_u *)shadow_0 * 24, 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v12 = 0;
        do {
            v13 = a2->f0x8_32;
            v14 = a2->f0xc_32;
            v15 = v13 + 1;
            a2->f0x8_32 = v15;
            if (v15 > v14) {
                v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 24);
                a2->f0xc_32 = v16;
                v17 = a2->f0x0_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 3, 8) /* likely */;
                }
            }
            if (a1->f0x18_32 == 0 && a1->f0x1c_32 == 0) {
                VCALL(a1, 7)(a1, a2->f0x0_64 + (int64_t)v13 * 24) /* likely */;
            }
            v18 = v12 + 1;
            v12 = v18;
        } while (v12 < *(int32_u *)shadow_0);
    }
    return a1;
}
