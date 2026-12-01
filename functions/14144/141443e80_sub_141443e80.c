/* sub_141443e80 @ 0x141443e80
 * 527 bytes, 15 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141443ebb (indirect)
 *   0x141443f50 sub_1414405e0
 *   0x141443f6e sub_141486cc0
 *   0x141443f8e sub_141487250
 *   0x141443f9b sub_14147f330
 *   0x141443fd2 sub_141441920
 *   0x141443fea memset (import)
 *   0x14144401d memcpy (import)
 *   0x14144402f sub_141444ef0
 *   0x14144405c sub_1414405e0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142014e20 "Warning: Increase raster glyph cache capacity - see GlyphCac..."
 *   0x142014e70 "Warning: Raster glyph is too big - increase GlyphCacheParams..."
 * interface:
 *   signature: i64@rax sub_141443e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141486cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_14147f330_0; /* likely: accessed elsewhere (types.h) */

struct s_141443e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* struct s_141443e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443e80_1) == 248, "");

struct s_141443e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4900];
    uint32_t f0x13b0_32;
    uint8_t _pad_0x13b4[1780];
    uint64_t f0x1aa8_64;
    uint8_t _pad_0x1ab0[64];
    uint32_t f0x1af0_32;
    uint8_t _pad_0x1af4[412];
    uint32_t f0x1c90_32;
    uint8_t f0x1c94_8;
    uint8_t f0x1c95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443e80_0) == 7318, "");

struct s_141443e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443e80_32) == 56, "");

struct s_141443e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443e80_33) == 64, "");

struct s_14147f330_1; /* likely: accessed elsewhere (types.h) */

// 0x141443e80 sub_141443e80 (527 bytes)
// likely: the result (heuristic)
uint64_t sub_141443e80(struct s_141443e80_0 *a1, struct s_141443e80_1 *a2, struct s_14147f330_0 *a3, struct s_141486cc0_1 *a4)
{
    struct s_141443e80_32 *v1;
    void *v2, *v12;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v18, v19, v20;
    struct s_141443e80_33 *v13;
    uint8_t v14;
    uint64_t v15, v16, v17;

    v1 = (struct s_141443e80_32 *)a2->f0xf0_64;
    if ((uint32_t)(v1->f0x2c_32 + ((uint64_t)a1->f0x88_32 << 1)) >= a1->f0x84_32) {
        v2 = (void *)a2->f0xe8_64;
        if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
            a1->f0x13b0_32 = 3;
            return 0;
        }
    }
    v3 = v1->f0x30_32;
    v4 = v1->f0x34_32;
    v5 = a1->f0x88_32;
    v6 = v3 + v5;
    v7 = v4 + v5;
    v8 = v5 + 1 + (v1->f0x2c_32 - v4 + v7);
    v9 = v1->f0x28_32 + 1 + (v5 - v3 + v6);
    v10 = a1->f0x84_32;
    if (v8 <= v10) {
        v11 = v8;
    } else if (a1->f0x1c95_8 == 0) {
        v11 = v10;
    } else {
        sub_1414405e0(a1, "Warning: Raster glyph is too big - increase GlyphCacheParams.MaxSlotHeight") /* likely */;
        a1->f0x1c95_8 = 0;
        v11 = v10;
    }
    v12 = (void *)a1 + 4248;
    v13 = (struct s_141443e80_33 *)sub_141486cc0(v12, a4, v9, v11);
    if (v13 == NULL) {
        v14 = a1->f0x1c94_8;
        a1->f0x13b0_32 = 5;
        if (v14 != 0) {
            sub_1414405e0(a1, "Warning: Increase raster glyph cache capacity - see GlyphCacheParams") /* likely */;
            a1->f0x1c94_8 = 0;
        }
        v13 = NULL;
    } else {
        sub_14147f330(a3, sub_141487250(v12, v13, a3));
        v13->f0x38_16 = (uint16_t)-v6 << 4;
        v13->f0x3a_16 = (uint16_t)-v7 << 4;
        v13->f0x3c_32 = 0x3f800000;
        v15 = v11 * v9;
        sub_141441920((void *)a1 + 6824, v15);
        v16 = a1->f0x1aa8_64;
        a1->f0x1af0_32 = v9;
        memset(v16, 0, v15) /* likely */;
        if (v1->f0x2c_32 != 0) {
            v17 = 0;
            do {
                v18 = v17 + v5;
                if (v18 >= v11) break;
                v19 = v1->f0x28_32;
                memcpy(v18 * a1->f0x1af0_32 + v5 + a1->f0x1aa8_64, v19 * (uint32_t)v17 + v1->f0x10_64, v19) /* likely */;
                v20 = (uint32_t)v17 + 1;
                v17 = v20;
            } while (v20 < v1->f0x2c_32);
        }
        sub_141444ef0(a1, v13);
        a1->f0x1c90_32 = a1->f0x1c90_32 + 1;
    }
    return (uint64_t)v13;
}
