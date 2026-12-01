/* class_141e48388::vf1 @ 0x140dd8be0
 * name: class_141e48388::vf1 (vtable); C name class_141e48388__vf1
 * 865 bytes, 26 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd8c07 sub_140dd86f0
 *   0x140dd8c3f sub_140627610
 *   0x140dd8cfa (indirect)
 *   0x140dd8d0a (indirect)
 *   0x140dd8d79 sub_140324960
 *   0x140dd8daf sub_140dd9d40
 *   0x140dd8dcf (indirect)
 *   0x140dd8de2 (indirect)
 *   0x140dd8df6 sub_140324960
 *   0x140dd8e2f sub_140dd9d40
 *   0x140dd8e53 (indirect)
 *   0x140dd8ece (indirect)
 *   0x140dd8efc (indirect)
 *   0x140dd8f0f (indirect)
 *   0x140dd8f1b (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e479a0 u"SubmitSourceBuffer - PCM - LOOP_Never"
 *   0x141e479f0 u"SubmitSourceBuffer - PCM - LOOP_*"
 *   0x141e47a38 u"SubmitSourceBuffer - PCMRT"
 *   0x141e47a70 u"SubmitSourceBuffer - PCMRT"
 *   0x141e47aa8 u"CreateSourceVoice (source)"
 * globals:
 *   0x142510ec0 g_142510ec0 read 8
 * class: class_141e48388 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e48388 vtable_141e48388 [code]
 * interface:
 *   signature: i32@rax class_141e48388__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd8be0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dd8be0_32 * */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[28];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8be0_1) == 88, "");

struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x38_64, f0x40_64, f0x48_64, f0x5c_64, f0x68_64, f0x80_64, f0x88_32, f0x8c_32, f0x90_32, f0x94_64, f0xac_32, f0xac_64, f0xb0_64, f0xb4_32, … (19 in all) */

struct s_140dd8be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8be0_32) == 125, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

struct s_140dd8be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[60];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8be0_33) == 116, "");

struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_64, f0x180_64, f0x188_64 */

