/* class_141b78ca0::vf0 @ 0x1403db830
 * name: class_141b78ca0::vf0 (vtable); C name class_141b78ca0__vf0
 * 371 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403db85a GetLastError (import)
 *   0x1403db89b sub_140396550
 *   0x1403db8ad sub_1403e4030
 *   0x1403db8d0 sub_140396550
 *   0x1403db8e2 sub_1403e4030
 *   0x1403db901 sub_140396550
 *   0x1403db916 sub_140324e20
 *   0x1403db92f sub_140324dd0
 *   0x1403db93b wcslen (import)
 *   0x1403db953 sub_140396550
 *   0x1403db966 RaiseException (import)
 *   0x1403db973 (indirect)
 *   0x1403db97b sub_1403e5250
 *   0x1403db98b __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b75e68 u"appError called: %s"
 *   0x141b75e90 u"Windows GetLastError: %s (%i)"
 *   0x141b75ed0 u"appError called: %s"
 *   0x141b75ef8 u"Windows GetLastError: %s (%i)"
 *   0x141b75f38 u"\r\n\r\n"
 *   0x141b75f48 u"Error reentered: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0df0 g_1423b0df0 arg
 *   0x1423b8e34 g_1423b8e34 read|write 4
 *   0x1423b8e48 g_1423b8e48 read 4
 *   0x1423b8e60 g_1423b8e60 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141b78ca0 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 0 of 0x141b78ca0 vtable_141b78ca0 [code]
 * interface:
 *   signature: void class_141b78ca0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78ca0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403db830 class_141b78ca0__vf0 (371 bytes)
// likely: that there is no result (heuristic)
void class_141b78ca0__vf0(struct class_141b78ca0 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_140396550_0 *v3;
    uint8_t local_828[2048];

    v1 = GetLastError() /* likely */;
    if (*(uint32_u *)&g_1423b8e34 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 761, u"Error reentered: %s", a2) /* likely */;
    } else {
        *(uint32_u *)&g_1423b8e34 = 1;
        this->f0x1c_32 = a3;
        if (*(uint32_u *)&g_1423b8e48 != 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 761, u"appError called: %s", a2) /* likely */;
            sub_1403e4030(local_828, 1024, (uint32_t)v1, /*out rax*/ &v2);
            v3 = *(ptr_u *)&g_1423b8e70;
            v4 = (uint64_t)u"Windows GetLastError: %s (%i)";
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 761, u"appError called: %s", a2) /* likely */;
            sub_1403e4030(local_828, 1024, (uint32_t)v1, /*out rax*/ &v2);
            v3 = *(ptr_u *)&g_1422b1420;
            v4 = (uint64_t)u"Windows GetLastError: %s (%i)";
        }
        sub_140396550(v3, 761, v4, v2, (uint32_t)v1) /* likely */;
        sub_140324e20(&g_1423b0df0, a2, 0x3ffb) /* likely */;
        sub_140324dd0(&g_1423b0df0, u"\r\n\r\n", 0x3fff);
        this->f0x18_32 = (uint32_t)wcslen(&g_1423b0df0) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e60 == 0) {
        this->vt->vf4(this) /* likely */;
        sub_1403e5250(1);
    } else {
        RaiseException(1) /* likely */;
    }
    return;
}
