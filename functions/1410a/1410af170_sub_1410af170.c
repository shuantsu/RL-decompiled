/* sub_1410af170 @ 0x1410af170
 * 104 bytes, 12 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410af170(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410af170_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af170_1) == 60, "");

struct s_1410af170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af170_0) == 188, "");

// 0x1410af170 sub_1410af170 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_1410af170(struct s_1410af170_0 *a1, struct s_1410af170_1 *a2)
{
    uint8_t v1, v3;
    float v2;

    if (a2->f0x0_32 != 0 || (!f32_lessgreater(0.0f, a1->f0xb8_f32) && !f32_lessgreater(0.0f, a1->f0xb4_f32))) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = a2->f0x34_f32;
    if (f32_lessgreater(v2, a2->f0x38_f32) || f32_lessgreater(v2, 50.0f)) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v1 != 0) {
        return v3 == 0 ? (uint64_t)sub_1410b03f0 : (uint64_t)sub_1410b04a0;
    }
    return v3 == 0 ? (uint64_t)sub_1410b0050 : (uint64_t)sub_1410b0550;
}
