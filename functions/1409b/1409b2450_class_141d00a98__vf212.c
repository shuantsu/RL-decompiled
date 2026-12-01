/* class_141d00a98::vf212 @ 0x1409b2450
 * name: class_141d00a98::vf212 (vtable); C name class_141d00a98__vf212
 * 718 bytes, 9 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b24c4 sub_140979080
 *   0x1409b24d7 (indirect)
 *   0x1409b24ec sub_140979080
 *   0x1409b24ff sub_140979080
 *   0x1409b2512 sub_140979080
 *   0x1409b2579 (indirect)
 *   0x1409b258e sub_140983f60
 *   0x1409b25a1 (indirect)
 *   0x1409b25b6 sub_140979080
 *   0x1409b25c9 sub_140979080
 *   0x1409b25dc sub_140979080
 *   0x1409b2643 (indirect)
 *   0x1409b2658 sub_140983f60
 *   0x1409b266e (indirect)
 *   0x1409b2683 sub_140979080
 *   0x1409b2699 (indirect)
 *   0x1409b26ae sub_140979080
 *   0x1409b26c4 (indirect)
 *   0x1409b26d9 sub_140979080
 *   0x1409b26ef (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d00a98 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 212 of 0x141d00a98 vtable_141d00a98 [code]
 *   slot 212 of 0x141d01150 vtable_141d01150 [code]
 *   slot 212 of 0x141d01808 vtable_141d01808 [code]
 * interface:
 *   signature: void class_141d00a98__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b83a2, through class_141cfe248::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141d00a98; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_8, f0x358_64 */

struct s_1409b2450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_1) == 144, "");

struct s_1409b2450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_32) == 16, "");

struct s_140979080_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b2450_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_33) == 12, "");

struct s_1409b2450_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_34) == 12, "");

struct s_1409b2450_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_35) == 12, "");

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b2450_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_36) == 12, "");

struct s_1409b2450_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_37) == 12, "");

struct s_1409b2450_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2450_38) == 12, "");

// 0x1409b2450 class_141d00a98__vf212 (718 bytes)
// likely: that there is no result (heuristic)
void class_141d00a98__vf212(struct class_141d00a98 *this, struct s_1409b2450_1 *a2)
{
    uint8_t v1;
    struct s_1409b2450_32 *v2, *v5, *v10, *v13, *v18, *v21, *v24, *v27;
    struct s_140979080_0 *v3;
    void *v4, *v9, *v12, *v17, *v20, *v23, *v26, *v29;
    struct s_1409b2450_33 *v6;
    struct s_1409b2450_34 *v7;
    struct s_1409b2450_35 *v8;
    struct s_140983f60_0 *v11;
    struct s_1409b2450_36 *v14;
    struct s_1409b2450_37 *v15;
    struct s_1409b2450_38 *v16;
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

    v1 = this->f0x2c0_8;
    if (v1 == 0) {
        a2->f0x38_32 = 0;
    } else if (v1 == 1) {
        a2->f0x38_32 = 1;
    } else if (v1 == 2) {
        a2->f0x38_32 = 2;
    } else if (v1 == 3) {
        a2->f0x38_32 = 3;
    }
    v2 = (struct s_1409b2450_32 *)this->f0x358_64;
    v3 = (struct s_140979080_0 *)sub_140979080(local_68, (void *)this + 708);
    v4 = (void *)v2->f0x8_64;
    VCALL(v4, 8)(v4, v3) /* likely */;
    v5 = (struct s_1409b2450_32 *)this->f0x358_64;
    v6 = (struct s_1409b2450_33 *)sub_140979080(local_68, (void *)this + 744);
    v7 = (struct s_1409b2450_34 *)sub_140979080(local_5c, (void *)this + 732);
    v8 = (struct s_1409b2450_35 *)sub_140979080(local_50, (void *)this + 720);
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
    v10 = (struct s_1409b2450_32 *)this->f0x358_64;
    v11 = (struct s_140983f60_0 *)sub_140983f60(local_50, (void *)this + 756);
    v12 = (void *)v10->f0x8_64;
    VCALL(v12, 14)(v12, v11) /* likely */;
    v13 = (struct s_1409b2450_32 *)this->f0x358_64;
    v14 = (struct s_1409b2450_36 *)sub_140979080(local_50, (void *)this + 792);
    v15 = (struct s_1409b2450_37 *)sub_140979080(local_5c, (void *)this + 780);
    v16 = (struct s_1409b2450_38 *)sub_140979080(local_68, (void *)this + 768);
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
    v18 = (struct s_1409b2450_32 *)this->f0x358_64;
    v19 = (struct s_140983f60_0 *)sub_140983f60(local_50, (void *)this + 804);
    v20 = (void *)v18->f0x8_64;
    VCALL(v20, 16)(v20, v19) /* likely */;
    v21 = (struct s_1409b2450_32 *)this->f0x358_64;
    v22 = (struct s_140979080_0 *)sub_140979080(local_50, (void *)this + 816);
    v23 = (void *)v21->f0x8_64;
    VCALL(v23, 22)(v23, v22) /* likely */;
    v24 = (struct s_1409b2450_32 *)this->f0x358_64;
    v25 = (struct s_140979080_0 *)sub_140979080(local_50, (void *)this + 828);
    v26 = (void *)v24->f0x8_64;
    VCALL(v26, 18)(v26, v25) /* likely */;
    v27 = (struct s_1409b2450_32 *)this->f0x358_64;
    v28 = (struct s_140979080_0 *)sub_140979080(local_50, (void *)this + 840);
    v29 = (void *)v27->f0x8_64;
    VCALL(v29, 20)(v29, v28) /* likely */;
    a2->f0x88_64 = *(uint64_u *)(this->f0x358_64 + 8);
    return;
}
