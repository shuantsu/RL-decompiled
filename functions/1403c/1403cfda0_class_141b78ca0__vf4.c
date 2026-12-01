/* class_141b78ca0::vf4 @ 0x1403cfda0
 * name: class_141b78ca0::vf4 (vtable); C name class_141b78ca0__vf4
 * 232 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419bd980
 * calls:
 *   0x1403cfe31 sub_1403963c0
 *   0x1403cfe40 (indirect)
 *   0x1403cfe4a sub_1403e5530
 *   0x1403cfe55 ShowCursor (import)
 *   0x1403cfe5f ReleaseCapture (import)
 *   0x1403cfe67 ClipCursor (import)
 *   0x1403cfe70 sub_1403e2a10
 *   0x1403cfe75 sub_1403c4c10
 *   0x1403cfe81 __report_rangecheckfailure
 * tail calls:
 *   sub_140396550
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b75f70 u"HandleError re-entered."
 *   0x141b75fa0 u"=== Critical error: ===\r\n%s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d90 g_1423b0d90 write 8
 *   0x1423b0df0 g_1423b0df0 write|addr|arg|indexed 2
 *   0x1423b8e34 g_1423b8e34 write 4
 *   0x1423b8e3c g_1423b8e3c write 4
 *   0x1423b8e60 g_1423b8e60 write 4
 *   0x1424f2824 g_1424f2824 read|write 4
 * class: class_141b78ca0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b78ca0 vtable_141b78ca0 [code]
 * interface:
 *   signature: void class_141b78ca0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78ca0::vf0 at 0x1403db973, through class_141b78ca0::vf4
 */
struct class_141b78ca0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403cfda0 class_141b78ca0__vf4 (232 bytes)
// likely: that there is no result (heuristic)
void class_141b78ca0__vf4(struct class_141b78ca0 *this)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_1424f2824;
    *(uint32_u *)&g_1424f2824 = v1 + 1;
    if (v1 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 761, u"HandleError re-entered.") /* likely */; return;
    }
    *(uint32_u *)&g_1423b8e60 = 0;
    *(uint32_u *)&g_1423b8e3c = 0;
    *(uint32_u *)&g_1423b8e34 = 1;
    *(uint64_u *)&g_1423b0d90 = 0;
    if (this->f0x1c_32 != 792) {
        v2 = 0x7ffe;
    } else {
        v2 = (int64_t)(int32_t)this->f0x18_32 << 1;
        if (v2 > 0x7fff) {
            __report_rangecheckfailure();
            __trap("bp");
        }
    }
    *(uint16_u *)(g_1423b0df0 + v2) = 0;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"=== Critical error: ===\r\n%s", g_1423b0df0) /* likely */;
    v3 = *(ptr_u *)&g_1422b1420;
    VCALL(v3, 2)(v3) /* likely */;
    sub_140e657a0();
    do {
    } while ((int32_t)ShowCursor(1) /* likely */ < 0);
    ReleaseCapture() /* likely */;
    ClipCursor(0) /* likely */;
    sub_1403e2a10(g_1423b0df0) /* likely */;
    sub_1403c4c10();
    return;
}
