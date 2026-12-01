/* sub_140f22550 @ 0x140f22550
 * 135 bytes, 7 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f22550(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f22550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2072];
    uint32_t f0x818_32;
    union { uint32_t f0x81c_32; float f0x81c_f32; };
    uint32_t f0x820_32;
    uint8_t _pad_0x824[20];
    uint32_t f0x838_32;
    uint8_t _pad_0x83c[4];
    uint8_t f0x840_8;
    uint8_t f0x841_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22550_0) == 2114, "");

// 0x140f22550 sub_140f22550 (135 bytes)
// likely: the result (heuristic)
float sub_140f22550(struct s_140f22550_0 *a1)
{
    uint8_t v1, v4;
    float v2, v3, v6;
    uint128_t v5;
    uint32_t v7, v8;

    v1 = a1->f0x840_8;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) - 128.0f;
    if (v1 > 127) {
        v3 = v2 / 127.0f;
    } else {
        v3 = v2 * 0.0078125f;
    }
    v4 = a1->f0x841_8;
    a1->f0x81c_f32 = v3;
    v5 = v_sitof32x4((uint128_t)v4);
    v6 = as_f32((uint32_t)v5) - 128.0f;
    if (v4 > 127) {
        v7 = as_u32(v6 / 127.0f);
    } else {
        v7 = as_u32(v6 * 0.0078125f);
    }
    v8 = a1->f0x838_32;
    a1->f0x820_32 = v7;
    a1->f0x838_32 = (((a1->f0x818_32 >> 1) ^ v8) & 1) ^ v8;
    return as_f32(v7);
}
