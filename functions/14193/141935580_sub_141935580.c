/* sub_141935580 @ 0x141935580
 * 130 bytes, 10 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141935580(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141935580_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935580_2) == 12, "");

struct s_141935580_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935580_0) == 12, "");

struct s_141935580_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935580_3) == 12, "");

// 0x141935580 sub_141935580 (130 bytes)
// likely: the result (heuristic)
__regs_t sub_141935580(struct s_141935580_0 *a1, uint64_t a2, struct s_141935580_2 *a3, struct s_141935580_3 *a4)
{
    uint128_t xmm1; // = xmm1 at entry
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v4;

    v1 = a3->f0x0_f32;
    v2 = a1->f0x0_f32;
    if (!(v2 >= v1)) {
        v3 = v2 - v1;
        v4 = (uint128_t)as_u32(v3 * v3);
    } else {
        v5 = a4->f0x0_f32;
        if (!(v2 > v5)) {
            v4 = 0;
        } else {
            v6 = v2 - v5;
            v4 = (uint128_t)as_u32(v6 * v6);
        }
    }
    v7 = a1->f0x4_f32;
    v8 = a3->f0x4_f32;
    if (!(v7 >= v8)) {
        v9 = v7 - v8;
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v9 * v9), 0, 32);
    } else {
        v10 = a4->f0x4_f32;
        if (v7 > v10) {
            v11 = v7 - v10;
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v11 * v11), 0, 32);
        }
    }
    v12 = a1->f0x8_f32;
    v13 = a3->f0x8_f32;
    if (v12 >= v13) {
        v13 = a4->f0x8_f32;
        if (!(v12 > v13)) {
            return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)xmm1) * as_f32((uint32_t)xmm1) >= as_f32((uint32_t)v4)), /*xmm0*/ v4);
        }
    }
    v14 = v12 - v13;
    v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v14 * v14), 0, 32);
    return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)xmm1) * as_f32((uint32_t)xmm1) >= as_f32((uint32_t)v4)), /*xmm0*/ v4);
}
