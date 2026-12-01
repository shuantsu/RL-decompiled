/* class_141d83c60::vf16 @ 0x140c1c690
 * name: class_141d83c60::vf16 (vtable); C name class_141d83c60__vf16
 * 221 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c6e0 ordinal_18 (import)
 *   0x140c1c6f9 (indirect)
 *   0x140c1c724 (indirect)
 *   0x140c1c735 (indirect)
 *   0x140c1c757 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d83c60 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i32@rax class_141d83c60__vf16(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c1c690 class_141d83c60__vf16 (221 bytes)
// likely: the result (heuristic)
int32_t class_141d83c60__vf16(struct class_141d83c60 *this)
{
    uint32_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t local_248;
    uint64_t local_240;
    uint8_t local_238[16];
    uint32_t local_228;
    uint64_t local_220;

    local_220 = this->f0x20_64;
    local_228 = 1;
    local_240 = 0;
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be78)(0, 0, 0, &local_228, &local_240) /* likely */;
    if (v1 != 0) {
        if (v1 != -1) {
            return 2;
        }
        v2 = *(ptr_u *)&g_14250ade0;
        if ((uint32_t)VCALL(v2, 19)(v2) /* likely */ != 0x2733) {
            return 2;
        }
    }
    v3 = (void *)(uint64_t)this->vt;
    local_248 = 0;
    if ((uint32_t)((struct class_141d83c60_vtbl *)v3)->vf13(this, &local_248, 0, local_238) /* likely */ != 0) {
        return 1;
    }
    v4 = *(ptr_u *)&g_14250ade0;
    v5 = (uint32_t)VCALL(v4, 19)(v4) /* likely */ == 0x2733;
    return v5;
}
