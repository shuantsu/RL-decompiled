/* sub_1418f5540 @ 0x1418f5540
 * 178 bytes, 25 blocks, 55 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i64@rax sub_1418f5540(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f5540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418f5540_34 * */
    uint64_t f0x10_64; /* struct s_1418f5540_34 * */
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* struct s_1418f5540_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5540_0) == 64, "");

struct s_1418f5540_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_1418f5540_32 * */
    uint64_t f0x168_64; /* struct s_1418f5540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5540_16) == 368, "");

struct s_1418f5540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[344];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5540_32) == 441, "");

struct s_1418f5540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[344];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5540_33) == 441, "");

struct s_1418f5540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5540_34) == 113, "");

// 0x1418f5540 sub_1418f5540 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f5540(struct s_1418f5540_0 *a1)
{
    struct s_1418f5540_16 *v1;
    struct s_1418f5540_32 *v2, *v6, *v8;
    uint8_t v3;
    struct s_1418f5540_33 *v4, *v7, *v9;
    struct s_1418f5540_34 *v5;

    v1 = (struct s_1418f5540_16 *)a1->f0x38_64;
    v2 = (struct s_1418f5540_32 *)v1->f0x160_64;
    if (v2 == NULL || (int8_t)v2->f0x1b8_8 > -1) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = (struct s_1418f5540_33 *)v1->f0x168_64;
    if (v4 == NULL || (int8_t)v4->f0x1b8_8 > -1) {
        v5 = (struct s_1418f5540_34 *)(((uint64_t)v4 & 0xffffffffffffff00) | 0);
    } else {
        v5 = (struct s_1418f5540_34 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    }
    if (v3 == 0) {
        if ((uint8_t)(uint64_t)v5 == 0) goto L_b19;
        v5 = (struct s_1418f5540_34 *)a1->f0x10_64;
    } else {
        if ((uint8_t)(uint64_t)v5 != 0) goto L_b14;
        v5 = (struct s_1418f5540_34 *)a1->f0x8_64;
    }
    if (v5->f0x70_8 == 0) {
    L_b14:
        if (a1->f0x24_8 == 0) {
            return (uint64_t)v5;
        }
        a1->f0x24_8 = 0;
        v6 = (struct s_1418f5540_32 *)v1->f0x160_64;
        if (v6 != NULL) {
            v6->f0x5c_32 = v6->f0x5c_32 - 1;
        }
        v5 = (struct s_1418f5540_34 *)a1->f0x38_64;
        v7 = *(ptr_u *)((void *)v5 + 360);
        if (v7 == NULL) {
            return (uint64_t)v5;
        }
        v7->f0x5c_32 = v7->f0x5c_32 - 1;
        return (uint64_t)v5;
    }
L_b19:
    if (a1->f0x24_8 != 0) {
        return (uint64_t)v5;
    }
    a1->f0x24_8 = 1;
    v8 = (struct s_1418f5540_32 *)v1->f0x160_64;
    if (v8 != NULL) {
        v8->f0x5c_32 = v8->f0x5c_32 + 1;
    }
    v5 = (struct s_1418f5540_34 *)a1->f0x38_64;
    v9 = *(ptr_u *)((void *)v5 + 360);
    if (v9 == NULL) {
        return (uint64_t)v5;
    }
    v9->f0x5c_32 = v9->f0x5c_32 + 1;
    return (uint64_t)v5;
}
