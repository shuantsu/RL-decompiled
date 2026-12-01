/* class_141cfa278::vf4 @ 0x14098ff40
 * name: class_141cfa278::vf4 (vtable); C name class_141cfa278__vf4
 * 555 bytes, 5 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098ffb3 sub_14098e9c0
 *   0x14098ffe7 sub_1402d2e70
 *   0x14099006e (indirect)
 *   0x140990080 sub_140841840
 *   0x1409900a9 sub_1402d2e70
 *   0x140990130 (indirect)
 *   0x140990142 sub_140841840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422de234 g_1422de234 read|arg 4
 *   0x1422de238 g_1422de238 read|arg 4
 * class: class_141cfa278 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141cfa278 vtable_141cfa278 [code]
 * interface:
 *   signature: void class_141cfa278__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa278; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x120_32, f0x124_32, f0x128_32, f0x160_32, f0x164_32, f0x168_32, f0x170_64, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_8, f0x194_32, … (22 in all) */

struct s_14098e9c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14098ff40 class_141cfa278__vf4 (555 bytes)
// likely: that there is no result (heuristic)
void class_141cfa278__vf4(struct class_141cfa278 *this, void *a2)
{
    uint64_t v1, v4;
    float v2, v3, v5, v6;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];

    sub_14098e9c0(this->f0xe8_64, a2, __noarg, 1.0f, 1, 1, this->f0x170_64, (void *)this + 240, (void *)this + 304, 0);
    if (this->f0x190_8 != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_40, &g_1422de234);
        v2 = (this->f0x188_f32 + this->f0x17c_f32) * 0.5f;
        local_58 = as_u32((this->f0x184_f32 + this->f0x178_f32) * 0.5f);
        v3 = this->f0x18c_f32 + this->f0x180_f32;
        local_54 = as_u32(v2);
        local_48 = this->f0x124_32;
        local_50 = as_u32(v3 * 0.5f);
        local_4c = this->f0x120_32;
        local_44 = this->f0x128_32;
        ((fn_t)v1)(a2, &local_4c, &local_58, local_40, 1, 0) /* likely */;
        sub_140841840(a2, (void *)this + 376, *(uint32_u *)&g_1422de234, 1);
    }
    if (this->f0x1ac_8 != 0) {
        v4 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_40, &g_1422de238);
        v5 = (this->f0x1a4_f32 + this->f0x198_f32) * 0.5f;
        local_4c = as_u32((this->f0x1a0_f32 + this->f0x194_f32) * 0.5f);
        v6 = this->f0x1a8_f32 + this->f0x19c_f32;
        local_48 = as_u32(v5);
        local_54 = this->f0x164_32;
        local_44 = as_u32(v6 * 0.5f);
        local_58 = this->f0x160_32;
        local_50 = this->f0x168_32;
        ((fn_t)v4)(a2, &local_58, &local_4c, local_40, 1, 0) /* likely */;
        sub_140841840(a2, (void *)this + 404, *(uint32_u *)&g_1422de238, 1);
    }
    return;
}
