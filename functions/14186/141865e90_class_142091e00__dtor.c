/* class_142091e00::~class_142091e00 @ 0x141865e90
 * name: class_142091e00::~class_142091e00 (vtable); C name class_142091e00__dtor
 * 116 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865ec4 (indirect)
 *   0x141865ee9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142091e00 g_142091e00 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_142091e00 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_142091e00__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x141865e90 class_142091e00__dtor (116 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_142091e00__dtor(struct class_142091e00 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    this->vt = (void *)&g_142091e00;
    v1 = this->f0x58_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_142091e00;
    } else {
        v3 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v3, 5)(v3, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v5, 5)(v5, v4) /* likely */;
    }
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    return v2;
}
