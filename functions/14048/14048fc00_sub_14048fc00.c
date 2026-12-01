/* sub_14048fc00 @ 0x14048fc00
 * 515 bytes, 30 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048fc33 (indirect)
 *   0x14048fc60 (indirect)
 *   0x14048fc7e (indirect)
 *   0x14048fcaa sub_140324c10
 *   0x14048fce8 sub_1402d7bd0
 *   0x14048fd08 sub_140324c10
 *   0x14048fd5e sub_14048f990
 *   0x14048fd9f (indirect)
 *   0x14048fdbc (indirect)
 *   0x14048fde1 sub_14048f990
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048fc00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14048fc00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fc00_1) == 16, "");

struct s_14048fc00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fc00_0) == 84, "");

struct s_14048f990_1; /* likely: accessed elsewhere (types.h) */

// 0x14048fc00 sub_14048fc00 (515 bytes)
// likely: the result (heuristic)
struct s_14048fc00_0 *sub_14048fc00(struct s_14048fc00_0 *a1, struct s_14048fc00_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v20;
    uint64_t v7, v12, v17, v18;
    struct s_14048f990_1 *v19;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 72, (int64_t)(int32_t)a2->f0xc_32 * 72) /* likely */;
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
                sub_14048f990(a1, a2->f0x0_64 + (int64_t)v5 * 72);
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
            if (v12 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v10 * 72), 8) /* likely */;
                v11 = *(uint32_u *)shadow_0;
            } else {
                v11 = v10;
            }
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
            if (v16 > v15) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 72);
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 * 9) << 3, 8) /* likely */;
                }
            }
            v19 = (struct s_14048f990_1 *)(a2->f0x0_64 + (int64_t)v14 * 72);
            if (v19 != NULL) {
                *(uint64_u *)v19 = 0;
                *(uint64_u *)((void *)v19 + 8) = 0;
                *(uint64_u *)((void *)v19 + 16) = 0;
                *(uint64_u *)((void *)v19 + 24) = 0;
                *(uint32_u *)((void *)v19 + 32) = 0;
                *(uint32_u *)((void *)v19 + 36) = 0x3f800000;
                *(uint32_u *)((void *)v19 + 40) = 0x3f800000;
                *(uint64_u *)((void *)v19 + 44) = 0x3f800000;
                *(uint32_u *)((void *)v19 + 52) = 0;
                *(uint64_u *)((void *)v19 + 56) = 0;
                *(uint32_u *)((void *)v19 + 64) = 0xffffffff;
            }
            sub_14048f990(a1, v19);
            v20 = v13 + 1;
            v13 = v20;
        } while (v13 < *(int32_u *)shadow_0);
    }
    return a1;
}
