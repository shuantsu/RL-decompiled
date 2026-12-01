/* class_141bd6a58::class_141bd6a58 @ 0x140505d50
 * name: class_141bd6a58::class_141bd6a58 (vtable); C name class_141bd6a58__ctor
 * 291 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c36d0, unwind sub_1419c36f0, unwind sub_1419c3710
 * calls:
 *   0x140505d6b class_141bd6178::class_141bd6178
 *   0x140505d9b sub_14038f5c0
 *   0x140505db8 class_141bd7100::class_141bd7100
 *   0x140505dd6 sub_14038f5c0
 *   0x140505df4 class_141bd7100::class_141bd7100
 *   0x140505e0a sub_14038f5c0
 *   0x140505e28 class_141bd7100::class_141bd7100
 *   0x140505e3a class_141bd6178::vf134
 *   0x140505e42 sub_1404f3b40
 *   0x140505e4a sub_1404f4930
 *   0x140505e52 sub_1404f3670
 *   0x140505e5a sub_1404f4350
 *   0x140505e62 sub_1404f3070
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd6a58 g_141bd6a58 addr|stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 * constructor candidate of class_141bd6a58 [likely: installs]
 * interface:
 *   signature: void class_141bd6a58__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct class_141bd7100; /* likely: a class, its layout is in types.h */

// 0x140505d50 class_141bd6a58__ctor (291 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__ctor(struct class_141bd6a58 *this)
{
    struct class_141bd7100 *v1;
    struct class_141bd7100 *v2;
    struct class_141bd7100 *v3;
    struct class_141bd7100 *v4;
    struct class_141bd7100 *v5;
    struct class_141bd7100 *v6;

    if (this == NULL) {
        return;
    }
    class_141bd6178__ctor((struct class_141bd6178 *)this);
    this->vt = (void *)&g_141bd6a58;
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    if ((this->f0x10_32 >> 9) & 1) {
        return;
    }
    v1 = (struct class_141bd7100 *)sub_14038f5c0(352) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141bd7100 *)class_141bd7100__ctor(v1, this, 0, 0);
    }
    this->f0x2d0_64 = (uint64_t)v2;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v3 = (struct class_141bd7100 *)sub_14038f5c0(352) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141bd7100 *)class_141bd7100__ctor(v3, this, 1, 0);
        }
        this->f0x2d8_64 = (uint64_t)v4;
        v5 = (struct class_141bd7100 *)sub_14038f5c0(352) /* likely */;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_141bd7100 *)class_141bd7100__ctor(v5, this, 0, 1);
        }
        this->f0x2e0_64 = (uint64_t)v6;
    }
    class_141bd6178__vf134((struct class_141bd6178 *)this);
    sub_1404f3b40(this);
    sub_1404f4930(this);
    sub_1404f3670(this);
    sub_1404f4350(this);
    sub_1404f3070(this);
    return;
}
