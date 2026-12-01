/* sub_1410584d0 @ 0x1410584d0
 * 164 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410584fe void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141058522 memset (import)
 *   0x141058547 sub_1410583d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f330 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410584d0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x12_16, f0x24_32, f0x28_64, f0x30_64 */

// 0x1410584d0 sub_1410584d0 (164 bytes)
// likely: the result (heuristic)
int32_t sub_1410584d0(struct class_141f1f330 *this, uint16_t a2)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v3;

    v1 = ((uint32_t)this->f0x12_16 + 7) >> 3;
    v2 = v1 << 1;
    v3 = AK__MemoryMgr__Malloc(0, v2) /* likely */;
    this->f0x28_64 = v3;
    if (v3 != 0) {
        this->f0x30_64 = v3 + v1;
        memset(v3, 0, v2) /* likely */;
        if (a2 < 4) {
            v4 = a2;
        } else {
            v4 = 4;
        }
        v5 = this->f0x24_32;
        if (v4 > v5) {
            v6 = (uint8_t)sub_1410583d0((void *)this + 24, v4 - v5) != 0 ? (uint32_t)1 : 52;
        } else {
            v6 = 1;
        }
        v7 = v6;
    } else {
        v7 = 2;
    }
    return v7;
}
