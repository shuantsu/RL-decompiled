/* sub_141998080 @ 0x141998080
 * 216 bytes, 21 blocks, 68 instructions; found by CallTarget (High confidence); state ok
 * flags: unproven-table
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: ? sub_141998080(i64 a0@rcx (unused), f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141998080 sub_141998080 (216 bytes)
__regs_t sub_141998080(uint64_t a1, float a2, float a3)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v3, v4;
    int32_t v2;

    v1 = (rdx & 0xffffffffffffff00) | 0;
    if (f32_lessgreater(a2, 0.0f)) {
        if (f32_lessgreater(a2, 1.0f)) {
            if (f32_lessgreater(a3, 0.0f)) {
                v2 = a2 + a3 >= 0.9999f ? (uint32_t)4 : 6;
            } else {
                v2 = 3;
            }
        } else {
            if (f32_lessgreater(a3, 0.0f)) {
                return __regs(/*rax*/ (uint8_t)v1, /*xmm0*/ 0);
            }
            v2 = 1;
        }
    } else if (f32_lessgreater(a3, 0.0f)) {
        if (f32_lessgreater(a3, 1.0f)) {
            v2 = 5;
        } else {
            v2 = 2;
        }
    } else {
        v2 = 0;
    }
    v3 = v2;
    v4 = (uint64_t)*(uint32_u *)((v3 << 2) + 0x141998158) + 0x140000000;
    switch (v3) {
    case 0:
        return __regs(/*rax*/ ((uint8_t)a1 & 0x28) == 0, /*xmm0*/ 0);
    case 1:
        return __regs(/*rax*/ ((uint8_t)a1 & 0x18) == 0, /*xmm0*/ 0);
    case 2:
        return __regs(/*rax*/ ((uint8_t)a1 & 0x30) == 0, /*xmm0*/ 0);
    case 3:
        return __regs(/*rax*/ ~((uint8_t)a1 >> 3) & 1, /*xmm0*/ 0);
    case 4:
        return __regs(/*rax*/ ~((uint8_t)a1 >> 4) & 1, /*xmm0*/ 0);
    case 5:
        return __regs(/*rax*/ ~((uint8_t)a1 >> 5) & 1, /*xmm0*/ 0);
    case 6:
        return __regs(/*rax*/ (uint8_t)((rdx & 0xffffffffffffff00) | 1), /*xmm0*/ 0);
    default:
        __indirect_jump(__undef64(), /*rax*/ v3, /*rcx*/ v4, /*rdx*/ v1, /*r8*/ (uint8_t)a1, /*r9*/ 0x140000000, /*r10*/ r10, /*r11*/ r11);
    }
}
