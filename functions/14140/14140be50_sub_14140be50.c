/* sub_14140be50 @ 0x14140be50
 * 737 bytes, 9 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140be9a memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420139f0 g_1420139f0 read|addr|indexed 2
 * interface:
 *   signature: void sub_14140be50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140be50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9536];
    uint64_t f0x2540_64; /* struct s_14140be50_32 * */
    uint64_t f0x2548_64; /* struct s_14140be50_33 * */
    uint64_t f0x2550_64; /* struct s_14140be50_34 * */
    uint8_t _pad_0x2558[16];
    uint64_t f0x2568_64; /* pointer */
    uint8_t _pad_0x2570[8];
    uint64_t f0x2578_64;
    uint8_t _pad_0x2580[4136];
    uint32_t f0x35a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140be50_0) == 13740, "");

struct s_14140be50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140be50_32) == 24, "");

struct s_14140be50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140be50_33) == 24, "");

struct s_14140be50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140be50_34) == 24, "");

// 0x14140be50 sub_14140be50 (737 bytes)
// likely: that there is no result (heuristic)
void sub_14140be50(struct s_14140be50_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v12, *v14, *v17;
    uint32_t v5, v6, v11, v19, v20, v21, v22, v23;
    uint64_t v7, v8, v16, v18;
    uint8_t v9, v10, v13, v15;

    v1 = (void *)a1->f0x2568_64;
    v2 = *(ptr_u *)(a1->f0x2540_64 + 16);
    v3 = *(ptr_u *)(a1->f0x2548_64 + 16);
    v4 = *(ptr_u *)(a1->f0x2550_64 + 16);
    memcpy(v1, v3 + 4, a1->f0x2578_64) /* likely */;
    if (a1->f0x35a8_32 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5;
        v8 = v7 + (uint64_t)v1;
        v9 = *(uint8_t *)(v8 + 3);
        if (v9 > 15) {
            v10 = *(uint8_t *)v8;
            v11 = *(uint16_u *)(g_1420139f0 + ((uint64_t)v9 << 1));
            *(uint8_t *)v8 = (uint8_t)(((v10 <= v9 ? (uint32_t)v10 : (uint32_t)v9) * v11) >> 8);
            v12 = (void *)(v8 + 1);
            v13 = *(uint8_t *)v12;
            *(uint8_t *)v12 = (uint8_t)(((v13 <= v9 ? (uint32_t)v13 : (uint32_t)v9) * v11) >> 8);
            v14 = (void *)(v8 + 2);
            v15 = *(uint8_t *)v14;
            *(uint8_t *)v14 = (uint8_t)(((v15 <= v9 ? (uint32_t)v15 : (uint32_t)v9) * v11) >> 8);
        } else {
            v16 = v7 + (uint64_t)v4;
            v17 = v3 + v7;
            v18 = v7 + (uint64_t)v2;
            v19 = *(uint8_t *)(v16 + 11) + (uint32_t)*(uint8_t *)(v16 + 3) + *(uint8_t *)(v17 + 11) + *(uint8_t *)(v17 + 3) + *(uint8_t *)(v18 + 11) + *(uint8_t *)(v18 + 3) + *(uint8_t *)(v16 + 7) + *(uint8_t *)(v18 + 7) + *(uint8_t *)(v17 + 7);
            if (v19 != 0) {
                v20 = (((uint32_t)*(uint8_t *)(v16 + 8) << 8) + (((uint32_t)*(uint8_t *)v17 << 8) + ((uint32_t)*(uint8_t *)(v17 + 4) << 8) + ((uint32_t)*(uint8_t *)(v18 + 8) << 8) + ((uint32_t)*(uint8_t *)v18 << 8)) + ((uint32_t)*(uint8_t *)(v16 + 4) << 8) + ((uint32_t)*(uint8_t *)(v18 + 4) << 8) + ((uint32_t)*(uint8_t *)v16 << 8) + ((uint32_t)*(uint8_t *)(v17 + 8) << 8)) / v19;
                v21 = (((uint32_t)*(uint8_t *)(v18 + 9) << 8) + (((uint32_t)*(uint8_t *)(v16 + 9) << 8) + ((uint32_t)*(uint8_t *)(v16 + 1) << 8) + ((uint32_t)*(uint8_t *)(v17 + 9) << 8) + ((uint32_t)*(uint8_t *)(v17 + 1) << 8)) + ((uint32_t)*(uint8_t *)(v18 + 1) << 8) + ((uint32_t)*(uint8_t *)(v16 + 5) << 8) + ((uint32_t)*(uint8_t *)(v18 + 5) << 8) + ((uint32_t)*(uint8_t *)(v17 + 5) << 8)) / v19;
                v22 = (((uint32_t)*(uint8_t *)(v16 + 10) << 8) + ((uint32_t)*(uint8_t *)(v16 + 2) << 8) + ((uint32_t)*(uint8_t *)(v17 + 10) << 8) + ((uint32_t)*(uint8_t *)(v17 + 2) << 8) + ((uint32_t)*(uint8_t *)(v18 + 10) << 8) + ((uint32_t)*(uint8_t *)(v18 + 2) << 8) + ((uint32_t)*(uint8_t *)(v16 + 6) << 8) + ((uint32_t)*(uint8_t *)(v18 + 6) << 8) + ((uint32_t)*(uint8_t *)(v17 + 6) << 8)) / v19;
                *(uint8_t *)v8 = v20 < 256 ? (uint32_t)(uint8_t)v20 : 255;
                *(uint8_t *)(v8 + 1) = v21 < 256 ? (uint32_t)(uint8_t)v21 : 255;
                *(uint8_t *)(v8 + 2) = v22 < 256 ? (uint32_t)(uint8_t)v22 : 255;
            }
        }
        v23 = v6 + 1;
        v5 = v5 + 4;
        v6 = v23;
    } while (v6 < a1->f0x35a8_32);
    return;
}
