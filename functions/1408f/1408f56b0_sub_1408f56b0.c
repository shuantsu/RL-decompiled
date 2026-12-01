/* sub_1408f56b0 @ 0x1408f56b0
 * 552 bytes, 26 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d03c0
 * calls:
 *   0x1408f56e3 (indirect)
 *   0x1408f5710 (indirect)
 *   0x1408f572e (indirect)
 *   0x1408f5738 sub_1409003f0
 *   0x1408f5779 sub_1402d7bd0
 *   0x1408f579a sub_140324c10
 *   0x1408f583b sub_1408f6820
 *   0x1408f586f (indirect)
 *   0x1408f588c (indirect)
 *   0x1408f58b0 sub_1408f6820
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce1ac8 g_141ce1ac8 stored
 *   0x141ce1af8 g_141ce1af8 stored
 * interface:
 *   signature: i64@rax sub_1408f56b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f56b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f56b0_1) == 16, "");

struct s_1408f56b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f56b0_0) == 84, "");

struct s_1408f6820_1; /* likely: accessed elsewhere (types.h) */

// 0x1408f56b0 sub_1408f56b0 (552 bytes)
// likely: the result (heuristic)
struct s_1408f56b0_0 *sub_1408f56b0(struct s_1408f56b0_0 *a1, struct s_1408f56b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v17, *v18;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v19;
    uint64_t v7, v15;
    struct s_1408f6820_1 *v16;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 232, (int64_t)(int32_t)a2->f0xc_32 * 232) /* likely */;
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
                sub_1408f6820(a1, (int64_t)v5 * 232 + a2->f0x0_64);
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
        sub_1409003f0(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v10 = 0;
        do {
            v11 = a2->f0x8_32;
            v12 = v11 + 1;
            a2->f0x8_32 = v12;
            v13 = a2->f0xc_32;
            if (v12 > v13) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 232);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 232), 8) /* likely */;
                }
            }
            v16 = (struct s_1408f6820_1 *)((int64_t)v11 * 232 + a2->f0x0_64);
            if (v16 != NULL) {
                *(uint64_u *)((void *)v16 + 16) = 0;
                *(uint64_u *)((void *)v16 + 24) = 0;
                v17 = (void *)v16 + 32;
                *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffffe;
                *(uint64_u *)((void *)v16 + 40) = 0;
                *(ptr_u *)v16 = (void *)&g_141ce1af8;
                *(uint64_u *)((void *)v16 + 56) = 0;
                *(uint64_u *)((void *)v16 + 64) = 0;
                *(ptr_u *)((void *)v16 + 48) = (void *)&g_141ce1ac8;
                *(uint32_u *)((void *)v16 + 72) = 1;
                v18 = (void *)v16 + 80;
                shadow_1 = (uint64_t)v18;
                *(uint64_u *)v18 = 0;
                *(uint64_u *)((void *)v16 + 88) = 0;
                *(uint64_u *)((void *)v16 + 112) = 0;
                *(uint64_u *)((void *)v16 + 120) = 0;
                *(uint64_u *)((void *)v16 + 128) = 0;
                *(uint64_u *)((void *)v16 + 144) = 0;
                *(uint32_u *)((void *)v16 + 152) = 0;
                *(uint64_u *)((void *)v16 + 160) = 0;
                *(uint64_u *)((void *)v16 + 168) = 0;
                *(uint64_u *)((void *)v16 + 176) = 0;
                *(uint64_u *)((void *)v16 + 184) = 0;
                *(uint64_u *)((void *)v16 + 192) = 0;
                *(uint64_u *)((void *)v16 + 200) = 0;
                *(uint64_u *)((void *)v16 + 216) = 0;
                *(uint64_u *)((void *)v16 + 224) = 0;
            }
            sub_1408f6820(a1, v16);
            v19 = v10 + 1;
            v10 = v19;
        } while (v10 < *(int32_u *)shadow_0);
    }
    return a1;
}
