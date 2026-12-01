/* class_141e3f268::vf94 @ 0x140dbf050
 * name: class_141e3f268::vf94 (vtable); C name class_141e3f268__vf94
 * 176 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbf0af (indirect)
 *   0x140dbf0cf sub_140db7560
 *   0x140dbf0e8 (indirect)
 *   0x140dbf0f3 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fec10 g_1424fec10 read 4
 * class: class_141e3f268 (slot 94, overrides _purecall) [likely]
 * vtable slots:
 *   slot 94 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf94(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xf4_32, f0x328_32 */

// 0x140dbf050 class_141e3f268__vf94 (176 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf94(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4;
    void *v2, *v6;
    uint64_t v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_1424fec10 != 0 ? 0 : a2;
    if (v1 != 0) {
        v2 = (void *)this->f0xa8_64;
        local_30 = a5;
        v3 = a6;
        local_38 = a3;
        local_34 = a4;
        local_2c = v3;
        VCALL(v2, 45)(v2, 1, &local_38) /* likely */;
    }
    v4 = this->f0xf4_32;
    this->f0x328_32 = v1;
    v5 = sub_140db7560(this, (void *)this + 500, v1, v4);
    v6 = (void *)this->f0xa8_64;
    VCALL(v6, 43)(v6, v5) /* likely */;
    return;
}
