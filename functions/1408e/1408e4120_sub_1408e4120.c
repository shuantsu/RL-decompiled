/* sub_1408e4120 @ 0x1408e4120
 * 369 bytes, 30 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3e74 g_1422c3e74 read 4
 * interface:
 *   signature: i8@rax sub_1408e4120(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e4120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e4120_32 * */
    uint8_t _pad_0x288[144];
    uint64_t f0x318_64; /* struct s_1408e4120_33 * */
    uint8_t _pad_0x320[344];
    uint32_t f0x478_32;
    uint32_t f0x47c_32;
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[8];
    union { uint32_t f0x494_32; float f0x494_f32; };
    uint8_t _pad_0x498[64];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[128];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
    union { uint32_t f0x560_32; float f0x560_f32; };
    union { uint32_t f0x564_32; float f0x564_f32; };
    union { uint32_t f0x568_32; float f0x568_f32; };
    uint8_t _pad_0x56c[52];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e4120_0) == 1448, "");

struct s_1408e4120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e4120_32) == 316, "");

struct s_1408e4120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e4120_33) == 44, "");

// 0x1408e4120 sub_1408e4120 (369 bytes)
// likely: the result (heuristic)
int8_t sub_1408e4120(struct s_1408e4120_0 *a1)
{
    int32_t v1, v5, v6, v7, v8, v9, v11, v13;
    struct s_1408e4120_32 *v2;
    struct s_1408e4120_33 *v3, *v14;
    uint32_t v4, v10, v12, v16, v17;
    bool v15, v18;
    uint64_t v19;
    float v20, v21, v22, v23;

    v1 = a1->f0x478_32;
    v2 = (struct s_1408e4120_32 *)a1->f0x280_64;
    if (v1 < 1) {
        v3 = (struct s_1408e4120_33 *)a1->f0x318_64;
        if (v3 == NULL) {
            v4 = v2->f0x138_32;
            v5 = v4 - 1;
        } else {
            v6 = v3->f0x18_32 + *(uint32_u *)&g_1422c3e74;
            if (v6 > -1) {
                v7 = v2->f0x138_32 - 1;
                v5 = v6 < v7 ? v6 : v7;
            } else {
                v5 = 0;
            }
        }
    } else {
        v8 = v1 - 1;
        if (v8 > -1) {
            v9 = v2->f0x138_32;
            v10 = v8 < v9 - 1 ? v1 : v9;
            v5 = v10 - 1;
        } else {
            v5 = 0;
        }
    }
    a1->f0x480_32 = v5;
    v11 = a1->f0x47c_32;
    v12 = v5;
    if (v11 >= 1) {
        v13 = v2->f0x138_32 - 1;
        if (v11 <= v13) {
            if (v5 >= v11) {
                v12 = v5 < v13 ? v5 : v13;
            } else {
                v12 = v11;
            }
            a1->f0x480_32 = v12;
        }
    }
    v14 = (struct s_1408e4120_33 *)a1->f0x318_64;
    v15 = v14 == NULL;
    if (v15) {
        v16 = v12;
    } else {
        v16 = v14->f0x28_32;
    }
    a1->f0x488_32 = v16;
    v17 = a1->f0x484_32;
    a1->f0x484_32 = v12;
    v18 = v12 != v17;
    if (v12 != v17) {
        a1->f0x4d8_32 = 0;
    }
    if (v15) {
        return v18;
    }
    v19 = a1->f0x5a0_64;
    v20 = v14->f0x1c_f32;
    a1->f0x494_f32 = v20;
    if (v19 == 0) {
        return v18;
    }
    v21 = a1->f0x564_f32;
    v22 = a1->f0x55c_f32;
    a1->f0x560_f32 = v22;
    if (!(v21 >= 0.0f)) {
        return v18;
    }
    if (!(v21 > v20)) {
        v23 = a1->f0x568_f32;
        if (!(v23 > v20)) {
            return v18;
        }
        a1->f0x560_f32 = (v20 - v21) / (v23 - v21) * v22;
        return v18;
    }
    a1->f0x560_32 = 0;
    return v18;
}
