/* _com_error::_com_error(class _com_error const&) @ 0x14172f490
 * name: ??0_com_error@@QEAA@AEBV0@@Z (library signature, likely: MSVC 14.44 comsuppw); C name _com_error__com_error_class_com_error_const_ref
 * library signature: code
 * 68 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f4c5 sub_1419b6040
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206f160 g_14206f160 stored
 * constructor candidate of class_14206f160 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax _com_error__com_error_class_com_error_const_ref(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14206f160; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

struct s_14172f490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172f490_1) == 24, "");

// 0x14172f490 _com_error__com_error_class_com_error_const_ref (68 bytes)
// likely: the result (heuristic)
struct class_14206f160 *_com_error__com_error_class_com_error_const_ref(struct class_14206f160 *this, struct s_14172f490_1 *a2)
{
    void *v1;

    this->vt = (void *)&g_14206f160;
    this->f0x8_32 = a2->f0x8_32;
    v1 = (void *)a2->f0x10_64;
    this->f0x10_64 = (uint64_t)v1;
    this->f0x18_64 = 0;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    return this;
}
