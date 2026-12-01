/* _com_error::_com_error(long, struct IErrorInfo*, bool) @ 0x14172f4e0
 * name: ??0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z (library signature, likely: MSVC 14.44 comsuppw); C name _com_error__com_error_long_struct_IErrorInfo_ptr_bool
 * library signature: code
 * 69 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f516 sub_1419b6040
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206f160 g_14206f160 stored
 * constructor candidate of class_14206f160 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax _com_error__com_error_long_struct_IErrorInfo_ptr_bool(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14206f160; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

// 0x14172f4e0 _com_error__com_error_long_struct_IErrorInfo_ptr_bool (69 bytes)
// likely: the result (heuristic)
struct class_14206f160 *_com_error__com_error_long_struct_IErrorInfo_ptr_bool(struct class_14206f160 *this, uint32_t a2, void *a3, uint8_t a4)
{
    this->vt = (void *)&g_14206f160;
    this->f0x8_32 = a2;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x18_64 = 0;
    if (a3 != NULL && a4 != 0) {
        VCALL(a3, 1)(a3) /* likely */;
    }
    return this;
}
