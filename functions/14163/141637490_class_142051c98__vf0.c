/* class_142051c98::vf0 @ 0x141637490
 * name: class_142051c98::vf0 (vtable); C name class_142051c98__vf0
 * 217 bytes, 19 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416374a7 class_142051bb8::vf0
 *   0x1416374bc (indirect)
 *   0x1416374f8 (indirect)
 *   0x141637544 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051c98 (slot 0, overrides sub_141637990; also inherited by 103 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x142025318 vtable_142025318 [code]
 *   slot 0 of 0x142025438 vtable_142025438 [code]
 *   slot 0 of 0x142027710 vtable_142027710 [code]
 *   slot 0 of 0x142027b40 vtable_142027b40 [code]
 *   slot 0 of 0x142027e10 vtable_142027e10 [code]
 *   slot 0 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 0 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 0 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 0 of 0x142028d90 vtable_142028d90 [code]
 *   slot 0 of 0x142028f78 vtable_142028f78 [code]
 *   slot 0 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 0 of 0x142029e68 vtable_142029e68 [code]
 *   slot 0 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 0 of 0x14202fd20 vtable_14202fd20 [code]
 *   slot 0 of 0x14202fda0 vtable_14202fda0 [code]
 *   slot 0 of 0x14202fef8 vtable_14202fef8 [code]
 * interface:
 *   signature: void class_142051c98__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051c98; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd8_64, f0xe0_64 */

// 0x141637490 class_142051c98__vf0 (217 bytes)
// likely: that there is no result (heuristic)
void class_142051c98__vf0(struct class_142051c98 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v8, *v9;
    uint32_t v5, v6;
    bool v7;

    class_142051bb8__vf0((struct class_142051bb8 *)this, a2, a3);
    if (this->f0xc8_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 200) /* likely */;
    }
    v1 = this->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = this->f0xd8_64 + v2;
        v4 = (void *)(v3 + 8);
        if (*(uint64_u *)v4 != 0) {
            ((fn_t)a3)(a2, v4) /* likely */;
        }
        v5 = *(uint32_u *)(v3 + 16);
        v6 = v5 & 0x1f;
        v7 = v6 < 11;
        if (v7 || ((uint8_t)(v5 >> 9) & 1) != 0 || v7) goto continue_b16;
        if (v6 < 16) {
            v8 = (void *)(v3 + 32);
            if (*(uint64_u *)v8 == 0) goto continue_b16;
            v9 = v6 - 11 < 5 ? v8 : NULL;
        } else {
            if (v6 > 17) goto continue_b16;
            v9 = (void *)(v3 + 40);
            if (*(uint64_u *)v9 == 0) goto continue_b16;
        }
        ((fn_t)a3)(a2, v9) /* likely */;
    continue_b16:
        v2 = v2 + 48;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
