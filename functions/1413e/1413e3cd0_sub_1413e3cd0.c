/* sub_1413e3cd0 @ 0x1413e3cd0
 * 483 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3cfe sub_1413daea0
 *   0x1413e3d20 sub_1413e3050
 *   0x1413e3d3c (indirect)
 *   0x1413e3dad (indirect)
 *   0x1413e3db8 sub_14135f680
 *   0x1413e3dc7 sub_14135f700
 *   0x1413e3e22 sub_14135f680
 *   0x1413e3e36 sub_14135f700
 *   0x1413e3e52 sub_14135f680
 *   0x1413e3e66 sub_14135f700
 *   0x1413e3e7f sub_14135f700
 *   0x1413e3e8e sub_14135f700
 *   0x1413e3e9b sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 * interface:
 *   signature: i64@rax sub_1413e3cd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e3cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413e3cd0_32 * */
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[80];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3cd0_0) == 205, "");

struct s_1413e3cd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[64];
            uint64_t f0x48_64; /* pointer */
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3cd0_32) == 88, "");

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_64, f0x3c_32, f0x40_8, f0x44_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e3cd0 sub_1413e3cd0 (483 bytes)
// likely: the result (heuristic)
struct class_14200e920 *sub_1413e3cd0(struct s_1413e3cd0_0 *a1)
{
    struct s_1413e3cd0_32 *v1, *v6;
    void *v2, *v3, *v13, *v16;
    struct class_14200e920 *v4;
    bool v5;
    uint64_t v7, v10, v11;
    struct s_14135f700_0 *v8;
    uint32_t v9;
    struct s_14135f680_0 *v12;
    struct s_14135f700_0 *v14;
    struct s_14135f680_0 *v15;
    struct s_14135f700_0 *v17;
    struct s_14135f700_0 *v18;
    struct s_14135f700_0 *v19;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_20[16];

    if ((a1->f0xcc_8 & 2) == 0) {
        v1 = (struct s_1413e3cd0_32 *)a1->f0x38_64;
        sub_1413daea0((void *)v1 + 72, (void *)v1 + 72, v1->f0x50_64 + 1);
        v2 = (void *)(v1->f0x48_64 + ((v1->f0x50_64 * 5 - 5) << 3));
        if (v2 != NULL) {
            sub_1413e3050(v2, (void *)a1 + 80);
        }
        a1->f0x78_32 = v1->f0x50_32;
    }
    v3 = *(ptr_u *)a1->f0x28_64;
    v4 = (struct class_14200e920 *)VCALL(v3, 10)(v3, 80, 0) /* likely */;
    v5 = v4 == NULL;
    if (!v5) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->vt = (void *)&g_14200e920;
        v4->f0x8_32 = 1;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0x3f800000;
        v4->f0x28_64 = 0;
        v4->f0x30_32 = 0;
        v4->f0x34_64 = 0x3f800000;
        v4->f0x3c_32 = 0;
        v4->f0x40_8 = 0;
        v4->f0x44_32 = 0xffffffff;
    }
    v6 = (struct s_1413e3cd0_32 *)a1->f0x38_64;
    v7 = a1->f0x78_32;
    *(uint128_u *)local_20 = 0;
    VCALL(v6, 5)(v6, v7, &local_38) /* likely */;
    if (!v5) {
        sub_14135f680(v4);
    }
    v8 = *(ptr_u *)local_20;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    v9 = local_38;
    v10 = a1->f0x78_32 - 1;
    *(ptr_u *)local_20 = v4;
    v11 = *(uint64_u *)(a1->f0x38_64 + 72) + v10 * 40;
    *(uint32_u *)v11 = v9;
    *(uint32_u *)(v11 + 4) = local_34;
    *(uint32_u *)(v11 + 8) = local_30;
    *(uint32_u *)(v11 + 12) = local_2c;
    *(uint32_u *)(v11 + 16) = local_28;
    v12 = *(ptr_u *)local_20;
    if (v12 != NULL) {
        sub_14135f680(v12);
        v12 = *(ptr_u *)local_20;
    }
    v13 = (void *)(v11 + 24);
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        sub_14135f700(v14);
        v12 = *(ptr_u *)local_20;
    }
    *(ptr_u *)v13 = v12;
    v15 = *(ptr_u *)&local_20[8];
    if (v15 != NULL) {
        sub_14135f680(v15);
        v15 = *(ptr_u *)&local_20[8];
    }
    v16 = (void *)(v11 + 32);
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        sub_14135f700(v17);
        v15 = *(ptr_u *)&local_20[8];
    }
    *(ptr_u *)v16 = v15;
    v18 = *(ptr_u *)&local_20[8];
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    v19 = *(ptr_u *)local_20;
    if (v19 != NULL) {
        sub_14135f700(v19);
    }
    if (!v5) {
        sub_14135f700(v4);
    }
    return v4;
}