// 0x140dd8be0 class_141e48388__vf1 (865 bytes)
// likely: the result (heuristic)
int32_t class_141e48388__vf1(struct class_141e48388 *this, struct s_140dd8be0_1 *a2)
{
    struct s_140dd8be0_33 *v1, *v11, *v18;
    struct class_141e486b8 *v2, *v3;
    struct s_140dd8be0_1 *v4;
    uint32_t v5, v10;
    struct class_141e483c8 *v6, *v12, *v20;
    void *v7, *v13, *v17, *v21, *v24;
    uint64_t v8, v9, v14, v15, v16, v22;
    struct s_140dd8be0_32 *v19, *v23;
    uint32_t local_18;
    uint64_t local_14;

    v1 = (struct s_140dd8be0_33 *)sub_140dd86f0(this->f0x38_64, a2->f0x0_64);
    this->f0x80_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x70_32 < 1) {
        return 0;
    }
    v2 = (struct class_141e486b8 *)this->f0x40_64;
    this->f0x10_64 = (uint64_t)a2;
    sub_140627610(this, v2->f0x180_64 != 0);
    v3 = (struct class_141e486b8 *)this->f0x40_64;
    this->f0x5c_64 = v3->f0x170_64;
    v4 = (struct s_140dd8be0_1 *)this->f0x10_64;
    if (v4->f0x54_32 != 0) {
        this->f0x5c_64 = v3->f0x178_64;
    }
    if (this->f0x20_32 == 0) {
        v5 = 1;
    } else {
        this->f0x68_64 = v3->f0x180_64;
        v5 = 2;
    }
    if (v4->f0x30_32 != 0) {
        *(uint64_u *)((void *)this + (uint64_t)v5 * 12 + 92) = v3->f0x188_64;
        v5 = v5 + 1;
    }
    v6 = (struct class_141e483c8 *)this->f0x38_64;
    v7 = *(ptr_u *)&g_142510ec0;
    v8 = this->f0x80_64 + 16;
    local_18 = v5;
    local_14 = (uint64_t)this + 88;
    v9 = (uint64_t)v6->vt->vf82;
    if ((uint32_t)((fn_t)v9)(v6, u"CreateSourceVoice (source)", (uint32_t)VCALL(v7, 5)(v7, (void *)this + 72, v8, 8, 0x40000000, (void *)this + 80, &local_18, 0) /* likely */) /* likely */ == 0) {
        return 0;
    }
    v10 = *(uint32_u *)(this->f0x80_64 + 8);
    if (v10 == 1 || v10 == 2) {
        *(uint128_u *)&this->f0x8c_32 = 0;
        *(uint128_u *)((void *)this + 156) = 0;
        this->f0xac_64 = 0;
        this->f0xb4_32 = 0;
        v11 = (struct s_140dd8be0_33 *)this->f0x80_64;
        this->f0x88_32 = 0;
        this->f0x94_64 = v11->f0x28_64;
        this->f0x90_32 = v11->f0x30_32;
        this->f0xb0_64 = (uint64_t)this;
        if (*(uint32_u *)(this->f0x10_64 + 52) != 0) {
            this->f0xac_32 = 255;
            v12 = (struct class_141e483c8 *)this->f0x38_64;
            v13 = (void *)this->f0x48_64;
            v14 = (uint64_t)v12->vt->vf82;
            VCALL(v13, 21)(v13, (void *)this + 140, 0, /*out rax*/ &v15) /* likely */;
            v16 = (uint64_t)u"SubmitSourceBuffer - PCM - LOOP_*";
        } else {
            this->f0x8c_32 = 64;
            v12 = (struct class_141e483c8 *)this->f0x38_64;
            v17 = (void *)this->f0x48_64;
            v14 = (uint64_t)v12->vt->vf82;
            VCALL(v17, 21)(v17, (void *)this + 140, 0, /*out rax*/ &v15) /* likely */;
            v16 = (uint64_t)u"SubmitSourceBuffer - PCM - LOOP_Never";
        }
    } else {
        if (v10 != 3) {
            this->vt->vf2__purecall(this) /* likely */;
            return 1;
        }
        *(uint128_u *)&this->f0x8c_32 = 0;
        *(uint128_u *)((void *)this + 156) = 0;
        *(uint128_u *)&this->f0xac_32 = 0;
        *(uint128_u *)&this->f0xbc_32 = 0;
        *(uint128_u *)((void *)this + 204) = 0;
        this->f0xdc_64 = 0;
        v18 = (struct s_140dd8be0_33 *)this->f0x80_64;
        this->f0x88_32 = 1;
        this->f0x94_64 = sub_140324960(v18->f0x70_32 << 14, 8) /* likely */;
        this->f0x90_32 = *(uint32_u *)(this->f0x80_64 + 112) << 14;
        v19 = *(ptr_u *)this->f0x10_64;
        if (v19 != NULL && (v19->f0x7c_8 & 0x10) != 0) {
            sub_140dd9d40(this, 0);
        }
        v20 = (struct class_141e483c8 *)this->f0x38_64;
        v21 = (void *)this->f0x48_64;
        v22 = (uint64_t)v20->vt->vf82;
        ((fn_t)v22)(v20, u"SubmitSourceBuffer - PCMRT", (uint32_t)VCALL(v21, 21)(v21, (void *)this + 140, 0) /* likely */) /* likely */;
        this->f0xc0_64 = sub_140324960(*(uint32_u *)(this->f0x80_64 + 112) << 14, 8) /* likely */;
        this->f0xbc_32 = *(uint32_u *)(this->f0x80_64 + 112) << 14;
        v23 = *(ptr_u *)this->f0x10_64;
        if (v23 != NULL && (v23->f0x7c_8 & 0x10) != 0) {
            sub_140dd9d40(this, 1);
        }
        v12 = (struct class_141e483c8 *)this->f0x38_64;
        v24 = (void *)this->f0x48_64;
        v14 = (uint64_t)v12->vt->vf82;
        VCALL(v24, 21)(v24, (void *)this + 184, 0, /*out rax*/ &v15) /* likely */;
        v16 = (uint64_t)u"SubmitSourceBuffer - PCMRT";
    }
    ((fn_t)v14)(v12, v16, (uint32_t)v15) /* likely */;
    this->vt->vf2__purecall(this) /* likely */;
    return 1;
}
