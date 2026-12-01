/* sub_1418554e0 @ 0x1418554e0
 * 521 bytes, 22 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141855502 sub_141855f10
 *   0x141855527 sub_141753c30
 *   0x141855585 (indirect)
 *   0x1418555f5 sub_141753c30
 *   0x14185563f sub_141753c30
 *   0x14185566f (indirect)
 *   0x141855677 sub_141856010
 *   0x14185569d sub_141855d00
 *   0x1418556bf sub_141753c30
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142090558 g_142090558 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418554e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418554e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418554e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418554e0_1) == 32, "");

struct s_1418554e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_1418554e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418554e0_0) == 88, "");

struct s_1418554e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418554e0_32) == 80, "");

struct class_142090558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64 */

struct s_1418554e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418554e0_33) == 2208, "");

// 0x1418554e0 sub_1418554e0 (521 bytes)
// likely: that there is no result (heuristic)
void sub_1418554e0(struct s_1418554e0_0 *a1, struct s_1418554e0_1 *a2)
{
    struct s_1418554e0_32 *v1;
    uint64_t v2, v6, v12, v13;
    struct class_142090558 *v3, *v10;
    void *v4, *v5, *v9, *v11;
    uint32_t v7;
    struct s_1418554e0_33 *v8;

    v1 = (struct s_1418554e0_32 *)sub_141855f10(a1, a2->f0x10_64);
    v2 = v1->f0x20_64;
    if (v1->f0x28_64 <= v2) {
        sub_141753c30((void *)v1 + 24, (uint32_t)(((int64_t)(v2 - v1->f0x18_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v1->f0x20_64 = a2;
    v1->f0x20_64 = v1->f0x20_64 + 8;
    v1->f0x4c_32 = v1->f0x4c_32 + 1;
    if ((uint32_t)((v1->f0x38_64 - v1->f0x30_64) >> 3) != 0) {
        v3 = *(ptr_u *)(v1->f0x38_64 - 8);
    } else {
        a1->f0x48_32 = a1->f0x48_32 + 1;
        if ((uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3) == 0) {
            v4 = *(ptr_u *)&g_1425578d0;
            v3 = (struct class_142090558 *)VCALL(v4, 2)(v4, 88, 0) /* likely */;
            if (v3 != NULL) {
                v3->vt = (void *)&g_142090558;
                v3->f0x8_64 = 0;
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_64 = 0;
                v3->f0x28_64 = 0;
                v3->f0x30_64 = 0;
                v3->f0x50_64 = (uint64_t)a1;
            }
        } else {
            v3 = *(ptr_u *)(a1->f0x38_64 - 8);
            a1->f0x38_64 = a1->f0x38_64 - 8;
        }
        v3->f0x38_32 = 0;
        v3->f0x10_64 = v3->f0x8_64;
        v5 = (void *)v1 + 8;
        v3->f0x40_64 = (uint64_t)v5;
        v3->f0x48_64 = (uint64_t)v5;
        v6 = v1->f0x38_64;
        if (v1->f0x40_64 <= v6) {
            sub_141753c30((void *)v1 + 48, (uint32_t)(((int64_t)(v6 - v1->f0x30_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)v1->f0x38_64 = v3;
        v1->f0x38_64 = v1->f0x38_64 + 8;
    }
    v7 = a2->f0x1c_32 + v3->f0x38_32;
    if (v7 > 4096) {
        v8 = (struct s_1418554e0_33 *)a1->f0x50_64;
        v9 = (void *)v8->f0x898_64;
        if (v9 == NULL) {
            v9 = (void *)v8 + 1640;
        }
        VCALL(v9, 0)(v9, v3) /* likely */;
        v1->f0x48_32 = v1->f0x48_32 + 1;
        v10 = (struct class_142090558 *)sub_141856010(a1);
        v10->f0x38_32 = 0;
        v10->f0x10_64 = v10->f0x8_64;
        v11 = (void *)v1 + 8;
        v10->f0x40_64 = (uint64_t)v11;
        v10->f0x48_64 = (uint64_t)v11;
        sub_141855d00(v10, a2);
        v12 = v1->f0x38_64;
        if (v1->f0x40_64 <= v12) {
            sub_141753c30((void *)v1 + 48, (uint32_t)(((int64_t)(v12 - v1->f0x30_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)v1->f0x38_64 = v10;
        v1->f0x38_64 = v1->f0x38_64 + 8;
    } else {
        v3->f0x38_32 = v7;
        v13 = v3->f0x10_64;
        if (v3->f0x18_64 <= v13) {
            sub_141753c30((void *)v3 + 8, (uint32_t)(((int64_t)(v13 - v3->f0x8_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)v3->f0x10_64 = a2;
        v3->f0x10_64 = v3->f0x10_64 + 8;
    }
    return;
}
