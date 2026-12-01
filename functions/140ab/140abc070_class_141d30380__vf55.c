/* class_141d30380::vf55 @ 0x140abc070
 * name: class_141d30380::vf55 (vtable); C name class_141d30380__vf55
 * 871 bytes, 22 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abc0a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abc1cf sub_1402d7c50
 *   0x140abc1da sub_1402d5360
 *   0x140abc1ea memcpy (import)
 *   0x140abc1fa sub_14044c140
 *   0x140abc20a sub_1402d55f0
 *   0x140abc21d memcpy (import)
 *   0x140abc361 sub_140520bc0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 55, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 55 of 0x141d30380 vtable_141d30380 [code]
 *   slot 55 of 0x141d39798 vtable_141d39798 [code]
 * interface:
 *   signature: i32@rax class_141d30380__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x34_32, f0x3c_32, f0x50_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x128_32, f0x178_64 */

struct s_140abc070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_1) == 192, "");

struct s_140abc070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140abc070_35 * */
    uint8_t _pad_0x70[96];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_32) == 212, "");

struct s_140abc070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140abc070_34 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_33) == 584, "");

struct s_140abc070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_34) == 184, "");

struct s_140abc070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[108];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint64_t f0x114_64;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_35) == 288, "");

struct s_140abc070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[11];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_36) == 128, "");

struct s_140abc070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc070_37) == 208, "");

// 0x140abc070 class_141d30380__vf55 (871 bytes)
// likely: the result (heuristic)
int32_t class_141d30380__vf55(struct class_141d30380 *this, struct s_140abc070_1 *a2)
{
    struct s_140abc070_32 *v1;
    struct s_140abc070_33 *v2, *v7;
    float v3, v4, v5, v6, v9, v10, v11;
    struct s_140abc070_34 *v8;
    uint32_t v12, v15;
    int32_t v13, v18;
    struct s_140abc070_35 *v14, *v16, *v19, *v20;
    void *v17;

    if (this->f0x8_64 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140abc070_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x64_8 & 1) == 0) {
        return 0;
    }
    a2->f0x8_32 = 0;
    a2->f0xc_32 = this->f0x124_32;
    a2->f0x10_32 = this->f0x120_32;
    a2->f0x54_32 = this->f0x50_32;
    a2->f0x48_32 = 0x3f800000;
    a2->f0x4c_32 = 0x3f800000;
    a2->f0x50_32 = 0x3f800000;
    v2 = (struct s_140abc070_33 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x238_f32;
        v4 = v3 * v2->f0x240_f32 * a2->f0x4c_f32;
        v5 = v3 * v2->f0x244_f32 * a2->f0x50_f32;
        v6 = v3 * v2->f0x23c_f32 * a2->f0x48_f32;
        a2->f0x4c_f32 = v4;
        a2->f0x50_f32 = v5;
        a2->f0x48_f32 = v6;
        v7 = (struct s_140abc070_33 *)this->f0x10_64;
        v8 = (struct s_140abc070_34 *)v7->f0x90_64;
        if (v8 != NULL && (v7->f0x190_32 & 0x1000000) == 0) {
            v9 = v8->f0xa8_f32;
            v10 = v5 * (v9 * v8->f0xb4_f32);
            v11 = v9 * v8->f0xac_f32 * v6;
            a2->f0x4c_f32 = v9 * v8->f0xb0_f32 * v4;
            a2->f0x50_f32 = v10;
            a2->f0x48_f32 = v11;
        }
    }
    v12 = this->f0x128_32;
    v13 = v12 * this->f0x120_32;
    sub_1402d7c50((void *)a2 + 24, (uint32_t)v13);
    sub_1402d5360((void *)a2 + 24, (uint32_t)v13);
    memcpy(a2->f0x18_64, this->f0x58_64, (int64_t)v13) /* likely */;
    sub_14044c140((void *)a2 + 40, this->f0x128_32);
    sub_1402d55f0((void *)a2 + 40, this->f0x128_32);
    memcpy(a2->f0x28_64, this->f0x60_64, (int64_t)(int32_t)(v12 << 1)) /* likely */;
    a2->f0xb8_64 = 0;
    v14 = (struct s_140abc070_35 *)v1->f0x68_64;
    if ((v14->f0x80_32 & 0x10000) == 0) {
        v15 = 0xffffffff;
    } else {
        v15 = v14->f0x100_32;
    }
    a2->f0x88_32 = v15;
    a2->f0x70_8 = *(uint8_t *)(v1->f0x68_64 + 120);
    a2->f0x74_32 = (*(uint32_u *)(v1->f0x68_64 + 128) >> 2) & 1;
    a2->f0x78_32 = *(uint32_u *)(v1->f0x68_64 + 128) & 1;
    a2->f0x7c_32 = (*(uint32_u *)(v1->f0x68_64 + 128) >> 1) & 1;
    a2->f0x8c_32 = *(uint8_t *)(this->f0x8_64 + 108);
    a2->f0x94_32 = this->f0x34_32;
    a2->f0x98_32 = this->f0x3c_32;
    a2->f0x58_32 = (*(uint32_u *)(v1->f0x68_64 + 128) >> 15) & 1;
    a2->f0x5c_32 = *(uint32_u *)(v1->f0x68_64 + 252);
    v16 = (struct s_140abc070_35 *)v1->f0x68_64;
    a2->f0x60_64 = v16->f0xf0_64;
    a2->f0x68_32 = v16->f0xf8_32;
    a2->f0x80_32 = 0;
    v17 = (void *)this->f0x178_64;
    if (v17 != NULL && (*(uint8_t *)(v17 + 96) & 0x40) != 0) {
        a2->f0x84_8 = *(uint8_t *)(v17 + 112);
        if (*(uint8_t *)(this->f0x178_64 + 112) != 0) {
            a2->f0x80_32 = 1;
        }
    }
    v18 = v1->f0xd0_32;
    if (v18 >= 1) {
        a2->f0x90_32 = *(uint32_u *)sub_140520bc0((void *)this + 104, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 120) + 200) + ((int64_t)v18 << 3) - 8));
    }
    a2->f0x9c_8 = *(uint8_t *)(v1->f0x68_64 + 124);
    v19 = (struct s_140abc070_35 *)v1->f0x68_64;
    a2->f0xa0_64 = v19->f0x108_64;
    a2->f0xa8_32 = v19->f0x110_32;
    v20 = (struct s_140abc070_35 *)v1->f0x68_64;
    a2->f0xac_64 = v20->f0x114_64;
    a2->f0xb4_32 = v20->f0x11c_32;
    return 1;
}
