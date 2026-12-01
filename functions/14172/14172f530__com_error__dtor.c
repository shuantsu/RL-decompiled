/* virtual _com_error::~_com_error(void) @ 0x14172f530
 * name: ??1_com_error@@UEAA@XZ (library signature, likely: MSVC 14.44 comsuppw); C name _com_error__dtor
 * library signature: code
 * 68 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f553 sub_1419b6040
 * tail calls:
 *   LocalFree (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206f160 g_14206f160 addr|stored
 * constructor candidate of class_14206f160 [likely: installs]
 * interface:
 *   signature: i64@rax _com_error__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14206f160; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x14172f530 _com_error__dtor (68 bytes)
// likely: the result (heuristic)
uint64_t _com_error__dtor(struct class_14206f160 *this)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_14206f160;
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_14206f160;
    } else {
        v2 = VCALL(v1, 2)(v1) /* likely */;
    }
    v3 = this->f0x18_64;
    if (v3 == 0) {
        return v2;
    }
    return LocalFree(v3) /* likely */;
}
