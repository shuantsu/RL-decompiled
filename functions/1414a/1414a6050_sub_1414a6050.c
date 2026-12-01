/* sub_1414a6050 @ 0x1414a6050
 * 227 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a60a9 sub_141532de0
 *   0x1414a6108 sub_1414e77a0
 *   0x1414a6121 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a6050(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a6050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a6050_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a6050_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6050_0) == 64, "");

struct s_1414a6050_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6050_32) == 9, "");

struct s_1414a6050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6050_33) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a6050 sub_1414a6050 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1414a6050(struct s_1414a6050_0 *a1)
{
    struct s_1414a6050_33 *v1;
    uint32_t v2;
    struct s_141532de0_0 *v3;
    uint128_t v4;
    struct s_1414a6050_32 *v5, *v6;

    if ((int32_t)a1->f0x38_32 > 0) {
        v1 = (struct s_1414a6050_33 *)a1->f0x30_64;
        v2 = a1->f0x3c_32;
        if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141532de0_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
        }
        sub_141532de0(v3, v1, /*out xmm0*/ &v4);
        if ((((uint64_t)v4 & 0x7ff0000000000000) != 0x7ff0000000000000 || ((uint64_t)v4 & 0xfffffffffffff) == 0) && (uint64_t)v4 != 0xfff0000000000000 && (uint64_t)v4 != 0x7ff0000000000000) {
            v5 = (struct s_1414a6050_32 *)a1->f0x8_64;
            sub_1414e77a0(v5);
            v5->f0x8_8 = 1;
            v5->f0x0_8 = 2;
            return;
        }
        v6 = (struct s_1414a6050_32 *)a1->f0x8_64;
    } else {
        v6 = (struct s_1414a6050_32 *)a1->f0x8_64;
    }
    sub_1414e77a0(v6);
    v6->f0x8_8 = 0;
    v6->f0x0_8 = 2;
    return;
}
