/* sub_1403c7e00 @ 0x1403c7e00
 * 629 bytes, 27 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7e44 GetOutermost
 *   0x1403c7e65 GetOutermost
 *   0x1403c7ea3 sub_140324c10
 *   0x1403c7ec4 memcpy (import)
 *   0x1403c7ed2 sub_1403ab3f0
 *   0x1403c7efe sub_140396550
 *   0x1403c7f11 sub_140324820
 *   0x1403c7f21 sub_1403ab3f0
 *   0x1403c7f46 sub_140396550
 *   0x1403c7f59 sub_140324820
 *   0x1403c7f88 sub_140324c10
 *   0x1403c7fa9 memcpy (import)
 *   0x1403c7fb7 sub_1403ab3f0
 *   0x1403c7fdc sub_140396550
 *   0x1403c7fef sub_140324820
 *   0x1403c8023 sub_1402d7bd0
 *   0x1403c804b sub_140324c10
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b79360 u"GC detected illegal reference to PIE object from content [po..."
 *   0x141b793f8 u"      PIE object: %s"
 *   0x141b79428 u"  NON-PIE object: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da8 g_1423b0da8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1724 g_1423c1724 read 4
 * interface:
 *   signature: void sub_1403c7e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403c6850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403c7e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7e00_1) == 24, "");

struct s_1403c7e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1403ab3f0_0 * */
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7e00_0) == 168, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c7e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7e00_32) == 300, "");

struct s_1403c7e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7e00_33) == 300, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c7e00 sub_1403c7e00 (629 bytes)
// likely: that there is no result (heuristic)
void sub_1403c7e00(struct s_1403c7e00_0 *a1, struct s_1403c7e00_1 *a2)
{
    struct s_1403ab3f0_0 *v1, *v8;
    struct s_1403ab3f0_0 *v2;
    uint32_t v3, v9;
    uint64_t v4, v6, v7, v10, v12, v16, v17;
    int32_t v5, v11, v13, v14, v15;
    uint64_t local_28;
    uint8_t local_20[8];

    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1724 == 0) {
        v1 = (struct s_1403ab3f0_0 *)a1->f0x90_64;
        if (v1 != NULL) {
            if ((*(uint32_u *)(GetOutermost(v1) + 296) & 0x100000) != 0) goto L_b22;
        }
        if (a2 != NULL) {
            if ((*(uint32_u *)(GetOutermost(a2) + 296) & 0x100000) != 0) {
                v2 = *(ptr_u *)&g_1423b0da8;
                if (v2 != NULL) {
                    sub_1403ab3f0(v2, &local_28, 0);
                    v3 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v4 = sub_140324c10(v2, 10, 8) /* likely */;
                    local_28 = v4;
                    v5 = *(uint32_u *)local_20;
                    if (v5 == 0) {
                        v3 = v5;
                    } else {
                        memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
                        v3 = *(uint32_u *)local_20;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"GC detected illegal reference to PIE object from content [possibly via %s]:", v3 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v6 = local_28;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                }
                sub_1403ab3f0(a2, &local_28, 0);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"      PIE object: %s", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v7 = local_28;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
                v8 = (struct s_1403ab3f0_0 *)a1->f0x90_64;
                if (v8 != NULL) {
                    sub_1403ab3f0(v8, &local_28, 0);
                    v9 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v10 = sub_140324c10(v8, 10, 8) /* likely */;
                    local_28 = v10;
                    v11 = *(uint32_u *)local_20;
                    if (v11 == 0) {
                        v9 = v11;
                    } else {
                        memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                        v9 = *(uint32_u *)local_20;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"  NON-PIE object: %s", v9 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v12 = local_28;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
            }
        }
    }
L_b22:
    a2->f0x10_64 = a2->f0x10_64 & 0xfffffffdffffffef;
    v13 = a1->f0xa0_32;
    v14 = v13 + 1;
    a1->f0xa0_32 = v14;
    v15 = a1->f0xa4_32;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
        a1->f0xa4_32 = v16;
        v17 = a1->f0x98_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x98_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x98_64 + ((int64_t)v13 << 3)) = a2;
    return;
}
