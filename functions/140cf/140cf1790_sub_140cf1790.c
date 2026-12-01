/* sub_140cf1790 @ 0x140cf1790
 * 520 bytes, 37 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf17bc (indirect)
 *   0x140cf17f2 sub_140cfb430
 *   0x140cf1802 sub_140ce1b90
 *   0x140cf1842 sub_140cfb430
 *   0x140cf187d sub_140cfb430
 *   0x140cf188d sub_140ce1b90
 *   0x140cf1913 memmove (import)
 *   0x140cf1925 sub_1402d7bd0
 *   0x140cf194c sub_140324c10
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8f0 g_14250b8f0 read 8
 * interface:
 *   signature: void sub_140cf1790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf1790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[172];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_0) == 252, "");

struct s_140cf1790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf1790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_32) == 128, "");

struct s_140cf1790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_33) == 300, "");

struct s_140cf1790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf1790_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_34) == 128, "");

struct s_140cf1790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_35) == 300, "");

struct s_140cf1790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_36) == 128, "");

struct s_140cfb430_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf1790_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_37) == 8, "");

struct s_140cf1790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf1790_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_38) == 128, "");

struct s_140cf1790_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[92];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1790_39) == 393, "");

// 0x140cf1790 sub_140cf1790 (520 bytes)
// likely: that there is no result (heuristic)
void sub_140cf1790(struct s_140cf1790_0 *a1)
{
    void *v1, *v21, *v22;
    int32_t v2, v6, v10, v16, v18, v19, v20, v24, v27, v28;
    int64_t v3, v7;
    struct s_140cf1790_32 *v4;
    struct s_140cf1790_33 *v5;
    struct s_140cf1790_35 *v8;
    uint32_t v9, v13;
    struct s_140cf1790_36 *v11;
    struct s_140cfb430_0 *v12;
    struct s_140cf1790_37 *v14;
    uint64_t v15, v17, v25, v26;
    struct s_140cf1790_39 *v23;

    v1 = *(ptr_u *)&g_14250b8f0;
    if (v1 != NULL) {
        VCALL(v1, 79)(v1) /* likely */;
    }
    v2 = a1->f0x30_32 - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            v4 = *(ptr_u *)(a1->f0x28_64 + (v3 << 3));
            v5 = (struct s_140cf1790_33 *)v4->f0x78_64;
            if (v5 == NULL) {
                sub_140ce1b90(a1, v4, 1);
            } else if ((v5->f0x128_32 & 0x800) != 0) {
                sub_140cfb430(v5, 1);
            }
            v3 = v3 - 1;
        } while (v3 > -1);
    }
    v6 = a1->f0x40_32 - 1;
    if (v6 >= 0) {
        v7 = v6;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x38_64 + (v7 << 3)) + 120);
            if (v8 != NULL && (v8->f0x128_32 & 0x800) != 0) {
                sub_140cfb430(v8, 1);
            }
            v7 = v7 - 1;
        } while (v7 > -1);
    }
    v9 = a1->f0xf8_32;
    v10 = v9;
    while (v10 != 0) {
        v11 = *(ptr_u *)(a1->f0xf0_64 + ((int64_t)v10 << 3) - 8);
        v12 = (struct s_140cfb430_0 *)v11->f0x78_64;
        if (v12 == NULL) {
            sub_140ce1b90(a1, v11, 1);
        } else {
            sub_140cfb430(v12, 1);
        }
        v13 = a1->f0xf8_32;
        v10 = v13;
    }
    v14 = (void *)a1 + 152;
    v15 = 5;
    do {
        v16 = v14->f0x0_32;
        if (v16 < 1) goto continue_b35;
        v17 = 0;
        v18 = 0;
        v19 = v16;
        v20 = 1;
        do {
            v21 = (void *)v14 - 8;
            v22 = *(ptr_u *)v21;
            v23 = *(ptr_u *)(*(uint64_u *)(v22 + v17) + 120);
            if (v23 != NULL && (v23->f0x128_32 & 0x800) == 0 && v23->f0x188_8 != 0) goto continue_b34;
            v24 = ~v18 + v19;
            if (v24 != 0) {
                memmove(v22 + ((int64_t)v18 << 3), v22 + ((int64_t)v20 << 3), (int64_t)v24 << 3, v22) /* likely */;
            }
            v14->f0x0_32 = v14->f0x0_32 - 1;
            v25 = sub_1402d7bd0(v14->f0x0_32, v14->f0x4_32, 8);
            if ((uint32_t)v25 != v14->f0x4_32) {
                v14->f0x4_32 = v25;
                v26 = *(uint64_u *)v21;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    *(uint64_u *)v21 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            }
            v18 = v18 - 1;
            v20 = v20 - 1;
            v17 = v17 - 8;
        continue_b34:
            v27 = v14->f0x0_32;
            v28 = v18 + 1;
            v17 = v17 + 8;
            v18 = v28;
            v19 = v27;
            v20 = v20 + 1;
        } while (v18 < v19);
    continue_b35:
        v14 = (void *)v14 + 16;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
