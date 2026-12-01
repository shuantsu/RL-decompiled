/* sub_1414a5790 @ 0x1414a5790
 * 213 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a57b4 sub_1414e77a0
 *   0x1414a57d9 (indirect)
 *   0x1414a582b sub_141532d20
 *   0x1414a5838 (indirect)
 *   0x1414a5849 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a5790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a5790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a5790_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a5790_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5790_0) == 64, "");

struct s_1414a5790_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5790_32) == 9, "");

struct s_1414a5790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5790_33) == 232, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a5790 sub_1414a5790 (213 bytes)
// likely: that there is no result (heuristic)
void sub_1414a5790(struct s_1414a5790_0 *a1)
{
    struct s_1414a5790_32 *v1, *v8;
    void *v2, *v3;
    struct s_1414a5790_33 *v4;
    uint32_t v5;
    struct s_141532d20_0 *v6;
    uint64_t v7;

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414a5790_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            return;
        }
        v3 = (void *)a1->f0x10_64;
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 != NULL) {
        v4 = (struct s_1414a5790_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532d20_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v7 = sub_141532d20(v6, v4);
        if ((int32_t)v7 < (int32_t)VCALL(v3, 112)(v3) /* likely */) {
            v8 = (struct s_1414a5790_32 *)a1->f0x8_64;
            sub_1414e77a0(v8);
            v8->f0x0_8 = 2;
            v8->f0x8_8 = 1;
        }
    }
    return;
}
