/* sub_140632b70 @ 0x140632b70
 * 246 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2078 g_1422c2078 read 4
 *   0x1422c207c g_1422c207c read 4
 *   0x1422c422c g_1422c422c read 4
 *   0x1424fb46c g_1424fb46c read 4
 * interface:
 *   signature: i32@rax sub_140632b70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140632b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632b70_1) == 156, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h */

// 0x140632b70 sub_140632b70 (246 bytes)
// likely: the result (heuristic)
int32_t sub_140632b70(struct class_141c4b858 *a1, struct s_140632b70_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v11, v15, v23;
    int32_t v4, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22;
    uint8_t v7;

    v1 = a2->f0x98_32;
    v2 = a2->f0x68_32;
    if (((uint8_t)v1 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = v2 - a2->f0x70_32;
        v3 = v4 > -1 ? v4 : 0;
    }
    if (a2->f0x64_32 != 15) {
        v5 = v1;
    } else {
        v6 = v1 | 1;
        a2->f0x98_32 = v6;
        v5 = v6;
    }
    v7 = v5;
    if (*(uint32_u *)&g_1422c422c != 0) {
        if (300.0f > a2->f0x74_f32) {
            v8 = v5 | 1;
            a2->f0x98_32 = v8;
            v7 = v8;
        }
    }
    v9 = *(uint32_u *)&g_1422c207c;
    v10 = a2->f0x6c_32;
    v11 = a2->f0x8_32;
    v12 = v11 - v3;
    v13 = v12 <= v9 ? v12 : v9;
    v14 = v13 >= v10 ? v13 : v10;
    a2->f0x1c_32 = v14;
    v15 = *(uint32_u *)&g_1422c2078;
    if (*(uint32_u *)&g_1424fb46c == 0) {
        v16 = v15;
    } else {
        v17 = v15 - 2;
        v16 = v17 > -1 ? v17 : 0;
    }
    v18 = v12 >= v14 ? v12 : v14;
    v19 = v18 <= v16 ? v18 : v16;
    a2->f0x20_32 = v19;
    if ((v7 & 1) != 0) {
        a2->f0x1c_32 = v19;
        return v18;
    }
    v20 = a2->f0x64_32;
    v21 = *(uint32_u *)((void *)a1 + ((int64_t)v20 << 2) + 24);
    if (v21 >= 0) {
        v22 = v11 - v21;
        if (v22 < v14) {
            v23 = v14;
        } else {
            v23 = v22 < v19 ? v22 : v19;
        }
        a2->f0x1c_32 = v23;
    }
    return v20;
}
