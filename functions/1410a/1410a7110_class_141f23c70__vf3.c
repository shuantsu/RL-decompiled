/* class_141f23c70::vf3 @ 0x1410a7110
 * name: class_141f23c70::vf3 (vtable); C name class_141f23c70__vf3
 * 157 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7121 EnterCriticalSection (import)
 *   0x1410a714a (indirect)
 *   0x1410a7165 sub_1410ab950
 *   0x1410a7187 sub_1410ab910
 *   0x1410a7193 SetEvent (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23c70 (slot 3, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141f23c70 vtable_141f23c70 [code]
 *   slot 3 of 0x141f23fb8 vtable_141f23fb8 [code]
 *   slot 3 of 0x141f24098 vtable_141f24098 [code]
 * interface:
 *   signature: void class_141f23c70__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c70; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x85_8, f0x86_8, f0x88_8, f0xc8_32, f0xcc_32 */

struct s_1410ab910_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a7110 class_141f23c70__vf3 (157 bytes)
// likely: that there is no result (heuristic)
void class_141f23c70__vf3(struct class_141f23c70 *this)
{
    void *v1;
    uint8_t v2, v4;
    struct s_1410ab910_0 *v3, *v5;

    v1 = (void *)this + 48;
    EnterCriticalSection(v1) /* likely */;
    v2 = this->f0x85_8;
    this->f0xc8_32 = 4;
    this->f0xcc_32 = 2;
    if (v2 != 0) {
        if ((uint8_t)this->vt->vf2(this) /* likely */ != 0) {
            if (this->f0x86_8 != 0) {
                SetEvent(this->f0x60_64, this) /* likely */;
                LeaveCriticalSection(v1) /* likely */; return;
            }
            v3 = (struct s_1410ab910_0 *)this->f0x60_64;
            this->f0x86_8 = 1;
            sub_1410ab950(v3);
            SetEvent(this->f0x60_64, this) /* likely */;
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    v4 = this->f0x86_8;
    this->f0x88_8 = 0;
    if (v4 == 0) {
        SetEvent(this->f0x60_64, this) /* likely */;
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = (struct s_1410ab910_0 *)this->f0x60_64;
    this->f0x86_8 = 0;
    sub_1410ab910(v5);
    SetEvent(this->f0x60_64, this) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
