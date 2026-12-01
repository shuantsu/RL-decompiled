/* sub_140986ee0 @ 0x140986ee0
 * 164 bytes, 32 blocks, 65 instructions; found by CallTarget (High confidence); state ok
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i8@rax sub_140986ee0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409863c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140986ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140986ee0_32 * */
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986ee0_0) == 60, "");

struct s_140986ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986ee0_32) == 64, "");

// 0x140986ee0 sub_140986ee0 (164 bytes)
// likely: the result (heuristic)
int8_t sub_140986ee0(struct s_140986ee0_0 *a1, uint8_t a2)
{
    float v1, v5, v8, v10, v11;
    uint8_t v2, v6, v7;
    struct s_140986ee0_32 *v3;
    bool v4;
    uint32_t v9;

    v1 = a1->f0x38_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = (struct s_140986ee0_32 *)a1->f0x30_64;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = v3->f0x3c_f32;
        if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
            v6 = 1;
            goto L_b9;
        }
    }
    v6 = 0;
    if (v4) {
        v7 = 0;
        goto L_b20;
    }
L_b9:
    v8 = v3->f0x30_f32;
    if (f32_unordered(v8, 0.0f)) {
        v9 = 0;
    } else if (f32_lessgreater(v8, 0.0f)) {
        v9 = 0;
    } else {
        v10 = v3->f0x34_f32;
        if (f32_unordered(v10, 0.0f)) {
            v9 = 0;
        } else if (f32_lessgreater(v10, 0.0f)) {
            v9 = 0;
        } else {
            v11 = v3->f0x38_f32;
            if (f32_unordered(v11, 0.0f)) {
                v9 = 0;
            } else if (f32_lessgreater(v11, 0.0f)) {
                v9 = 0;
            } else {
                v9 = 1;
            }
        }
    }
    if (as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) > 0.0f) {
        v7 = 0;
    } else {
        v7 = 1;
    }
L_b20:
    if (a2 != 0) {
        if (v2 == 0) {
            if (v6 == 0) {
                return 0;
            }
            if (v7 != 0) {
                return !(v7 == 0);
            }
        } else if (v6 != 0 || v7 != 0) {
            return 0;
        }
        return 1;
    }
    if (v2 != 0 || v6 == 0) {
        return 0;
    }
    return !(v7 == 0);
}
