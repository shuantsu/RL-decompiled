/* class_141dff7e8::vf9 @ 0x140cf3db0
 * name: class_141dff7e8::vf9 (vtable); C name class_141dff7e8__vf9
 * 124 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf3dca _wcsicmp (import)
 *   0x140cf3dea _wcsicmp (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfd010 g_141dfd010 arg
 * class: class_141dff7e8 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: i32@rax class_141dff7e8__vf9(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x40_64, f0x7c_32 */

// 0x140cf3db0 class_141dff7e8__vf9 (124 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141dff7e8__vf9(struct class_141dff7e8 *this, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint32_t)_wcsicmp(a2, &g_141dfd010) /* likely */ == 0) {
        v1 = 1;
        if (this->f0x40_64 == 0 || v1 == 0 || this->f0x7c_32 != 0) {
            return 0;
        }
        return 1;
    }
    if (this->f0x30_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = this->f0x28_64;
    }
    if ((uint32_t)_wcsicmp(v2, a2) /* likely */ != 0) {
        v1 = 0;
        if (this->f0x40_64 == 0 || v1 == 0 || this->f0x7c_32 != 0) {
            return 0;
        }
        return 1;
    }
    v1 = 1;
    if (this->f0x40_64 == 0 || v1 == 0 || this->f0x7c_32 != 0) {
        return 0;
    }
    return 1;
}
