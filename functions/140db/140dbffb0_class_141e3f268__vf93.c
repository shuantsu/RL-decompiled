/* class_141e3f268::vf93 @ 0x140dbffb0
 * name: class_141e3f268::vf93 (vtable); C name class_141e3f268__vf93
 * 171 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc0043 (indirect)
 *   0x140dc0051 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_141e3f268 (slot 93, overrides _purecall) [likely]
 * vtable slots:
 *   slot 93 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf93(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbffb0 class_141e3f268__vf93 (171 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf93(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int64_t v1, v4;
    uint32_t v2;
    float v3, v5;
    void *v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = as_u32(a4);
    v1 = a5 - a2;
    local_28 = as_u32((float)(int64_t)(uint64_t)a2);
    v2 = a7;
    local_24 = as_u32((float)(int64_t)(uint64_t)a3);
    v3 = (float)v1;
    v4 = a6 - a3;
    local_14 = v2;
    v5 = (float)v4;
    local_1c = as_u32(v5);
    local_20 = as_u32(v3);
    if (v3 > 0.0f && v5 > 0.0f) {
        v6 = (void *)this->f0xa8_64;
        VCALL(v6, 44)(v6, 1, &local_28, 0.0) /* likely */;
    }
    return;
}
