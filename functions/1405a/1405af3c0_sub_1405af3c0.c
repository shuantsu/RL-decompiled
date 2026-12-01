/* sub_1405af3c0 @ 0x1405af3c0
 * 103 bytes, 4 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1405af3c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405af3c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1405af3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[12];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64; /* struct s_1405af3c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af3c0_0) == 312, "");

struct s_1405af3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af3c0_32) == 1368, "");

// 0x1405af3c0 sub_1405af3c0 (103 bytes)
// likely: the result (heuristic)
uint128_t sub_1405af3c0(struct s_1405af3c0_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_1405af3c0_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1405af3c0_32 *)a1->f0x130_64;
    if (v1 != NULL) {
        v2 = v1->f0x554_f32 - 1.0f;
        a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
        a1->f0xfc_32 = a1->f0xfc_32 | 0x100;
        a1->f0x110_f32 = v2;
        v3 = v1->f0x554_f32;
        v4 = v3 - a1->f0x120_f32;
        if (!(v4 > 0.1f)) {
            xmm0 = (uint128_t)as_u32(v4);
        } else {
            a1->f0xfc_32 = a1->f0xfc_32 | 0x200;
            a1->f0x120_f32 = v3;
            xmm0 = (uint128_t)as_u32(v4);
        }
    }
    return xmm0;
}
