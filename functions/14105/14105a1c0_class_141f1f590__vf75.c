/* class_141f1f590::vf75 @ 0x14105a1c0
 * name: class_141f1f590::vf75 (vtable); C name class_141f1f590__vf75
 * 225 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a271 sub_141010d80
 *   0x14105a287 class_141f1b9b0::vf75
 * structure: 8 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 75, overrides class_141f1b9b0::vf75; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 75 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 75 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 75 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: i64@rax class_141f1f590__vf75(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xd0_64 */

// 0x14105a1c0 class_141f1f590__vf75 (225 bytes)
// likely: the result (heuristic)
uint64_t class_141f1f590__vf75(struct class_141f1f590 *this, void *a2)
{
    void *v1, *v7;
    uint8_t v2, v10;
    uint64_t v3, v5, v6, v11, v13, v14;
    uint32_t v4, v8, v12;
    uint16_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x88_64;
    shadow_0 = 1;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) == 84) {
                v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v3 << 2);
                goto L_b5;
            }
            v3 = v4;
        } while (v4 < v2);
    }
    v5 = 0;
L_b5:
    v6 = v5 != 0 ? v5 : (uint64_t)&shadow_0;
    v7 = (void *)this->f0xd0_64;
    v8 = *(uint32_u *)v6;
    if (v7 == NULL) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)v7;
        v11 = 0;
        for (;;) {
            v12 = v11 + 1;
            if (*(uint8_t *)(v7 + v12) == 84) break;
            if (v12 >= v10) {
                v9 = v8;
                goto L_b13;
            }
            v11 = v12;
        }
        v6 = (((uint64_t)v10 + 4) & 0xfffffffc) + (uint64_t)v7;
        v13 = v6 + ((uint64_t)(uint32_t)v11 << 3);
        if (v13 == 0) {
            v9 = v8;
        } else {
            v6 = sub_141010d80(v13);
            v9 = v8 + (uint32_t)v6;
        }
    }
L_b13:
    if (v9 != 0) {
        v14 = class_141f1b9b0__vf75((struct class_141f1b9b0 *)this, a2);
    } else {
        v14 = (v6 & 0xffffffffffffff00) | 1;
    }
    return v14;
}
