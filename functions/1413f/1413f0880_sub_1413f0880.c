/* sub_1413f0880 @ 0x1413f0880
 * 408 bytes, 29 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f08ba sub_1413f0580
 *   0x1413f08d3 sub_1413b1650
 *   0x1413f08e5 (indirect)
 *   0x1413f0915 sub_1413f0300
 *   0x1413f0976 sub_1413f0e30
 *   0x1413f0989 (indirect)
 *   0x1413f099b sub_1413f0000
 *   0x1413f09cf sub_14135f700
 *   0x1413f09fd sub_1413ef4b0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f0880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0880_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[62];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0880_1) == 68, "");

struct s_1413f0880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f0880_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[72];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0880_0) == 129, "");

struct s_1413f0880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413f0880_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0880_32) == 16, "");

struct s_1413f0880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413f0300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0880_33) == 24, "");

struct s_1413f0300_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0000_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x38[10];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0880_34) == 68, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f0880 sub_1413f0880 (408 bytes)
// likely: the result (heuristic)
void *sub_1413f0880(struct s_1413f0880_0 *a1, struct s_1413f0880_1 *a2)
{
    uint64_t v1, v7;
    int64_t v2, v6;
    uint32_t v3;
    void *v4, *v8, *v9, *v11;
    struct s_1413f0880_33 *v5;
    struct s_1413f0880_32 *v10;
    struct s_1413f0000_0 *v12;
    struct s_1413f0880_34 *v13;
    struct s_14135f700_0 *v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (((uint8_t)(a2->f0x42_16 >> 9) & 1) == 0) {
        if (a1->f0x10_64 != 0) {
            a2->f0x0_32 = a2->f0x0_32 + 1;
            v1 = sub_1413f0580(&shadow_1, a2);
            v2 = *(uint64_u *)(a1->f0x10_64 + 8) & v1;
            v3 = a2->f0x0_32;
            a2->f0x0_32 = v3 - 1;
            if (v3 == 1) {
                sub_1413b1650(a2);
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, a2) /* likely */;
            }
            v5 = (struct s_1413f0880_33 *)(a1->f0x10_64 + ((v2 + ((v2 + 1) << 1)) << 3));
            if (v5->f0x0_64 != -2 && v5->f0x8_64 == (uint64_t)v2) {
                v6 = v2;
                for (;;) {
                    if (v5->f0x8_64 == (uint64_t)v2) {
                        if ((uint8_t)sub_1413f0300(v5->f0x10_64, a2) != 0) {
                            if (v6 < 0) break;
                            v7 = a1->f0x10_64 + v6 * 24;
                            v8 = (void *)(v7 + 32);
                            if (v7 == -32) break;
                            v9 = *(ptr_u *)v8;
                            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                            return *(ptr_u *)v8;
                        }
                    }
                    v6 = v5->f0x0_64;
                    if (v6 == -1) break;
                    v5 = (struct s_1413f0880_33 *)(a1->f0x10_64 + ((v6 + ((v6 + 1) << 1)) << 3));
                }
            }
        }
        v10 = (struct s_1413f0880_32 *)a1->f0x10_64;
        if (v10 != NULL) {
            v10 = (struct s_1413f0880_32 *)v10->f0x0_64;
        }
        if ((uint64_t)v10 >= a1->f0x20_32) {
            sub_1413f0e30(a1, 0);
        }
    }
    v11 = (void *)a1->f0x30_64;
    v12 = (struct s_1413f0000_0 *)VCALL(v11, 10)(v11, 72, 0) /* likely */;
    if (v12 == NULL) {
        shadow_1 = 0;
        v13 = NULL;
    } else {
        v13 = (struct s_1413f0880_34 *)sub_1413f0000(v12, a2, a1->f0x30_64);
        shadow_1 = (uint64_t)v13;
    }
    if ((a1->f0x80_8 & 1) != 0) {
        if (((uint8_t)(v13->f0x42_16 >> 11) & 1) != 0) {
            v14 = (struct s_14135f700_0 *)v13->f0x30_64;
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
            v13->f0x30_64 = 0;
            v13->f0x42_16 = v13->f0x42_16 & 0xf7ff;
        }
    }
    if (((uint8_t)(a2->f0x42_16 >> 9) & 1) == 0) {
        sub_1413ef4b0((void *)a1 + 16, (void *)a1 + 16, &shadow_1);
    }
    return (void *)v13;
}
