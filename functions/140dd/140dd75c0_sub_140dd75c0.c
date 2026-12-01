/* sub_140dd75c0 @ 0x140dd75c0
 * 845 bytes, 9 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5e00
 * calls:
 *   0x140dd75f0 sub_14038f5c0
 *   0x140dd7631 sub_14134df60
 *   0x140dd7675 (indirect)
 *   0x140dd76a6 (indirect)
 *   0x140dd76d4 (indirect)
 *   0x140dd76fd (indirect)
 *   0x140dd7733 tanf (import)
 *   0x140dd7747 tanf (import)
 *   0x140dd7782 cosf (import)
 *   0x140dd77c1 class_141e48758::vf3_off48
 *   0x140dd77e7 (indirect)
 *   0x140dd7862 (indirect)
 *   0x140dd7872 (indirect)
 *   0x140dd7884 sub_140dd8300
 *   0x140dd78c3 (indirect)
 *   0x140dd78d3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141e47880 u"CreateSubmixVoice (Radio)"
 *   0x141e478b8 u"SetOutputMatrix (Radio)"
 *   0x141e48800 u"A parameter to tweak the radio filter."
 *   0x141e48850 u"Radio_ChebyshevPowerMultiplier"
 *   0x141e48890 u"Radio_ChebyshevPower"
 *   0x141e488c0 u"Radio_ChebyshevMultiplier"
 *   0x141e488f8 u"Radio_ChebyshevCubedMultiplier"
 * globals:
 *   0x141e48758 g_141e48758 stored
 *   0x141e487d8 g_141e487d8 stored
 *   0x142384d30 g_142384d30 arg
 *   0x1423c17e8 g_1423c17e8 read 8
 *   0x142510eb0 g_142510eb0 read 4
 *   0x142510eb4 g_142510eb4 read 4
 *   0x142510eb8 g_142510eb8 read 4
 *   0x142510ec0 g_142510ec0 read 8
 *   0x142510ed0 g_142510ed0 read 8
 *   0x142510fc8 g_142510fc8 write 4
 *   0x142510fcc g_142510fcc write 4
 *   0x142510fd0 g_142510fd0 write 4
 *   0x142510fd4 g_142510fd4 write 4
 *   0x142510fd8 g_142510fd8 write 4
 *   0x142510fdc g_142510fdc write 8
 *   0x142510fe4 g_142510fe4 write 8
 * class: class_141e486b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140dd75c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x168_64, f0x188_64 */

struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x78_32, f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dd75c0 sub_140dd75c0 (845 bytes)
// likely: the result (heuristic)
int32_t sub_140dd75c0(struct class_141e486b8 *this)
{
    struct class_141e48758 *v1;
    float v2, v8, v9, v11, v12;
    void *v3, *v17, *v21;
    struct class_141e4bf40 *v4;
    struct class_141e4bf40 *v5;
    struct class_141e4bf40 *v6;
    struct class_141e4bf40 *v7;
    uint128_t v10, v13;
    uint64_t v14, v16, v20;
    struct class_141e483c8 *v15, *v19;
    uint32_t v18;
    uint32_t local_78;
    uint64_t local_74;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct class_141e48758 *)sub_14038f5c0(160) /* likely */;
    shadow_2 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142510eb4;
        v3 = (void *)v1 + 96;
        sub_14134df60(v1, &g_142384d30, v3, 1, 0);
        v1->vt = (void *)&g_141e48758;
        v1->f0x30_64 = (uint64_t)&g_141e487d8;
        v1->f0x78_f32 = v2;
        v4 = *(ptr_u *)&g_1423c17e8;
        v1->f0x80_64 = v4->vt->vf2__purecall(v4, u"Radio_ChebyshevPowerMultiplier", v3, u"A parameter to tweak the radio filter.", 0) /* likely */;
        v5 = *(ptr_u *)&g_1423c17e8;
        v1->f0x88_64 = v5->vt->vf2__purecall(v5, u"Radio_ChebyshevPower", 5.0f, u"A parameter to tweak the radio filter.", 0) /* likely */;
        v6 = *(ptr_u *)&g_1423c17e8;
        v1->f0x98_64 = v6->vt->vf2__purecall(v6, u"Radio_ChebyshevMultiplier", 3.0f, u"A parameter to tweak the radio filter.", 0) /* likely */;
        v7 = *(ptr_u *)&g_1423c17e8;
        v1->f0x90_64 = v7->vt->vf2__purecall(v7, u"Radio_ChebyshevCubedMultiplier", 5.0f, u"A parameter to tweak the radio filter.", 0) /* likely */;
        v8 = v1->f0x78_f32;
        v9 = 200.0f / v8 * 3.1415927f;
        v10 = tanf(insert128(0x43480000, as_u32(v9 - 1.0f), 0, 32)) /* likely */;
        v11 = as_f32((uint32_t)v10) / as_f32((uint32_t)tanf(insert128(0x43480000, as_u32(v9 + v9 + 1.0f), 0, 32)) /* likely */);
        v12 = v11 + 1.0f;
        *(float_u *)&g_142510fc8 = v12;
        *(uint32_u *)&g_142510fcc = 0;
        v13 = insert128(v10, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)&g_142510fd0 = v13;
        *(float_u *)&g_142510fd4 = as_f32((uint32_t)cosf(insert128(0x4644597c, as_u32(12566.371f / v8), 0, 32), __noarg, v13) /* likely */) * (1.0f - v11);
        *(float_u *)&g_142510fd8 = v11;
        *(uint64_u *)&g_142510fe4 = 0;
        *(uint64_u *)&g_142510fdc = 0;
        class_141e48758__vf3_off48((void *)v1 + 48, shadow_0, 1) /* likely */;
    }
    v14 = (uint64_t)v1->vt->vf6_Bytes;
    if (v14 != (uint64_t)AK__WriteBytesCount__Bytes) {
        ((fn_t)v14)(v1, 0, 0) /* likely */;
    }
    this->f0x168_64 = (uint64_t)v1;
    local_68 = (uint64_t)v1;
    local_60 = 1;
    local_5c = 6;
    local_78 = 1;
    local_74 = (uint64_t)&local_68;
    v15 = (struct class_141e483c8 *)this->f0x8_64;
    v16 = (uint64_t)v15->vt->vf82;
    v17 = *(ptr_u *)&g_142510ec0;
    if ((uint32_t)((fn_t)v16)(v15, u"CreateSubmixVoice (Radio)", (uint32_t)VCALL(v17, 6)(v17, (void *)this + 392, 6, *(uint32_u *)&g_142510eb4, 0, 2, 0, &local_78) /* likely */) /* likely */ == 0) {
        v18 = 0;
    } else {
        sub_140dd8300(*(uint32_u *)&g_142510eb8, *(uint32_u *)&g_142510eb0);
        v19 = (struct class_141e483c8 *)this->f0x8_64;
        v20 = (uint64_t)v19->vt->vf82;
        v21 = (void *)this->f0x188_64;
        v18 = (uint32_t)((fn_t)v20)(v19, u"SetOutputMatrix (Radio)", (uint32_t)VCALL(v21, 16)(v21, 0, 6, *(uint32_u *)&g_142510eb0, *(uint64_u *)&g_142510ed0, 0) /* likely */) /* likely */ != 0;
    }
    return v18;
}
