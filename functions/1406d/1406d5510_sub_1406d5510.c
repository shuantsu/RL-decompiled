/* sub_1406d5510 @ 0x1406d5510
 * 433 bytes, 26 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc0d0
 * calls:
 *   0x1406d553f (indirect)
 *   0x1406d556f (indirect)
 *   0x1406d558d (indirect)
 *   0x1406d5597 sub_140418ef0
 *   0x1406d55c9 sub_1402d7bd0
 *   0x1406d55ea sub_140324c10
 *   0x1406d5614 sub_1406e54e0
 *   0x1406d5625 sub_140761640
 *   0x1406d565f (indirect)
 *   0x1406d567c (indirect)
 *   0x1406d56a0 sub_140761640
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d5510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d5510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d5510_1) == 16, "");

struct s_1406d5510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d5510_0) == 84, "");

struct s_1406e54e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d5510 sub_1406d5510 (433 bytes)
// likely: the result (heuristic)
struct s_1406d5510_0 *sub_1406d5510(struct s_1406d5510_0 *a1, struct s_1406d5510_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v17;
    uint64_t v7, v15;
    struct s_1406e54e0_0 *v16;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 344, (int64_t)(int32_t)a2->f0xc_32 * 344) /* likely */;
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
                sub_140761640(a1, (int64_t)v5 * 344 + a2->f0x0_64);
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
        sub_140418ef0(a2, *(uint32_u *)shadow_0);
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
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 344);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 344), 8) /* likely */;
                }
            }
            v16 = (struct s_1406e54e0_0 *)((int64_t)v11 * 344 + a2->f0x0_64);
            shadow_1 = (uint64_t)v16;
            if (v16 != NULL) {
                *(uint64_u *)((void *)v16 + 240) = 0;
                *(uint64_u *)((void *)v16 + 248) = 0;
                sub_1406e54e0(v16);
            }
            sub_140761640(a1, v16);
            v17 = v10 + 1;
            v10 = v17;
        } while (v10 < *(int32_u *)shadow_0);
    }
    return a1;
}
