/* class_141d55e10::vf11 @ 0x140b4c6a0
 * name: class_141d55e10::vf11 (vtable); C name class_141d55e10__vf11
 * 325 bytes, 11 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4c6c8 sub_14053f070
 *   0x140b4c6db sub_140477ea0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d55e10 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141d55e10 vtable_141d55e10 [code]
 * interface:
 *   signature: i64@rax class_141d55e10__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477ea0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d55e10; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

// 0x140b4c6a0 class_141d55e10__vf11 (325 bytes)
// likely: the result (heuristic)
void *class_141d55e10__vf11(struct class_141d55e10 *this, void *a2, struct s_140477ea0_1 *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        return a2;
    }
    v1 = (uint8_t)sub_140477ea0(this, a3);
    if (v1 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x40;
    } else if (v1 == 1) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x80;
    } else if (v1 == 2) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x100;
    } else if (v1 == 3) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x200;
    }
    v2 = this->f0xf0_32;
    v3 = *(uint32_u *)a2 | 2;
    v4 = v2 << 10;
    v5 = ((v4 ^ v3) & 0x400) ^ v3;
    v6 = ((v5 ^ v4) & 0x800) ^ v5;
    v7 = v2 << 12;
    v8 = ((v6 ^ v4) & 0x1000) ^ v6;
    v9 = v2 << 4;
    v10 = ((v7 ^ v8) & 0x8000) ^ v8;
    v11 = ((v10 ^ v7) & 0x10000) ^ v10;
    v12 = ((v11 ^ v7) & 0x20000) ^ v11;
    v13 = ((v12 ^ v7) & 0x40000) ^ v12;
    v14 = ((v13 ^ v7) & 0x80000) ^ v13;
    v15 = ((v14 ^ v7) & 0x100000) ^ v14;
    v16 = ((v9 ^ v15) & 0x2000) ^ v15;
    v17 = ((v16 ^ v9) & 0x4000) ^ v16;
    v18 = ((v17 ^ v7) & 0x800000) ^ v17;
    v19 = ((v18 ^ v7) & 0x1000000) ^ v18;
    *(uint32_u *)a2 = ((v19 ^ v7) & 0x2000000) ^ v19;
    return a2;
}
