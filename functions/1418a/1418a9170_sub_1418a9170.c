/* sub_1418a9170 @ 0x1418a9170
 * 424 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a91b0 (indirect)
 *   0x1418a91fe sub_1418a8c00
 *   0x1418a9212 sub_1418a8cd0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418a9170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a8c00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418a9170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64; /* pointer */
    uint64_t f0x5a8_64; /* pointer */
    uint64_t f0x5b0_64; /* pointer */
    uint8_t _pad_0x5b8[24];
    uint8_t f0x5d0_8;
    uint8_t f0x5d1_8;
    uint8_t _pad_0x5d2[82];
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9170_0) == 1576, "");

struct s_1418a9170_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_1418a9170_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9170_1) == 44, "");

struct s_1418a9170_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9170_32) == 12, "");

// 0x1418a9170 sub_1418a9170 (424 bytes)
// likely: that there is no result (heuristic)
void sub_1418a9170(struct s_1418a9170_0 *a1, struct s_1418a9170_1 *a2)
{
    void *v1, *v3, *v4, *v11, *v14, *v15, *v16;
    struct s_1418a9170_32 *v2;
    uint32_t v5, v6, v7, v9, v17;
    uint128_t v8;
    uint16_t v10;
    uint64_t v12, v13;

    if (a1->f0x5a8_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        a1->f0x5a8_64 = VCALL(v1, 2)(v1, (uint64_t)a1->f0x624_32 * 12, 0) /* likely */;
    }
    v2 = (struct s_1418a9170_32 *)a2->f0x8_64;
    v3 = (void *)a2->f0x10_64;
    v4 = (void *)a2->f0x18_64;
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = a2->f0x20_32;
    }
    if (v3 == NULL) {
        v6 = 0;
    } else {
        v6 = a2->f0x24_32;
    }
    v7 = a2->f0x28_32;
    v8 = sub_1418a8c00(a1, a2->f0x0_32);
    if (a1->f0x5d1_8 == 0) {
        sub_1418a8cd0(a1);
    }
    if (a2->f0x4_32 == 0) {
        a1->f0x5d0_8 = 1;
        return;
    }
    v9 = 0;
    do {
        if (*(uint32_u *)v4 >= a1->f0x624_32) goto continue_b19;
        v10 = *(uint16_u *)(*(uint64_u *)a1->f0x5a0_64 + ((uint64_t)*(uint16_u *)v4 << 1));
        if (v10 == 0xffff) goto continue_b19;
        v11 = (void *)a1->f0x5a8_64;
        if (v3 != NULL && (*(uint8_t *)v3 & 1) != 0) {
            v12 = a1->f0x5b0_64 + ((uint64_t)v10 << 1);
            *(uint16_u *)v12 = *(uint16_u *)v12 | 1;
        }
        if (v2 != NULL) {
            v13 = a1->f0x5b0_64 + ((uint64_t)v10 << 1);
            *(uint16_u *)v13 = *(uint16_u *)v13 | 2;
            v14 = v11 + (uint64_t)v10 * 12;
            *(float_u *)v14 = as_f32((uint32_t)v8) * v2->f0x0_f32 + *(float_u *)v14;
            v15 = v14 + 4;
            *(float_u *)v15 = as_f32((uint32_t)v8) * v2->f0x4_f32 + *(float_u *)v15;
            v16 = v14 + 8;
            *(float_u *)v16 = as_f32((uint32_t)v8) * v2->f0x8_f32 + *(float_u *)v16;
        }
    continue_b19:
        v17 = v9 + 1;
        v4 = v4 + v7;
        v3 = v3 + v6;
        v2 = (void *)v2 + v5;
        v9 = v17;
    } while (v9 < a2->f0x4_32);
    a1->f0x5d0_8 = 1;
    return;
}
