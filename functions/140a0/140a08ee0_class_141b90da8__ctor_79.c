/* class_141b90da8::class_141b90da8 (79) @ 0x140a08ee0
 * name: class_141b90da8::class_141b90da8 (79) (vtable); C name class_141b90da8__ctor_79
 * 243 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a08f11 (indirect)
 *   0x140a08f34 (indirect)
 *   0x140a08f4b (indirect)
 *   0x140a08f5e (indirect)
 *   0x140a08f6f (indirect)
 *   0x140a08f80 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32 */

// 0x140a08ee0 class_141b90da8__ctor_79 (243 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_79(struct class_141b90da8 *this, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9;
    uint64_t v7;

    v1 = a9;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    v5 = a6;
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_141b90da8;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x18_64 = (uint64_t)a4;
    if ((uint32_t)VCALL(a4, 7)(a4) /* likely */ != 0 || v5 != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x20_32 = this->f0x20_32 | v6;
    v7 = VCALL(a4, 17)(a4) /* likely */;
    this->f0x20_32 = this->f0x20_32 ^ ((((uint32_t)v7 << 1) ^ this->f0x20_32) & 2);
    if ((uint32_t)VCALL(a4, 7)(a4) /* likely */ != 0 || v5 != 0) {
        if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 1) {
            v8 = 0;
        } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 2) {
            v8 = 0;
        } else if ((uint32_t)VCALL(a4, 8)(a4) /* likely */ == 0 || v4 != 0) {
            v8 = 0;
        } else {
            v8 = 4;
        }
    } else {
        v8 = 0;
    }
    this->f0x20_32 = this->f0x20_32 & 0xfffffffb;
    v9 = (v8 | this->f0x20_32) & 0xfffffff7;
    this->f0x24_32 = v3;
    this->f0x28_32 = v1;
    this->f0x20_32 = v9 | ((uint32_t)-(int32_t)(v2 != 0) & 8);
    return this;
}
