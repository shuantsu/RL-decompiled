/* class_141f22528::vf83 @ 0x141096800
 * name: class_141f22528::vf83 (vtable); C name class_141f22528__vf83
 * 344 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410968b8 (indirect)
 *   0x1410968c5 sub_141096210
 *   0x1410968f4 sub_140fd4cf0
 *   0x141096919 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238ff34 g_14238ff34 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f22528 (slot 83, introduced; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 83 of 0x141f22528 vtable_141f22528 [code]
 *   slot 83 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 83 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 83 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22528__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_64, f0x88_64 */

// 0x141096800 class_141f22528__vf83 (344 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf83(struct class_141f22528 *this, void *a2, void *a3)
{
    void *v1, *v6, *v9, *v11, *v12;
    uint8_t v2;
    uint64_t v3, v5;
    uint32_t v4, v8;
    float v7, v10;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x88_64;
    *(uint32_u *)shadow_0 = *(uint32_u *)&g_14238ff34;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) == 33) {
                v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v3 << 2);
                goto L_b5;
            }
            v3 = v4;
        } while (v4 < v2);
    }
    v5 = 0;
L_b5:
    v6 = (void *)this + 40;
    *(uint32_u *)shadow_0 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)shadow_0);
    v7 = *(float_u *)shadow_0 * *(float_u *)a2;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 33;
    v8 = *(uint32_u *)shadow_0;
    *(float_u *)a2 = v7;
    v9 = *(ptr_u *)v6;
    *(uint32_u *)shadow_0 = v8;
    if ((uint8_t)((struct class_141f1cf80_vtbl *)v9)->vf3(v6, shadow_0) /* likely */ == 0) {
        v10 = 1.0f;
    } else {
        v10 = as_f32((uint32_t)sub_141096210(v6, (uint16_t)v8));
    }
    v11 = (void *)this->f0x50_64;
    if (v11 != NULL) {
        if ((*(uint64_u *)v11 >> 33) & 1) {
            v10 = v10 * as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)this + 64, v8, a3));
        }
    }
    *(float_u *)a2 = v10 * *(float_u *)a2;
    v12 = (void *)this->f0x70_64;
    if (v12 != NULL) {
        VCALL(v12, 83)(v12, a2, a3) /* likely */;
    }
    return;
}
