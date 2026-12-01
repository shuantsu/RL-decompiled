/* class_141e3f268::vf36 @ 0x140db3b00
 * name: class_141e3f268::vf36 (vtable); C name class_141e3f268__vf36
 * 136 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db3b52 sub_140db1c70
 *   0x140db3b74 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 36, overrides _purecall) [likely]
 * vtable slots:
 *   slot 36 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf36(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140db3b00 class_141e3f268__vf36 (136 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf36(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_140db1c70(this, a3, a4, a5, a6, a7, a8, a9);
    v2 = v1 == 0 ? 0 : v1 + 16;
    *(uint64_u *)a2 = v2;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 197)(v3, v2) /* likely */;
    }
    return a2;
}
