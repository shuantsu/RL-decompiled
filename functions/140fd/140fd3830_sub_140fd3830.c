/* sub_140fd3830 @ 0x140fd3830
 * 179 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd387e wcslen (import)
 *   0x140fd3890 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd38a3 wcscpy (import)
 *   0x140fd38c3 sub_140fd1e80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a3f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140fd3830(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_32, f0x3c_32, f0x6c_8, f0x70_32, f0x74_32 */

// 0x140fd3830 sub_140fd3830 (179 bytes)
// likely: the result (heuristic)
uint64_t sub_140fd3830(struct class_141f1a3f8 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    this->f0x74_32 = 1;
    if (a2 == 0 || this->f0x70_32 != 0) {
        v1 = this->f0x74_32;
        this->f0x74_32 = 0;
        return v1;
    }
    if (this->f0x30_32 == this->f0x3c_32) {
        this->f0x6c_8 = 1;
    } else {
        v2 = ((uint64_t)this->f0x38_32 << 4) + this->f0x28_64;
        v3 = AK__MemoryMgr__Malloc(5, (wcslen(a2) /* likely */ << 1) + 2) /* likely */;
        *(uint64_u *)v2 = v3;
        if (v3 == 0) {
            return v3;
        }
        wcscpy(v3, a2) /* likely */;
        *(uint32_u *)(v2 + 8) = a3;
        this->f0x38_32 = (this->f0x38_32 + 1) % this->f0x30_32;
        this->f0x3c_32 = this->f0x3c_32 + 1;
    }
    sub_140fd1e80();
    v1 = this->f0x74_32;
    this->f0x74_32 = 0;
    return v1;
}
