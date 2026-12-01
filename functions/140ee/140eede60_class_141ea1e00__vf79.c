/* class_141ea1e00::vf79 @ 0x140eede60
 * name: class_141ea1e00::vf79 (vtable); C name class_141ea1e00__vf79
 * 390 bytes, 25 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eedeb0 (indirect)
 *   0x140eedef0 (indirect)
 *   0x140eedf15 (indirect)
 *   0x140eedf60 (indirect)
 *   0x140eedfa0 (indirect)
 *   0x140eedfc3 (indirect)
 *   0x140eedfd9 (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea1e00 (slot 79, overrides sub_140eee240; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea1e00 vtable_141ea1e00 [code]
 *   slot 79 of 0x141ea2090 vtable_141ea2090 [code]
 *   slot 79 of 0x141ea2328 vtable_141ea2328 [code]
 *   slot 79 of 0x141ea25c0 vtable_141ea25c0 [code]
 *   slot 79 of 0x141ea2858 vtable_141ea2858 [code]
 *   slot 79 of 0x141ea2af0 vtable_141ea2af0 [code]
 *   slot 79 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 79 of 0x141ea3070 vtable_141ea3070 [code]
 *   slot 79 of 0x141ea3330 vtable_141ea3330 [code]
 *   slot 79 of 0x141ea35c8 vtable_141ea35c8 [code]
 *   slot 79 of 0x141ea38a0 vtable_141ea38a0 [code]
 *   slot 79 of 0x141ea3b38 vtable_141ea3b38 [code]
 *   slot 79 of 0x141ea3dd0 vtable_141ea3dd0 [code]
 *   slot 79 of 0x141ea4068 vtable_141ea4068 [code]
 *   slot 79 of 0x141ea4300 vtable_141ea4300 [code]
 * interface:
 *   signature: i64@rax class_141ea1e00__vf79(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea1e00; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x90_64, f0x98_32, f0xa0_64, f0xa8_32 */

// 0x140eede60 class_141ea1e00__vf79 (390 bytes)
// likely: the result (heuristic)
uint64_t class_141ea1e00__vf79(struct class_141ea1e00 *this, uint32_t a2)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v14, v16, v18, v20;
    uint64_t v2, v7, v8, v13, v17;
    void *v4, *v10, *v15, *v19;

    if (a2 != 0) {
        v1 = this->f0x98_32;
        if (v1 != 0) {
            if (v1 >= 1) {
                v2 = 0;
                v3 = 0;
                do {
                    v4 = *(ptr_u *)(v2 + this->f0x90_64);
                    if ((uint32_t)VCALL(v4, 79)(v4, 0) /* likely */ != 1) {
                        this->vt->vf80(this) /* likely */;
                        return 0;
                    }
                    v5 = v3 + 1;
                    v2 = v2 + 8;
                    v3 = v5;
                } while (v3 < (int32_t)this->f0x98_32);
            }
        }
        v6 = this->f0xa8_32;
        if (v6 == 0) {
            v7 = this->vt->vf81(this, a2) /* likely */;
            return v7;
        }
        if (v6 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + this->f0xa0_64);
                if ((uint32_t)VCALL(v10, 79)(v10, 0) /* likely */ != 1) {
                    v7 = this->vt->vf81(this, a2) /* likely */;
                    return v7;
                }
                v11 = v9 + 1;
                v8 = v8 + 8;
                v9 = v11;
            } while (v9 < (int32_t)this->f0xa8_32);
        }
        this->vt->vf80(this) /* likely */;
        return 1;
    }
    v12 = this->f0x88_32;
    if (v12 != 0) {
        if (v12 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + this->f0x80_64);
                if ((uint32_t)VCALL(v15, 79)(v15, 0) /* likely */ != 1) {
                    return 0;
                }
                v16 = v14 + 1;
                v13 = v13 + 8;
                v14 = v16;
            } while (v14 < (int32_t)this->f0x88_32);
        }
    }
    if ((int32_t)this->f0x98_32 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + this->f0x90_64);
            if ((uint32_t)VCALL(v19, 79)(v19, 0) /* likely */ != 1) {
                return 0;
            }
            v20 = v18 + 1;
            v17 = v17 + 8;
            v18 = v20;
        } while (v18 < (int32_t)this->f0x98_32);
    }
    v7 = this->vt->vf81(this, a2) /* likely */;
    return v7;
}
