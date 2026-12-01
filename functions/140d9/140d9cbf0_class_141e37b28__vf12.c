/* class_141e37b28::vf12 @ 0x140d9cbf0
 * name: class_141e37b28::vf12 (vtable); C name class_141e37b28__vf12
 * 86 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9cc1d (indirect)
 *   0x140d9cc34 void AK::SoundEngine::CancelEventCallbackCookie(void*)
 * tail calls:
 *   sub_1403aa140
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * class: class_141e37b28 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141e37b28 vtable_141e37b28 [code]
 * interface:
 *   signature: void class_141e37b28__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e37b28; /* likely: a class, its layout is in types.h; fields used here: f0x180_32 */

struct s_140d9cbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cbf0_32) == 1888, "");

// 0x140d9cbf0 class_141e37b28__vf12 (86 bytes)
// likely: that there is no result (heuristic)
void class_141e37b28__vf12(struct class_141e37b28 *this)
{
    struct s_140d9cbf0_32 *v1;
    void *v2;

    if (this->f0x180_32 == 0) {
        sub_1403aa140(this); return;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        sub_1403aa140(this); return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 != NULL) {
        if (VCALL(v2, 86)(v2) /* likely */ != 0 && *(uint8_t *)&g_142510000 != 0) {
            AK__SoundEngine__CancelEventCallbackCookie(this);
        }
    }
    sub_1403aa140(this); return;
}
