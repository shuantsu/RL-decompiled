/* class_141d5e630::vf97 @ 0x140b7aa30
 * name: class_141d5e630::vf97 (vtable); C name class_141d5e630__vf97
 * 190 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7aa6c (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 * class: class_141d5e630 (slot 97, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 97 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x18c_32 */

// 0x140b7aa30 class_141d5e630__vf97 (190 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf97(struct class_141d5e630 *this, void *a2, void *a3)
{
    void *v1;
    int32_t v2, v3;
    float v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    if (this->f0x40_64 == 0) {
        return;
    }
    v1 = (void *)(uint64_t)this->vt;
    shadow_0 = 0;
    shadow_1 = 0;
    ((struct class_141d5e630_vtbl *)v1)->vf95(this, &shadow_0, &shadow_1) /* likely */;
    if ((int32_t)this->f0x18c_32 <= -1) {
        v2 = shadow_0;
        if (v2 >= 1) {
            v3 = shadow_1;
            if (v3 >= 1) {
                v4 = (float)v2;
                v5 = (float)v3;
                *(uint32_u *)a3 = f32_to_i32_trunc(v4 * 1.33f * v5);
                *(uint32_u *)a2 = f32_to_i32_trunc((float)(int64_t)((uint64_t)(*(uint32_u *)&g_1422c3e34 != 0) + 1) * 1.33f * v4 * v5 * 0.5f);
            }
        }
    }
    return;
}
