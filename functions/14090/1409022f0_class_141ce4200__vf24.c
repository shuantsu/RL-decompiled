/* class_141ce4200::vf24 @ 0x1409022f0
 * name: class_141ce4200::vf24 (vtable); C name class_141ce4200__vf24
 * 230 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140902311 (indirect)
 *   0x140902354 (indirect)
 *   0x140902363 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4200 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: i32@rax class_141ce4200__vf24(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0x98_64, f0xb4_32, f0xc4_32, f0xd4_32, f0xe4_32, f0xf4_32, f0x104_32 */

// 0x1409022f0 class_141ce4200__vf24 (230 bytes)
// likely: the result (heuristic)
int32_t class_141ce4200__vf24(struct class_141ce4200 *this)
{
    void *v1, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10;
    int32_t v5, v11;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = 272;
    } else {
        v2 = (uint32_t)VCALL(v1, 1)(v1) /* likely */ + 272;
    }
    v3 = v2 + this->f0x94_32 * 992;
    if ((int32_t)this->f0x90_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = this->f0x88_64 + v4;
            v7 = (void *)(v6 + 800);
            v8 = VCALL(v7, 10)(v7) /* likely */;
            v9 = (void *)(v6 + 864);
            v10 = VCALL(v9, 10)(v9) /* likely */;
            v11 = v5 + 1;
            v3 = (uint32_t)v3 + (uint32_t)((uint32_t)(v10 + (uint32_t)v8) + ((uint64_t)(*(uint32_u *)(v6 + 980) * 120 + 4 + *(uint32_u *)(v6 + 964)) << 3));
            v4 = v4 + 992;
            v5 = v11;
        } while (v5 < (int32_t)this->f0x90_32);
    }
    return v3 + ((uint64_t)((this->f0xf4_32 + this->f0xe4_32 + this->f0xd4_32 + this->f0xc4_32) * 3 + this->f0xb4_32 * 7 + this->f0x104_32) << 2);
}
