/* sub_140986780 @ 0x140986780
 * 359 bytes, 34 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409868d7 sub_1409868f0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140986780(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140986780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[12];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[176];
    uint8_t f0x19c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986780_0) == 413, "");

// 0x140986780 sub_140986780 (359 bytes)
// likely: the result (heuristic)
int32_t sub_140986780(struct s_140986780_0 *a1)
{
    bool v1, v4;
    float v2, v5, v7, v8;
    uint32_t v3, v6, v9;

    if ((a1->f0x19c_8 & 1) != 0) {
        if (a1->f0x9c_32 == 0 || a1->f0xa0_32 == 0 || a1->f0xa4_32 == 0) {
            return 1;
        }
    }
    v1 = a1->f0x9c_32 != 1;
    if (!v1) {
        v2 = a1->f0xb8_f32;
        if (0.0f > v2) {
            return 2;
        }
        if (v2 > 3.1415927f) {
            return 3;
        }
    }
    v3 = a1->f0xa0_32;
    v4 = v3 != 1;
    if (!v4) {
        v5 = a1->f0xc8_f32;
        if (0.0f > v5) {
            return 4;
        }
        if (v5 > 3.1415927f) {
            return 5;
        }
    }
    v6 = a1->f0xa4_32;
    if (v6 == 1) {
        v7 = a1->f0xd8_f32;
        if (-3.1415927f > v7) {
            return 6;
        }
        v8 = a1->f0xe8_f32;
        if (v8 > 3.1415927f) {
            return 7;
        }
        if (v7 > v8) {
            return 8;
        }
    }
    if (v1 || v3 != 2) {
        if (!v4 && a1->f0x9c_32 == 2) {
            if (a1->f0xc8_f32 > 1.5707964f) {
                return 10;
            }
        }
    } else if (a1->f0xb8_f32 > 1.5707964f) {
        return 9;
    }
    if ((a1->f0x19c_8 & 2) == 0 || v6 != 0) {
        v9 = (uint32_t)(sub_1409868f0(a1) * 3) << 2;
        return v9;
    }
    return 11;
}
