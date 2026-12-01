/* class_141e48758::vf10 @ 0x140dd9ac0
 * name: class_141e48758::vf10 (vtable); C name class_141e48758__vf10
 * 477 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9b1c sub_14134dfe0
 *   0x140dd9b33 (indirect)
 *   0x140dd9b44 (indirect)
 *   0x140dd9b55 (indirect)
 *   0x140dd9b66 (indirect)
 *   0x140dd9b9d powf (import)
 *   0x140dd9c62 sub_14134e250
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1188 g_1422b1188 read 4
 *   0x142510fc8 g_142510fc8 read 4
 *   0x142510fcc g_142510fcc read 4
 *   0x142510fd0 g_142510fd0 read 4
 *   0x142510fd4 g_142510fd4 read 4
 *   0x142510fd8 g_142510fd8 read 4
 *   0x142510fdc g_142510fdc read|write 4
 *   0x142510fe0 g_142510fe0 read|write 4
 *   0x142510fe4 g_142510fe4 read|write 4
 *   0x142510fe8 g_142510fe8 read|write 4
 * class: class_141e48758 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: void class_141e48758__vf10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd9ac0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9ac0_2) == 16, "");

struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x65_16, f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

// 0x140dd9ac0 class_141e48758__vf10 (477 bytes)
// likely: that there is no result (heuristic)
void class_141e48758__vf10(struct class_141e48758 *this, uint64_t a2, struct s_140dd9ac0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    float v1, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v2, *v5, *v7, *v9, *v11;
    uint32_t v3;
    uint128_t v4, v6, v8, v10, v14;
    uint64_t v12;

    if (a6 == 0) {
        return;
    }
    v1 = *(float_u *)&g_1422b1188;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        return;
    }
    sub_14134dfe0(this);
    v2 = (void *)this->f0x80_64;
    v3 = this->f0x65_16 * a3->f0xc_32;
    v4 = VCALL(v2, 9)(v2) /* likely */;
    v5 = (void *)this->f0x88_64;
    v6 = VCALL(v5, 9)(v5) /* likely */;
    v7 = (void *)this->f0x90_64;
    v8 = VCALL(v7, 9)(v7) /* likely */;
    v9 = (void *)this->f0x98_64;
    v10 = VCALL(v9, 9)(v9) /* likely */;
    if (a3->f0x8_32 != 1) {
        return;
    }
    v11 = (void *)a3->f0x0_64;
    if (v3 == 0) {
        sub_14134e250(this);
        return;
    }
    v12 = v3;
    do {
        v13 = *(float_u *)v11;
        if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
            v14 = powf(v13, v6) /* likely */;
            v15 = *(float_u *)&g_142510fdc;
            v16 = *(float_u *)&g_142510fe4;
            v17 = v15 * *(float_u *)&g_142510fcc;
            v18 = *(float_u *)&g_142510fe0 * *(float_u *)&g_142510fd0;
            *(float_u *)&g_142510fe0 = v15;
            v19 = as_f32((uint32_t)v14) * as_f32((uint32_t)v4) - v13 * v13 * v13 * as_f32((uint32_t)v8) + v13 * as_f32((uint32_t)v10);
            *(float_u *)&g_142510fdc = v19;
            v20 = v16 * *(float_u *)&g_142510fd4;
            v21 = v19 * *(float_u *)&g_142510fc8 + v17 + v18;
            v22 = *(float_u *)&g_142510fe8 * *(float_u *)&g_142510fd8;
            *(float_u *)&g_142510fe8 = v16;
            v23 = v21 + v20 + v22;
            *(float_u *)&g_142510fe4 = v23;
            *(float_u *)v11 = v23;
        }
        v11 = v11 + 4;
        v12 = v12 - 1;
    } while (v12 != 0);
    sub_14134e250(this);
    return;
}
