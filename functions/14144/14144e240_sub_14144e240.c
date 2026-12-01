/* sub_14144e240 @ 0x14144e240
 * 408 bytes, 17 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e271 (indirect)
 *   0x14144e293 memcpy (import)
 *   0x14144e2bb sub_14144ebd0
 *   0x14144e2e6 sub_1413f0750
 *   0x14144e300 sub_1413f0ff0
 *   0x14144e312 (indirect)
 *   0x14144e344 sub_1413f0880
 *   0x14144e365 sub_1413b1650
 *   0x14144e377 (indirect)
 *   0x14144e38c sub_1413b1650
 *   0x14144e39e (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144e240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144e240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e240_1) == 64, "");

struct s_14144e240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14144e240_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e240_0) == 70, "");

struct s_14144e240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e240_2) == 56, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_14144e240_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e240_32) == 4, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_14144e240_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e240_33) == 4, "");

struct s_14144e240_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e240_34) == 4, "");

// 0x14144e240 sub_14144e240 (408 bytes)
// likely: the result (heuristic)
struct s_14144e240_0 *sub_14144e240(struct s_14144e240_0 *a1, struct s_14144e240_1 *a2, struct s_14144e240_2 *a3)
{
    void *v1, *v8, *v16, *v18;
    uint64_t v2, v3, v5, v10, v11;
    uint32_t v4, v7, v15, v17;
    struct s_14144e240_32 *v6;
    int64_t v9;
    struct s_14144e240_33 *v12;
    bool v13;
    struct s_14144e240_34 *v14;

    v1 = (void *)a3->f0x30_64;
    v2 = VCALL(v1, 10)(v1, a2->f0x8_64 << 1, 0) /* likely */;
    a1->f0x0_64 = v2;
    v3 = a2->f0x8_64;
    a1->f0x8_64 = v3;
    a1->f0x10_64 = v3;
    memcpy(v2, a2->f0x0_64, a2->f0x8_64 << 1, v3) /* likely */;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    sub_14144ebd0((void *)a1 + 32, a2->f0x20_64, a2->f0x28_64);
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x44_16 = 0;
    v4 = a3->f0x28_32;
    a3->f0x28_32 = v4 + 1;
    a1->f0x40_32 = v4;
    v5 = sub_1413f0750(a3, a2->f0x18_64);
    v6 = (struct s_14144e240_32 *)a1->f0x18_64;
    if (v6 != NULL) {
        v7 = v6->f0x0_32;
        v6->f0x0_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413f0ff0(v6);
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6) /* likely */;
        }
    }
    a1->f0x18_64 = v5;
    v9 = 0;
    v10 = 0;
    while (v9 >= 0 && v10 < a1->f0x28_64) {
        v11 = a1->f0x20_64 + v9 + 16;
        v12 = (struct s_14144e240_33 *)sub_1413f0880(a3, *(uint64_u *)v11);
        v13 = v12 == NULL;
        if (!v13) {
            v12->f0x0_32 = v12->f0x0_32 + 1;
        }
        v14 = *(ptr_u *)v11;
        if (v14 != NULL) {
            v15 = v14->f0x0_32;
            v14->f0x0_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413b1650(v14);
                v16 = *(ptr_u *)&g_14251f348;
                VCALL(v16, 12)(v16, v14) /* likely */;
            }
        }
        *(ptr_u *)v11 = v12;
        if (!v13) {
            v17 = v12->f0x0_32;
            v12->f0x0_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413b1650(v12);
                v18 = *(ptr_u *)&g_14251f348;
                VCALL(v18, 12)(v18, v12) /* likely */;
            }
        }
        if ((int64_t)v10 < (int64_t)a1->f0x28_64) {
            v9 = v9 + 24;
            v10 = v10 + 1;
        }
    }
    return a1;
}
