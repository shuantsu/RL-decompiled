/* class_141e38518::vf99 @ 0x140d97480
 * name: class_141e38518::vf99 (vtable); C name class_141e38518__vf99
 * 148 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d974a4 (indirect)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * class: class_141e38518 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e38518 vtable_141e38518 [code]
 * interface:
 *   signature: void class_141e38518__vf99(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e38518; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x170_64, f0x178_32 */

struct s_140d97480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97480_32) == 1888, "");

// 0x140d97480 class_141e38518__vf99 (148 bytes)
// likely: that there is no result (heuristic)
void class_141e38518__vf99(struct class_141e38518 *this)
{
    struct s_140d97480_32 *v1;
    void *v2;
    uint32_t v3, v5;
    bool v4, v6;
    uint64_t v7, v8;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0) {
        return;
    }
    v3 = this->f0x168_32;
    v4 = v3 == 0;
    if ((v4 ? 0 : v3 - 1) == 0) {
        return;
    }
    v5 = this->f0x178_32;
    v6 = v5 == 0;
    if ((v6 ? 0 : v5 - 1) == 0) {
        return;
    }
    if (v6) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = this->f0x170_64;
    }
    if (v4) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = this->f0x160_64;
    }
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(v8, v7); return;
    }
    return;
}
