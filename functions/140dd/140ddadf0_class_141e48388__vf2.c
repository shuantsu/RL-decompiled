/* class_141e48388::vf2 @ 0x140ddadf0
 * name: class_141e48388::vf2 (vtable); C name class_141e48388__vf2
 * 906 bytes, 25 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddae94 (indirect)
 *   0x140ddaea7 (indirect)
 *   0x140ddaeac sub_140627860
 *   0x140ddaeb4 sub_140626fa0
 *   0x140ddaebc sub_140626f50
 *   0x140ddaef8 sinf (import)
 *   0x140ddaf30 (indirect)
 *   0x140ddaf40 (indirect)
 *   0x140ddaf60 sub_140dd7de0
 *   0x140ddaf6c sub_140dd9f00
 *   0x140ddafde (indirect)
 *   0x140ddb02f (indirect)
 *   0x140ddb042 (indirect)
 *   0x140ddb0cf (indirect)
 *   0x140ddb137 (indirect)
 *   0x140ddb14a (indirect)
 *   0x140ddb16b __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141e47bb8 u"SetOutputMatrix (Mono reverb)"
 *   0x141e47c00 u"SetOutputMatrix (Stereo reverb)"
 *   0x141e47c40 u"SetOutputMatrix (Mono radio)"
 *   0x141e47c80 u"SetOutputMatrix (Stereo radio)"
 *   0x141e47cc0 u"SetFrequencyRatio"
 *   0x141e47ce8 u"SetFilterParameters"
 * class: class_141e48388 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e48388 vtable_141e48388 [code]
 * interface:
 *   signature: void class_141e48388__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e48388::vf1 at 0x140dd8f1b, through class_141e48388::vf2 (vf2__purecall)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_32, f0x20_32, f0x2c_32, f0x38_64, f0x48_64, f0x68_64, f0x80_64 */

struct s_140ddadf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[60];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddadf0_32) == 116, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

struct s_140ddadf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddadf0_33) == 116, "");

