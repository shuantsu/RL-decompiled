/* sub_1414f47d0 @ 0x1414f47d0
 * 241 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f47ef sub_1414e77a0
 *   0x1414f4855 sub_141532de0
 *   0x1414f4864 (indirect)
 *   0x1414f4896 sub_1414e77a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f47d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f47d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f47d0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414f47d0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f47d0_0) == 64, "");

struct s_1414f47d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f47d0_32) == 16, "");

struct s_1414f47d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414f47d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f47d0_33) == 232, "");

struct s_1414f47d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f47d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f47d0_34) == 40, "");

struct s_1414f47d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f47d0_35) == 24, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f47d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f47d0_36) == 52, "");

// 0x1414f47d0 sub_1414f47d0 (241 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f47d0(struct s_1414f47d0_0 *a1)
{
    struct s_1414f47d0_32 *v1, *v10;
    struct s_1414f47d0_33 *v2;
    void *v3;
    uint32_t v4, v5;
    struct s_141532de0_0 *v6;
    uint128_t v7;
    uint64_t v8;
    struct s_1414f47d0_36 *v9;
    int64_t v11;

    v1 = (struct s_1414f47d0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414f47d0_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x3c_32;
        if (v5 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141532de0(v6, v2, /*out xmm0*/ &v7);
        v4 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    }
    v8 = VCALL(v3, 45)(v3) /* likely */;
    if (v4 >= (uint32_t)v8) {
        return v8;
    }
    if (v4 > 5) {
        v9 = NULL;
    } else {
        v8 = v4;
        v9 = v3 + 4712 + v8 * 80;
    }
    v10 = (struct s_1414f47d0_32 *)a1->f0x8_64;
    v11 = v9->f0x30_32;
    if (v10->f0x0_8 >= 5) {
        v8 = sub_1414e77a0(v10);
    }
    v10->f0x0_8 = 3;
    v10->f0x8_f64 = (double)v11;
    return v8;
}
