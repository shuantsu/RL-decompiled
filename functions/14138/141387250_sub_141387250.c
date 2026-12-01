/* sub_141387250 @ 0x141387250
 * 312 bytes, 19 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138727d sub_14138e5b0
 *   0x1413872c2 sub_1413cda30
 *   0x1413872d5 sub_14135f720
 *   0x1413872e2 sub_1413d2fd0
 *   0x14138731c sub_1413d2fd0
 *   0x14138734e sub_141381b20
 *   0x14138735d sub_141381650
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc7b g_14251fc7b read 1
 *   0x14251fc7c g_14251fc7c read 1
 * interface:
 *   signature: void sub_141387250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141387250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141387250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141387250_32 * */
    uint8_t _pad_0x8[51];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387250_1) == 60, "");

struct s_141387250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387250_0) == 100, "");

struct s_141387250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413cda30_0 * */
    uint8_t _pad_0x38[25];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387250_32) == 82, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141387250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387250_33) == 12, "");

struct s_141387250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387250_34) == 108, "");

// 0x141387250 sub_141387250 (312 bytes)
// likely: that there is no result (heuristic)
void sub_141387250(struct s_141387250_0 *a1, struct s_141387250_1 *a2)
{
    struct s_141387250_32 *v1;
    struct s_1413cda30_0 *v2;
    uint8_t v3;
    void *v4;
    struct s_141387250_33 *v5;
    int32_t v6;
    uint64_t v7;
    int64_t v8, v10;
    struct s_141387250_34 *v9;
    uint64_t local_38;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t local_2e;

    v1 = (struct s_141387250_32 *)a2->f0x0_64;
    if (a2->f0x3b_8 != 0) {
        if ((v1->f0x51_8 & 3) == 1) {
            sub_14138e5b0((void *)v1 + 8, v1->f0x20_64, 0);
            v1->f0x51_8 = 0;
        }
    }
    if ((v1->f0x51_8 & 1) != 0) {
        return;
    }
    v2 = (struct s_1413cda30_0 *)v1->f0x30_64;
    v3 = a2->f0x3b_8;
    v4 = (void *)v1 + 8;
    local_38 = (uint64_t)v4;
    local_30 = 0;
    local_2e = 0;
    local_2f = v3;
    if (v2 != NULL) {
        v5 = (struct s_141387250_33 *)sub_1413cda30(v2, a1);
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
            sub_14135f720(v5);
            sub_1413d2fd0(v5, &local_38) /* likely */;
            goto L_b13;
        }
    }
    v6 = a1->f0x60_32;
    if (v6 >= 1) {
        v7 = ((int64_t)v6 << 4) - 16;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(v7 + a1->f0x58_64 + 8);
            if (((uint8_t)(v9->f0x6a_16 >> 9) & 1) != 0) {
                sub_1413d2fd0(v9, &local_38) /* likely */;
            }
            v8 = v8 - 1;
            v7 = v7 - 16;
        } while (v8 > 0);
    }
L_b13:
    v10 = v1->f0x10_64;
    if (local_30 == 0) {
        sub_141381650(v4, 0, v10, *(uint8_t *)&g_14251fc7c);
    } else {
        sub_141381b20(v4, 0, v10, *(uint8_t *)&g_14251fc7b) /* likely */;
    }
    v1->f0x51_8 = 1;
    v1->f0x51_8 = a2->f0x3b_8 != 0 ? 3 : (uint32_t)v1->f0x51_8;
    return;
}