// 0x140ddadf0 class_141e48388__vf2 (906 bytes)
// likely: that there is no result (heuristic)
void class_141e48388__vf2(struct class_141e48388 *this)
{
    struct s_140ddadf0_32 *v1;
    void *v2, *v13, *v18, *v24, *v31, *v36;
    float v3, v5, v9;
    uint128_t v4, v6, v10;
    struct class_141e483c8 *v7, *v11, *v12, *v17, *v23, *v30;
    uint64_t v8, v14, v19, v20, v21, v25, v26, v27, v32, v33, v34;
    uint32_t v15, v16, v22, v28, v29, v35;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[20];
    uint32_t local_74;
    uint128_t local_70;
    uint64_t local_60;
    uint32_t local_58;
    uint128_t local_54;
    uint8_t local_44[8];
    uint32_t local_3c;

    v1 = (struct s_140ddadf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    if (this->f0x1c_32 != 0) {
        return;
    }
    v3 = v1->f0x1c_f32 * v1->f0x18_f32;
    if (0.0f > v3) {
        v4 = 0;
    } else {
        v4 = (uint128_t)as_u32(f32_min_x86(v3, 1.0f));
    }
    v5 = v1->f0x70_f32;
    if (0.4f > v5) {
        v6 = 0x3ecccccd;
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 2.0f));
    }
    v7 = (struct class_141e483c8 *)this->f0x38_64;
    v8 = (uint64_t)v7->vt->vf82;
    ((fn_t)v8)(v7, u"SetFrequencyRatio", (uint32_t)VCALL(v2, 26)(v2, v6, 0) /* likely */) /* likely */;
    sub_140627860(this);
    sub_140626fa0(this);
    sub_140626f50(this);
    v9 = this->f0x2c_f32;
    local_98 = 0;
    local_94 = 0x3f800000;
    local_90 = 0x3f800000;
    if (0.9999f > v9) {
        v10 = sinf(this, 0.9999f) /* likely */;
        v11 = (struct class_141e483c8 *)this->f0x38_64;
        local_94 = as_u32(as_f32((uint32_t)v10) + as_f32((uint32_t)v10));
        local_90 = v11->f0x70_32;
    }
    v12 = (struct class_141e483c8 *)this->f0x38_64;
    v13 = (void *)this->f0x48_64;
    v14 = (uint64_t)v12->vt->vf82;
    ((fn_t)v14)(v12, u"SetFilterParameters", (uint32_t)VCALL(v13, 8)(v13, &local_98, 0) /* likely */) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_44 = 0;
    local_3c = 0;
    local_54 = 0;
    sub_140dd7de0(this, &local_58, v4);
    sub_140dd9f00(this, &local_58);
    if (this->f0x20_32 != 0) {
        v15 = *(uint32_u *)(this->f0x80_64 + 112);
        if (v15 == 1) {
            v16 = *(uint32_u *)&local_44[4];
            v17 = (struct class_141e483c8 *)this->f0x38_64;
            v18 = (void *)this->f0x48_64;
            *(uint32_u *)local_88 = v16;
            *(uint32_u *)&local_88[4] = v16;
            v19 = (uint64_t)v17->vt->vf82;
            VCALL(v18, 16)(v18, this->f0x68_64, 1, 2, local_88, 0, /*out rax*/ &v20) /* likely */;
            v21 = (uint64_t)u"SetOutputMatrix (Mono reverb)";
            ((fn_t)v19)(v17, v21, (uint32_t)v20) /* likely */;
        } else if (v15 == 2) {
            v22 = *(uint32_u *)&local_44[4];
            v23 = (struct class_141e483c8 *)this->f0x38_64;
            v24 = (void *)this->f0x48_64;
            *(uint32_u *)local_88 = v22;
            *(uint32_u *)&local_88[12] = v22;
            *(uint64_u *)&local_88[4] = 0;
            v25 = (uint64_t)v23->vt->vf82;
            VCALL(v24, 16)(v24, this->f0x68_64, 2, 2, local_88, 0, /*out rax*/ &v26) /* likely */;
            v27 = (uint64_t)u"SetOutputMatrix (Stereo reverb)";
            ((fn_t)v25)(v23, v27, (uint32_t)v26) /* likely */;
        }
    }
    if (*(uint32_u *)(this->f0x10_64 + 48) == 0) {
        return;
    }
    v28 = this->f0x20_32;
    v29 = *(uint32_u *)(this->f0x80_64 + 112);
    if (v29 == 1) {
        v30 = (struct class_141e483c8 *)this->f0x38_64;
        v31 = (void *)this->f0x48_64;
        *(uint32_u *)&local_88[8] = local_3c;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[12] = 0;
        local_74 = 0;
        v32 = (uint64_t)v30->vt->vf82;
        VCALL(v31, 16)(v31, *(uint64_u *)((void *)this + (v28 != 0 ? (uint32_t)116 : 104)), 1, 6, local_88, 0, /*out rax*/ &v33) /* likely */;
        v34 = (uint64_t)u"SetOutputMatrix (Mono radio)";
    } else {
        if (v29 != 2) {
            return;
        }
        v35 = local_3c;
        v30 = (struct class_141e483c8 *)this->f0x38_64;
        v36 = (void *)this->f0x48_64;
        *(uint32_u *)&local_88[16] = v35;
        local_74 = v35;
        *(uint128_u *)local_88 = 0;
        local_60 = 0;
        local_70 = 0;
        v32 = (uint64_t)v30->vt->vf82;
        VCALL(v36, 16)(v36, *(uint64_u *)((void *)this + (v28 != 0 ? (uint32_t)116 : 104)), 2, 6, local_88, 0, /*out rax*/ &v33) /* likely */;
        v34 = (uint64_t)u"SetOutputMatrix (Stereo radio)";
    }
    ((fn_t)v32)(v30, v34, (uint32_t)v33) /* likely */;
    return;
}
