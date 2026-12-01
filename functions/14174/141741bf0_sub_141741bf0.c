/* sub_141741bf0 @ 0x141741bf0
 * 431 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141741c11 sub_1413741b0
 *   0x141741c42 sub_141374d20
 *   0x141741c5b sub_1413743d0
 *   0x141741c83 sub_1413750f0
 *   0x141741c99 sub_141740dd0
 *   0x141741cb4 (indirect)
 *   0x141741cc6 (indirect)
 *   0x141741cd5 sub_1417401b0
 *   0x141741d09 sub_14173fe90
 *   0x141741d13 sub_1414550e0
 *   0x141741d4c sub_141393760
 *   0x141741d88 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141741bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141741bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141741bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741bf0_0) == 16, "");

struct s_141741bf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741bf0_2) == 24, "");

struct s_141741bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741bf0_1) == 24, "");

struct s_141741bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741bf0_32) == 40, "");

struct s_1414550e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417401b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141741bf0 sub_141741bf0 (431 bytes)
// likely: that there is no result (heuristic)
void sub_141741bf0(struct s_141741bf0_0 *a1, struct s_141741bf0_1 *a2, struct s_141741bf0_2 *a3)
{
    int64_t v1;
    void *v2, *v4, *v9, *v10, *v12, *v19, *v20, *v21, *v23;
    uint32_t v3, v22;
    struct s_141741bf0_32 *v5;
    uint64_t v6, v7, v13, v14, v15, v16, v17, v18;
    struct s_1414550e0_0 *v8;
    struct s_1417401b0_0 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1413741b0(&shadow_0);
    v1 = a2->f0x10_64;
    if (v1 == 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
    } else {
        v4 = (void *)a2->f0x8_64;
        if (*(uint16_u *)v4 != 46) {
            v2 = (void *)a2->f0x8_64;
            v3 = 0;
        } else {
            v2 = v4 + 2;
            v1 = v1 - 1;
            v3 = 1;
        }
    }
    sub_141374d20(&shadow_0, v2, v1);
    v5 = (struct s_141741bf0_32 *)a1->f0x8_64;
    v5->f0x10_32 = v3;
    sub_1413743d0((void *)v5 + 24, &shadow_0);
    v6 = shadow_0 & 0xfffffffffffffffc;
    v7 = sub_1413750f0(v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff, 5381);
    v5->f0x20_64 = (int32_t)v5->f0x10_32 + v7;
    v8 = (struct s_1414550e0_0 *)sub_141740dd0((void *)a1 + 8, (void *)v5 + 16);
    if (v8 != NULL) {
        sub_1414550e0(v8);
    } else {
        v9 = *(ptr_u *)&g_14251f348;
        v10 = (void *)VCALL(v9, 15)(v9, a1->f0x8_64) /* likely */;
        v11 = (struct s_1417401b0_0 *)VCALL(v10, 10)(v10, (uint32_t)((uint64_t)v8 + 104), 0) /* likely */;
        if (v11 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1414550e0_0 *)sub_1417401b0(v11, v10);
        }
        v12 = (void *)(a1->f0x8_64 + 8);
        shadow_1 = (uint64_t)v8;
        v13 = v5->f0x20_64;
        local_28 = (uint64_t)&v5->f0x10_32;
        local_20 = (uint64_t)&shadow_1;
        sub_14173fe90(v12, v12, &local_28, v13);
    }
    v14 = a3->f0x8_64;
    v15 = v14 + 1;
    if (v15 >= v14) {
        if (v15 > a3->f0x10_64) {
            v16 = (v15 >> 2) + v15;
            sub_141393760(a3, a3, v16);
        }
    } else if (v15 < a3->f0x10_64 >> 1) {
        v17 = v15;
        sub_141393760(a3, a3, v17);
    }
    v18 = a3->f0x0_64 - 8;
    a3->f0x8_64 = v15;
    v19 = (void *)(v18 + (v15 << 3));
    if (v19 != NULL) {
        *(ptr_u *)v19 = v8;
    }
    v20 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14251f348;
        VCALL(v23, 12)(v23, v20) /* likely */;
    }
    return;
}
