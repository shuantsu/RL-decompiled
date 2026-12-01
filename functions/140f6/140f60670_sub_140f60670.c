/* sub_140f60670 @ 0x140f60670
 * 149 bytes, 12 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f60670(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f60670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f60670_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60670_3) == 52, "");

struct s_140f60670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60670_0) == 132, "");

struct s_140f60670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60670_2) == 12, "");

// 0x140f60670 sub_140f60670 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140f60670(struct s_140f60670_0 *a1, float a2, struct s_140f60670_2 *a3, struct s_140f60670_3 *a4)
{
    uint32_t v1, v2, v4, v6, v9;
    int32_t v3, v7, v8;
    float v5;

    v1 = a4->f0x30_32;
    v2 = a1->f0x78_32;
    v3 = v1 - 1;
    if (((uint8_t)v2 & 1) == 0) {
        v4 = v2;
    } else if ((int32_t)a1->f0x74_32 < 1) {
        v4 = v2;
    } else {
        v5 = a1->f0x7c_f32 - a2;
        a1->f0x7c_f32 = v5;
        if (!(0.0f >= v5)) {
            v4 = v2;
        } else {
            v6 = v2 & 0xfffffffe;
            a1->f0x7c_32 = 0;
            a1->f0x78_32 = v6;
            a1->f0x74_32 = v1 - 2;
            v4 = v6;
        }
    }
    v7 = a3->f0x4_32;
    v8 = a1->f0x70_32;
    if (v7 > v8) {
        a1->f0x70_32 = v7;
        if (v7 < v3) {
            a1->f0x74_32 = v7;
            a3->f0x8_32 = v7;
            return;
        }
        a1->f0x74_32 = a1->f0x74_32 + 1;
        a1->f0x7c_32 = a1->f0x80_32;
        v9 = a1->f0x74_32;
        a1->f0x78_32 = v4 | 1;
        a3->f0x8_32 = v9;
        return;
    }
    if (v7 < v8) {
        a1->f0x70_32 = v7;
        if (v7 < v3) {
            a1->f0x74_32 = v7;
            a1->f0x78_32 = v4 & 0xfffffffe;
            a1->f0x7c_32 = 0;
        }
    }
    a3->f0x8_32 = a1->f0x74_32;
    return;
}
