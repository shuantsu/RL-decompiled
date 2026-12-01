/* class_141d53cc0::vf97 @ 0x140b4a9d0
 * name: class_141d53cc0::vf97 (vtable); C name class_141d53cc0__vf97
 * 160 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4aa01 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 * class: class_141d53cc0 (slot 97, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 97 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: i64@rax class_141d53cc0__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

// 0x140b4a9d0 class_141d53cc0__vf97 (160 bytes)
// likely: the result (heuristic)
uint64_t class_141d53cc0__vf97(struct class_141d53cc0 *this, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    int32_t v3, v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    v1 = (void *)(uint64_t)this->vt;
    shadow_0 = 0;
    shadow_1 = 0;
    v2 = ((struct class_141d53cc0_vtbl *)v1)->vf95(this, &shadow_0, &shadow_1) /* likely */;
    if ((int32_t)this->f0x18c_32 <= -1) {
        v3 = shadow_0;
        if (v3 >= 1) {
            v4 = shadow_1;
            if (v4 >= 1) {
                v5 = f32_to_i32_trunc((float)(int64_t)((uint64_t)(*(uint32_u *)&g_1422c3e34 != 0) + 1) * 1.33f * (float)v3 * (float)v4 * 0.5f);
                *(uint32_u *)a2 = v5;
                v2 = (uint32_t)v5;
            }
        }
    }
    return v2;
}
