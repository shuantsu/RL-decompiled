/* class_141e486b8::vf2 @ 0x140dda220
 * name: class_141e486b8::vf2 (vtable); C name class_141e486b8__vf2
 * 213 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dda2c8 (indirect)
 *   0x140dda2d8 (indirect)
 *   0x140dda2e2 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e47928 u"SetEffectParameters (EQ)"
 * class: class_141e486b8 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141e486b8 vtable_141e486b8 [code]
 * interface:
 *   signature: void class_141e486b8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dda220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dda220_1) == 36, "");

struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x178_64 */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dda220 class_141e486b8__vf2 (213 bytes)
// likely: that there is no result (heuristic)
void class_141e486b8__vf2(struct class_141e486b8 *this, struct s_140dda220_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    struct class_141e483c8 *v2;
    void *v3;
    uint64_t v8;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a2->f0x20_32;
    v2 = (struct class_141e483c8 *)this->f0x8_64;
    v3 = (void *)this->f0x178_64;
    local_48 = a2->f0x1c_32;
    v4 = a2->f0x18_32;
    local_44 = v1;
    local_3c = a2->f0x10_32;
    v5 = a2->f0x14_32;
    local_38 = v4;
    v6 = a2->f0x8_32;
    local_34 = v5;
    v7 = a2->f0xc_32;
    local_30 = v6;
    local_2c = v7;
    local_28 = u128(0x3f8000003f800000, 0x461c40003f800000);
    local_40 = 0x3f800000;
    v8 = (uint64_t)v2->vt->vf82;
    ((fn_t)v8)(v2, u"SetEffectParameters (EQ)", (uint32_t)VCALL(v3, 6)(v3, 0, &local_48, 48, 0) /* likely */) /* likely */;
    return;
}
