/* sub_14108de40 @ 0x14108de40
 * 209 bytes, 12 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_14108de40(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108de40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14108de40_32 * */
    uint8_t _pad_0x290[20];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[76];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[33];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108de40_0) == 804, "");

struct s_14108de40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108de40_32) == 16, "");

// 0x14108de40 sub_14108de40 (209 bytes)
// likely: that there is no result (heuristic)
void sub_14108de40(struct s_14108de40_0 *a1)
{
    uint8_t v1;
    int32_t v2, v5, v6, v7;
    float v3, v4;
    uint32_t v8;

    v1 = a1->f0x2fd_8;
    if ((v1 & 0x40) == 0) {
        if (((uint8_t)(*(uint32_u *)(a1->f0x288_64 + 12) >> 1) & 1) != 0) {
            a1->f0x2fe_8 = a1->f0x2fe_8 | 8;
            return;
        }
    }
    v2 = a1->f0x320_32;
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)) * a1->f0x2a4_f32;
    if (!(v3 > 0.0f)) {
        v4 = -0.5f;
    } else {
        v4 = 0.5f;
    }
    v5 = f32_to_i32_trunc(v4 + v3);
    v6 = v2 % v5;
    if (v6 <= (v5 - (v5 >> 31)) >> 1) {
        v7 = a1->f0x2f4_32;
        if (v6 <= v7) {
            if (v6 < 1) {
                a1->f0x2fe_8 = a1->f0x2fe_8 | 8;
                return;
            }
            a1->f0x320_32 = v2 - v6;
            a1->f0x2f4_32 = v7 - v6;
            goto L_b10;
        }
    }
    v8 = v5 - v6;
    a1->f0x2f4_32 = a1->f0x2f4_32 + v8;
    a1->f0x320_32 = v8 + v2;
L_b10:
    a1->f0x2fe_8 = a1->f0x2fe_8 & 0xfe;
    a1->f0x2fd_8 = (v1 & 0x3f) | 0x40;
    a1->f0x2fe_8 = a1->f0x2fe_8 | 8;
    return;
}
