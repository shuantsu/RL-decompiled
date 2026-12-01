/* class_141d308c0::vf55 @ 0x140abc3e0
 * name: class_141d308c0::vf55 (vtable); C name class_141d308c0__vf55
 * 930 bytes, 31 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abc3f5 class_141d30380::vf55
 *   0x140abc412 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140abc506 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d308c0 (slot 55, overrides class_141d30380::vf55) [likely]
 * vtable slots:
 *   slot 55 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: i32@rax class_141d308c0__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d308c0::vf42 at 0x140abd6e4, through class_141d308c0::vf55
 * virtual caller (likely): class_141d308c0::vf44 at 0x140ac0600, through class_141d308c0::vf55
 * virtual caller (likely): class_141d308c0::vf43 at 0x140ad3691, through class_141d308c0::vf55
 */
struct s_140abc3e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[60];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[44];
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[51];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[228];
            uint64_t f0xe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc3e0_1) == 236, "");

struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x30_32, f0x178_64, f0x1a8_64, f0x1b0_64, f0x1c4_32, f0x1c8_32, f0x1cc_32 */

struct s_140abc3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140abc3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc3e0_32) == 112, "");

struct s_140abc3e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[3];
            uint8_t f0x7b_8;
            uint8_t _pad_0x7c[4];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[95];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc3e0_33) == 232, "");

struct s_140abc3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140abc3e0_35 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc3e0_34) == 584, "");

struct s_140abc3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc3e0_35) == 184, "");

// 0x140abc3e0 class_141d308c0__vf55 (930 bytes)
// likely: the result (heuristic)
int32_t class_141d308c0__vf55(struct class_141d308c0 *this, struct s_140abc3e0_1 *a2)
{
    struct s_140abc3e0_32 *v1;
    struct s_140abc3e0_34 *v2, *v6;
    float v3, v4, v5, v8, v9, v10;
    struct s_140abc3e0_35 *v7;
    void *v11;
    uint8_t v12;

    if ((uint32_t)class_141d30380__vf55((struct class_141d30380 *)this, a2) == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140abc3e0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x64_8 & 1) == 0) {
        return 0;
    }
    this->f0x1a8_64 = *(uint64_u *)(v1->f0x68_64 + 112);
    a2->f0x8_32 = 3;
    a2->f0xb8_64 = 0;
    a2->f0xd0_32 = (*(uint32_u *)(v1->f0x68_64 + 128) >> 13) & 1;
    a2->f0xc0_32 = *(uint8_t *)(v1->f0x68_64 + 123);
    a2->f0xc4_32 = this->f0x30_32;
    a2->f0xc8_32 = *(uint32_u *)(v1->f0x68_64 + 224);
    a2->f0xcc_32 = *(uint32_u *)(v1->f0x68_64 + 228);
    a2->f0xd4_32 = this->f0x1c8_32;
    a2->f0xdc_32 = this->f0x1c4_32;
    a2->f0xd8_8 = *(uint8_t *)(this->f0x1b0_64 + 132);
    a2->f0x48_32 = 0x3f800000;
    a2->f0x4c_32 = 0x3f800000;
    a2->f0x50_32 = 0x3f800000;
    if (this->f0x10_64 != 0) {
        if (*(uint32_u *)&g_1423c1728 != 1) {
            AK__TempAlloc__DumpTempAllocsToFile();
        }
        if ((*(uint8_t *)(*(uint64_u *)(this->f0x20_64 + 104) + 128) & 4) == 0) {
            if (this->f0x1cc_32 == 0) {
                v2 = (struct s_140abc3e0_34 *)this->f0x10_64;
                v3 = v2->f0x238_f32;
                v4 = v3 * v2->f0x244_f32 * a2->f0x50_f32;
                v5 = v3 * v2->f0x23c_f32 * a2->f0x48_f32;
                a2->f0x4c_f32 = v3 * v2->f0x240_f32 * a2->f0x4c_f32;
                a2->f0x50_f32 = v4;
                a2->f0x48_f32 = v5;
            }
            v6 = (struct s_140abc3e0_34 *)this->f0x10_64;
            v7 = (struct s_140abc3e0_35 *)v6->f0x90_64;
            if (v7 != NULL && (v6->f0x190_32 & 0x1000000) == 0) {
                v8 = v7->f0xa8_f32;
                v9 = v8 * v7->f0xb4_f32 * a2->f0x50_f32;
                v10 = v8 * v7->f0xac_f32 * a2->f0x48_f32;
                a2->f0x4c_f32 = v8 * v7->f0xb0_f32 * a2->f0x4c_f32;
                a2->f0x50_f32 = v9;
                a2->f0x48_f32 = v10;
            }
        }
    }
    if (*(uint8_t *)(this->f0x1b0_64 + 133) != 0) {
        return 1;
    }
    v11 = (void *)this->f0x178_64;
    if (v11 == NULL || (*(uint8_t *)(v11 + 96) & 0x40) == 0) {
        return 1;
    }
    a2->f0x84_8 = *(uint8_t *)(v11 + 112);
    if (*(uint8_t *)(this->f0x178_64 + 112) == 0) {
        return 1;
    }
    a2->f0x80_32 = 1;
    v12 = *(uint8_t *)(this->f0x178_64 + 112);
    if (v12 <= 6) {
        switch ((uint64_t)v12) {
        case 0: case 3:
            break;
        case 1:
            a2->f0xe0_64 = 0x3f800000;
            a2->f0xe8_32 = 0;
            return 1;
        case 2:
            a2->f0xe0_32 = 0;
            a2->f0xe4_64 = 0x3f800000;
            return 1;
        case 4:
            a2->f0xe0_32 = 0xbf800000;
            a2->f0xe4_64 = 0;
            return 1;
        case 5:
            a2->f0xe0_32 = 0;
            a2->f0xe4_32 = 0xbf800000;
            a2->f0xe8_32 = 0;
            return 1;
        case 6:
            a2->f0xe0_64 = 0;
            a2->f0xe8_32 = 0xbf800000;
            return 1;
        default:
            __unreachable();
        }
    }
    a2->f0xe0_64 = 0;
    a2->f0xe8_32 = 0x3f800000;
    return 1;
}
