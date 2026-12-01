/* class_141e486b8::class_141e486b8 @ 0x140dd6870
 * name: class_141e486b8::class_141e486b8 (vtable); C name class_141e486b8__ctor
 * 547 bytes, 4 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd68a6 class_141c4a400::class_141c4a400
 *   0x140dd68f4 sub_140dd7180
 *   0x140dd690e ordinal_2 (import)
 *   0x140dd6920 (indirect)
 *   0x140dd69c8 (indirect)
 *   0x140dd69d8 (indirect)
 *   0x140dd6a43 (indirect)
 *   0x140dd6a56 (indirect)
 *   0x140dd6a5e sub_140dd75c0
 *   0x140dd6a72 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e477e8 u"CreateReverbEffect"
 *   0x141e47810 u"CreateSubmixVoice (Reverb)"
 *   0x141e47848 u"SetOutputMatrix (Reverb)"
 * globals:
 *   0x141e486b8 g_141e486b8 stored
 *   0x142510eb4 g_142510eb4 read 4
 *   0x142510ec0 g_142510ec0 read 8
 * constructor candidate of class_141e486b8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141e486b8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64 */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dd6870 class_141e486b8__ctor (547 bytes)
// likely: the result (heuristic)
struct class_141e486b8 *class_141e486b8__ctor(struct class_141e486b8 *this, struct class_141e483c8 *a2)
{
    struct class_141e483c8 *v1, *v3, *v6;
    uint64_t v2, v4, v7;
    void *v5, *v8;
    uint32_t local_a8;
    uint64_t local_a4;
    uint32_t local_98;
    uint64_t local_94;
    uint32_t local_88;
    uint64_t local_84;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint128_t local_60;
    uint128_t local_50;
    uint128_t local_40;

    local_68 = (uint64_t)this;
    class_141c4a400__ctor((struct class_141c4a400 *)this, a2);
    this->vt = (void *)&g_141e486b8;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    sub_140dd7180(this);
    v1 = (struct class_141e483c8 *)this->f0x8_64;
    v2 = (uint64_t)v1->vt->vf82;
    if ((uint32_t)((fn_t)v2)(v1, u"CreateReverbEffect", (uint32_t)sub_14134df3c((void *)this + 344) /* likely */) /* likely */ != 0) {
        local_78 = this->f0x158_64;
        local_70 = 1;
        local_6c = 2;
        local_98 = 1;
        local_94 = (uint64_t)&local_78;
        local_a8 = 0;
        local_a4 = this->f0x170_64;
        local_88 = 1;
        local_84 = (uint64_t)&local_a8;
        v3 = (struct class_141e483c8 *)this->f0x8_64;
        v4 = (uint64_t)v3->vt->vf82;
        v5 = *(ptr_u *)&g_142510ec0;
        if ((uint32_t)((fn_t)v4)(v3, u"CreateSubmixVoice (Reverb)", (uint32_t)VCALL(v5, 6)(v5, (void *)this + 384, 2, *(uint32_u *)&g_142510eb4, 0, 3, &local_88, &local_98) /* likely */) /* likely */ != 0) {
            local_60 = u128(0x3f80000000000000, 0x3f800000);
            local_50 = 0x3f3333333f333333;
            local_40 = u128(0x3f80000000000000, 0x3f800000);
            v6 = (struct class_141e483c8 *)this->f0x8_64;
            v7 = (uint64_t)v6->vt->vf82;
            v8 = (void *)this->f0x180_64;
            ((fn_t)v7)(v6, u"SetOutputMatrix (Reverb)", (uint32_t)VCALL(v8, 16)(v8, this->f0x170_64, 2, 6, &local_60, 0) /* likely */) /* likely */;
        }
    }
    sub_140dd75c0(this);
    return this;
}
