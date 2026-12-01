/* sub_141493140 @ 0x141493140
 * 396 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141493195 sub_141452520
 *   0x1414931ab sub_141452520
 *   0x1414931c0 sub_141452520
 *   0x1414931e9 sub_141450450
 *   0x141493200 (indirect)
 *   0x141493236 memcpy (import)
 *   0x141493249 (indirect)
 *   0x141493256 memcpy (import)
 *   0x14149325f sub_141452520
 *   0x14149327c memcpy (import)
 *   0x141493297 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141493140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141493140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141493140_32 * */
    uint64_t f0x8_64; /* struct s_141493140_34 * */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[1100];
    uint8_t f0x4ac_8;
    uint8_t _pad_0x4ad[515];
    uint64_t f0x6b0_64; /* pointer */
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493140_0) == 1728, "");

struct s_141493140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141450450_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141493140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493140_32) == 40, "");

struct s_141493140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493140_33) == 17, "");

struct s_141493140_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493140_34) == 64, "");

struct s_141450450_0; /* likely: accessed elsewhere (types.h) */

struct s_141493140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493140_35) == 56, "");

// 0x141493140 sub_141493140 (396 bytes)
// likely: the result (heuristic)
uint64_t sub_141493140(struct s_141493140_0 *a1)
{
    struct s_141493140_33 *v1;
    uint64_t v2, v3, v5, v7, v8, v12, v13, v14, v16, v17;
    struct s_141493140_34 *v4, *v11;
    uint8_t v6;
    void *v9, *v10, *v15;

    v1 = *(ptr_u *)(a1->f0x0_64 + 32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x10_8 & 1) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    a1->f0x4ac_8 = v2;
    a1->f0x6b0_64 = 0;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = sub_141452520(a1->f0x8_64);
    v4 = (struct s_141493140_34 *)a1->f0x8_64;
    v5 = v4->f0x38_64;
    if (a1->f0x50_64 < v5) {
        v6 = 0;
    } else {
        v7 = sub_141452520(v4);
        if (a1->f0x50_64 > v7 + v5) {
            v6 = 0;
        } else {
            v8 = sub_141452520(a1->f0x8_64);
            v3 = v8 + a1->f0x58_64;
            v6 = 1;
        }
    }
    if (v3 > 255) {
        v9 = *(ptr_u *)(sub_141450450(*(uint64_u *)(a1->f0x0_64 + 16)) + 48);
        v10 = (void *)VCALL(v9, 10)(v9, (v3 << 1) + 2, 0) /* likely */;
    } else {
        v10 = (void *)a1 + 1198;
    }
    v11 = (struct s_141493140_34 *)a1->f0x8_64;
    v12 = v11->f0x0_64;
    if (v6 == 0) {
        v2 = memcpy(v10, v12, v3 << 1) /* likely */;
    } else if (a1->f0x58_64 == 0) {
        v2 = memcpy(v10, v12, v3 << 1) /* likely */;
    } else {
        v13 = a1->f0x50_64 - v11->f0x38_64;
        v14 = v13 << 1;
        memcpy(v10, v12, v14) /* likely */;
        v15 = (void *)a1->f0x48_64;
        v16 = a1->f0x58_64 << 1;
        memcpy(v10 + v14, VCALL(v15, 3)(v15) /* likely */, v16) /* likely */;
        v17 = sub_141452520(a1->f0x8_64);
        v2 = memcpy(v10 + ((a1->f0x58_64 + v13) << 1), v14 + v12, (v17 - v13) << 1) /* likely */;
    }
    *(uint16_u *)(v10 + (v3 << 1)) = 0;
    a1->f0x6b0_64 = (uint64_t)v10;
    a1->f0x6b8_64 = v3;
    return v2;
}
