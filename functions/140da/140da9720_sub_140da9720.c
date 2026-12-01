/* sub_140da9720 @ 0x140da9720
 * 326 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da9776 sub_140324c10
 *   0x140da9787 sub_14037bae0
 *   0x140da97d3 sub_140381c90
 *   0x140da9813 sub_140381c90
 *   0x140da9840 sub_140381c90
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140da9720(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da9720_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140da9720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9720_0) == 172, "");

// 0x140da9720 sub_140da9720 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140da9720(struct s_140da9720_0 *a1, uint128_t a2)
{
    int32_t v1, v4, v8;
    uint64_t v2, v3;
    float v5, v6, v9, v10, v12, v13;
    uint128_t v7, v11;

    v1 = a1->f0x80_32;
    if (a1->f0xa0_32 != (uint32_t)v1) {
        a1->f0xa0_32 = 0;
        if (v1 > (int32_t)a1->f0xa4_32) {
            a1->f0xa4_32 = v1;
            v2 = a1->f0x98_64;
            if (v2 != 0 || v1 >= 1) {
                a1->f0x98_64 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
            }
        }
        sub_14037bae0((void *)a1 + 152, a1->f0x80_32);
    }
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(float_u *)(v3 + a1->f0x98_64);
            v6 = *(float_u *)(v3 + a1->f0x78_64);
            v7 = sub_140381c90(v6, v5, a2, *(uint32_u *)((void *)a1 + (v6 > v5 ? (uint64_t)176 : 180)));
            v3 = v3 + 4;
            v8 = v4 + 1;
            *(uint32_u *)(v3 + a1->f0x98_64 - 4) = v7;
            v4 = v8;
        } while (v4 < (int32_t)a1->f0xa0_32);
    }
    v9 = a1->f0x70_f32;
    v10 = a1->f0x90_f32;
    v11 = sub_140381c90(v9, v10, a2, *(uint32_u *)((void *)a1 + (v9 > v10 ? (uint64_t)176 : 180)));
    v12 = a1->f0xa8_f32;
    a1->f0x90_32 = v11;
    v13 = a1->f0x88_f32;
    a1->f0xa8_32 = (uint32_t)sub_140381c90(v13, v12, a2, *(uint32_u *)((void *)a1 + (v13 > v12 ? (uint64_t)176 : 180)));
    return;
}
