/* sub_14168e770 @ 0x14168e770
 * 415 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168e7cd (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14168e770(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14168e770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[116];
    uint64_t f0xb0_64; /* struct s_14168e770_33 * */
    uint8_t _pad_0xb8[104];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[1];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[254];
    uint64_t f0x228_64; /* struct s_14168e770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e770_0) == 560, "");

struct s_14168e770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e770_32) == 224, "");

struct s_14168e770_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[10];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e770_33) == 34, "");

// 0x14168e770 sub_14168e770 (415 bytes)
// likely: the result (heuristic)
int8_t sub_14168e770(struct s_14168e770_0 *a1)
{
    struct s_14168e770_32 *v1;
    uint8_t v2;
    void *v3, *v4, *v5, *v7, *v11, *v13, *v15, *v17, *v19;
    uint64_t v6, v10;
    uint32_t v8, v12, v14, v16, v18;
    struct s_14168e770_33 *v9;
    int32_t v20;

    v1 = (struct s_14168e770_32 *)a1->f0x228_64;
    v2 = 0;
    if (a1->f0x129_8 == 0) {
        return 0;
    }
    if (a1->f0xb0_64 == 0) {
        return 0;
    }
    if (v1->f0xd8_64 == 0) {
        v1->f0xd8_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)a1->f0x38_32 * 24) /* likely */;
    }
    v3 = (void *)v1->f0xd8_64;
    v4 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return v2;
    }
    v5 = v4 + 80;
    v6 = 0;
    v7 = v3 + 8;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)v5;
        if (v9 == NULL) break;
        if (v9->f0x0_16 == 0 || v9->f0x2_16 == 0 || v9->f0x10_16 == 0 || v9->f0x20_16 == 0 || v9->f0x12_16 == 0) break;
        if (v9->f0x4_16 == 0) break;
        v9 = (struct s_14168e770_33 *)a1->f0xb0_64;
        v10 = v6 + (uint64_t)v9;
        if (*(int32_u *)v10 < 0) break;
        v11 = (void *)(v10 + 4);
        *(uint32_u *)(v7 - 4) = *(uint32_u *)v11;
        v12 = *(uint32_u *)v11;
        v13 = (void *)(v10 + 8);
        *(uint32_u *)v7 = *(uint32_u *)v13;
        v14 = *(uint32_u *)v13 == 0 ? (v12 != 0 ? 1 : (uint32_t)v2) : 1;
        v15 = (void *)(v10 + 12);
        *(uint32_u *)(v7 + 4) = *(uint32_u *)v15;
        v16 = *(uint32_u *)v15;
        v17 = (void *)(v10 + 16);
        *(uint32_u *)(v7 + 8) = *(uint32_u *)v17;
        v18 = *(uint32_u *)v17 == 0 ? (v16 != 0 ? 1 : v14) : 1;
        v19 = (void *)(v10 + 20);
        *(uint32_u *)(v7 + 12) = *(uint32_u *)v19;
        v2 = *(uint32_u *)v19 != 0 ? 1 : v18;
        v20 = v8 + 1;
        if (v20 >= (int32_t)a1->f0x38_32) {
            return v2;
        }
        v5 = v5 + 96;
        v6 = v6 + 256;
        v7 = v7 + 24;
        v8 = v20;
    }
    return 0;
}
