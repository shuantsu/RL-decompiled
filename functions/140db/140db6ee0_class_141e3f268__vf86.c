/* class_141e3f268::vf86 @ 0x140db6ee0
 * name: class_141e3f268::vf86 (vtable); C name class_141e3f268__vf86
 * 129 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db6f16 (indirect)
 *   0x140db6f26 (indirect)
 *   0x140db6f42 (indirect)
 *   0x140db6f53 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (slot 86, overrides _purecall) [likely]
 * vtable slots:
 *   slot 86 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i32@rax class_141e3f268__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

// 0x140db6ee0 class_141e3f268__vf86 (129 bytes)
// likely: the result (heuristic)
int32_t class_141e3f268__vf86(struct class_141e3f268 *this)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4;
    uint64_t local_158;
    uint8_t local_148[272];
    uint64_t local_38;

    local_158 = 0;
    v1 = (void *)this->f0x98_64;
    v2 = *(ptr_u *)v1;
    local_158 = 0;
    VTCALL(v2, 7)(v1, 0, &local_158) /* likely */;
    v3 = (void *)local_158;
    VCALL(v3, 8)(v3, local_148) /* likely */;
    v4 = local_38;
    v5 = (void *)local_158;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    return (uint32_t)(v4 >> 20);
}
