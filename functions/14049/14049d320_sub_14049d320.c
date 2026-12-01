/* sub_14049d320 @ 0x14049d320
 * 591 bytes, 32 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049d3bb memmove (import)
 *   0x14049d3d8 sub_1402d7bd0
 *   0x14049d408 sub_140324c10
 *   0x14049d42d sub_140300700
 *   0x14049d468 memmove (import)
 *   0x14049d485 sub_1402d7bd0
 *   0x14049d4b4 sub_140324c10
 *   0x14049d4df sub_140bc5710
 *   0x14049d4ea sub_140bc7c20
 *   0x14049d50c sub_1405efd00
 *   0x14049d518 sub_1405f4100
 *   0x14049d54f sub_14086f180
 * tail calls:
 *   sub_140300700
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_14049d320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049d320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d320_1) == 40, "");

struct s_14049d320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d320_0) == 209, "");

struct s_14049d320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14049d320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d320_32) == 88, "");

struct s_140bc5710_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14049d320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14049d320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d320_33) == 136, "");

// 0x14049d320 sub_14049d320 (591 bytes)
// likely: that there is no result (heuristic)
void sub_14049d320(struct s_14049d320_0 *a1, struct s_14049d320_1 *a2)
{
    int32_t v1, v5, v11, v14, v15;
    uint64_t v2, v4, v6, v12, v13, v16, v17, v18;
    void *v3, *v7, *v8, *v19;
    struct s_14049d320_32 *v9;
    uint32_t v10;
    struct s_14049d320_33 *v20;
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0xb8_32 - 1;
    if (v1 < 0) {
        sub_140300700(a2); return;
    }
    v2 = a2->f0x20_64;
    v3 = (void *)(a1->f0xb0_64 + (int64_t)v1 * 40);
    v4 = (uint32_t)v1;
    while (*(uint64_u *)(v3 + 32) != v2 || *(uint64_u *)v3 != a2->f0x0_64 || *(uint64_u *)(v3 + 8) != a2->f0x8_64) {
        v5 = (uint32_t)v4 - 1;
        if (v5 <= -1) {
            sub_140300700(a2); return;
        }
        v3 = v3 - 40;
        v4 = (uint32_t)v5;
    }
    v6 = (int32_t)v4;
    v7 = (void *)a1->f0xc0_64;
    v8 = v7 + (v6 << 3);
    v9 = *(ptr_u *)v8;
    v10 = ~(uint32_t)v4;
    v11 = a1->f0xc8_32 + v10;
    if (v11 != 0) {
        memmove(v8, v7 + ((int64_t)(int32_t)(v4 + 1) << 3), (int64_t)v11 << 3) /* likely */;
    }
    a1->f0xc8_32 = a1->f0xc8_32 - 1;
    v12 = sub_1402d7bd0(a1->f0xc8_32, a1->f0xcc_32, 8);
    if ((uint32_t)v12 != a1->f0xcc_32) {
        a1->f0xcc_32 = v12;
        v13 = a1->f0xc0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    v14 = v4 + 1;
    if ((int32_t)v4 < v14) {
        sub_140300700(a1->f0xb0_64 + v6 * 40);
    }
    v15 = a1->f0xb8_32 + v10;
    if (v15 != 0) {
        v16 = a1->f0xb0_64;
        memmove(v16 + v6 * 40, v16 + (int64_t)v14 * 40, (int64_t)v15 * 40, v6) /* likely */;
    }
    a1->f0xb8_32 = a1->f0xb8_32 - 1;
    v17 = sub_1402d7bd0(a1->f0xb8_32, a1->f0xbc_32, 40);
    if ((uint32_t)v17 != a1->f0xbc_32) {
        a1->f0xbc_32 = v17;
        v18 = a1->f0xb0_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a1->f0xb0_64 = sub_140324c10(v18, (uint32_t)(v17 * 5) << 3, 8) /* likely */;
        }
    }
    if (v9 == NULL || (a1->f0xd0_8 & 4) == 0) {
        sub_140300700(a2); return;
    }
    sub_140bc7c20(sub_140bc5710(local_28, a1->f0x40_64), v9);
    if (a1->f0x90_64 == 0) {
        sub_140300700(a2); return;
    }
    v19 = *(ptr_u *)&g_1424fa030;
    if (v19 == NULL) {
        *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
        sub_1405f4100();
        v19 = *(ptr_u *)&g_1424fa030;
        if (v19 == NULL) {
            sub_14086f180(a1->f0x90_64, v9);
            sub_140300700(a2); return;
        }
    }
    v20 = (struct s_14049d320_33 *)v9->f0x50_64;
    while (v20 != NULL) {
        if (v20 == v19) {
            sub_14086f180(a1->f0x90_64, v9);
            sub_140300700(a2); return;
        }
        v20 = (struct s_14049d320_33 *)v20->f0x80_64;
    }
    sub_140300700(a2); return;
}
