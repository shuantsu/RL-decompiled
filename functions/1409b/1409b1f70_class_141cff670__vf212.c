/* class_141cff670::vf212 @ 0x1409b1f70
 * name: class_141cff670::vf212 (vtable); C name class_141cff670__vf212
 * 755 bytes, 9 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b1fe4 sub_140979080
 *   0x1409b1ff7 (indirect)
 *   0x1409b200c sub_140979080
 *   0x1409b201f sub_140979080
 *   0x1409b2032 sub_140979080
 *   0x1409b2099 (indirect)
 *   0x1409b20ae sub_140983f60
 *   0x1409b20c1 (indirect)
 *   0x1409b20d6 sub_140979080
 *   0x1409b20e9 sub_140979080
 *   0x1409b20fc sub_140979080
 *   0x1409b2163 (indirect)
 *   0x1409b2178 sub_140983f60
 *   0x1409b218e (indirect)
 *   0x1409b21a3 sub_140979080
 *   0x1409b21b9 (indirect)
 *   0x1409b21ce sub_140979080
 *   0x1409b21e4 (indirect)
 *   0x1409b21f9 sub_140979080
 *   0x1409b220f (indirect)
 *   0x1409b2231 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cff670 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141cff670 vtable_141cff670 [code]
 * interface:
 *   signature: void class_141cff670__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b83a2, through class_141cfe248::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141cff670; /* likely: a class, its layout is in types.h; fields used here: f0x2dc_8, f0x370_32, f0x378_64 */

struct s_1409b1f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_1) == 144, "");

struct s_1409b1f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_32) == 16, "");

struct s_140979080_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b1f70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_33) == 12, "");

struct s_1409b1f70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_34) == 12, "");

struct s_1409b1f70_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_35) == 12, "");

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b1f70_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_36) == 12, "");

struct s_1409b1f70_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_37) == 12, "");

struct s_1409b1f70_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1f70_38) == 12, "");

// 0x1409b1f70 class_141cff670__vf212 (755 bytes)
// likely: that there is no result (heuristic)
void class_141cff670__vf212(struct class_141cff670 *this, struct s_1409b1f70_1 *a2)
{
    uint8_t v1;
    struct s_1409b1f70_32 *v2, *v5, *v10, *v13, *v18, *v21, *v24, *v27;
    struct s_140979080_0 *v3;
    void *v4, *v9, *v12, *v17, *v20, *v23, *v26, *v29, *v30;
    struct s_1409b1f70_33 *v6;
    struct s_1409b1f70_34 *v7;
    struct s_1409b1f70_35 *v8;
    struct s_140983f60_0 *v11;
    struct s_1409b1f70_36 *v14;
    struct s_1409b1f70_37 *v15;
    struct s_1409b1f70_38 *v16;
    struct s_140983f60_0 *v19;
    struct s_140979080_0 *v22;
    struct s_140979080_0 *v25;
    struct s_140979080_0 *v28;
    uint8_t local_68[12];
    uint8_t local_5c[12];
    uint8_t local_50[12];
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = this->f0x2dc_8;
    if (v1 == 0) {
        a2->f0x38_32 = 0;
    } else if (v1 == 1) {
        a2->f0x38_32 = 1;
    } else if (v1 == 2) {
        a2->f0x38_32 = 2;
    } else if (v1 == 3) {
        a2->f0x38_32 = 3;
    }
    v2 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v3 = (struct s_140979080_0 *)sub_140979080(local_68, (void *)this + 736);
    v4 = (void *)v2->f0x8_64;
    VCALL(v4, 8)(v4, v3) /* likely */;
    v5 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v6 = (struct s_1409b1f70_33 *)sub_140979080(local_68, (void *)this + 772);
    v7 = (struct s_1409b1f70_34 *)sub_140979080(local_5c, (void *)this + 760);
    v8 = (struct s_1409b1f70_35 *)sub_140979080(local_50, (void *)this + 748);
    local_44 = v8->f0x0_32;
    local_40 = v8->f0x4_32;
    local_3c = v8->f0x8_32;
    local_38 = v7->f0x0_32;
    local_34 = v7->f0x4_32;
    local_30 = v7->f0x8_32;
    local_2c = v6->f0x0_32;
    local_28 = v6->f0x4_32;
    local_24 = v6->f0x8_32;
    v9 = (void *)v5->f0x8_64;
    VCALL(v9, 10)(v9, &local_44) /* likely */;
    v10 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v11 = (struct s_140983f60_0 *)sub_140983f60(local_50, (void *)this + 784);
    v12 = (void *)v10->f0x8_64;
    VCALL(v12, 14)(v12, v11) /* likely */;
    v13 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v14 = (struct s_1409b1f70_36 *)sub_140979080(local_50, (void *)this + 820);
    v15 = (struct s_1409b1f70_37 *)sub_140979080(local_5c, (void *)this + 808);
    v16 = (struct s_1409b1f70_38 *)sub_140979080(local_68, (void *)this + 796);
    local_44 = v16->f0x0_32;
    local_40 = v16->f0x4_32;
    local_3c = v16->f0x8_32;
    local_38 = v15->f0x0_32;
    local_34 = v15->f0x4_32;
    local_30 = v15->f0x8_32;
    local_2c = v14->f0x0_32;
    local_28 = v14->f0x4_32;
    local_24 = v14->f0x8_32;
    v17 = (void *)v13->f0x8_64;
    VCALL(v17, 12)(v17, &local_44) /* likely */;
    v18 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v19 = (struct s_140983f60_0 *)sub_140983f60(local_50, (void *)this + 832);
    v20 = (void *)v18->f0x8_64;
    VCALL(v20, 16)(v20, v19) /* likely */;
    v21 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v22 = (struct s_140979080_0 *)sub_140979080(local_50, (void *)this + 844);
    v23 = (void *)v21->f0x8_64;
    VCALL(v23, 22)(v23, v22) /* likely */;
    v24 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v25 = (struct s_140979080_0 *)sub_140979080(local_50, (void *)this + 856);
    v26 = (void *)v24->f0x8_64;
    VCALL(v26, 18)(v26, v25) /* likely */;
    v27 = (struct s_1409b1f70_32 *)this->f0x378_64;
    v28 = (struct s_140979080_0 *)sub_140979080(local_50, (void *)this + 868);
    v29 = (void *)v27->f0x8_64;
    VCALL(v29, 20)(v29, v28) /* likely */;
    v30 = *(ptr_u *)(this->f0x378_64 + 8);
    VCALL(v30, 24)(v30, this->f0x370_f32 * 0.02f) /* likely */;
    a2->f0x88_64 = *(uint64_u *)(this->f0x378_64 + 8);
    return;
}
