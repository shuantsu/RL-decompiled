/* class_141c07128::~class_141c07128 @ 0x140587a90
 * name: class_141c07128::~class_141c07128 (vtable); C name class_141c07128__dtor
 * 494 bytes, 28 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587ad1 sub_140300220
 *   0x140587b01 sub_1403029c0
 *   0x140587b18 sub_140300220
 *   0x140587b3d sub_140300650
 *   0x140587b47 sub_140300650
 *   0x140587b6a sub_140300650
 *   0x140587b85 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140587b9a (indirect)
 *   0x140587b9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140587bb8 sub_140324820
 *   0x140587be1 (indirect)
 *   0x140587bfe (indirect)
 *   0x140587c18 sub_140324820
 *   0x140587c41 (indirect)
 *   0x140587c5b (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c09780 u"DeleteResourceMem"
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c07128 g_141c07128 stored
 *   0x141c09768 g_141c09768 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * destructor of class_141c07128 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c07128__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07128; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x70_64, f0x80_64, f0x88_64, f0x178_64, f0x180_64 */

struct s_140587a90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140587a90_32) == 16, "");

struct s_140587a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_892 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140587a90_33) == 16, "");

struct class_141c09768; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140587a90 class_141c07128__dtor (494 bytes)
// likely: that there is no result (heuristic)
void class_141c07128__dtor(struct class_141c07128 *this)
{
    void *v1, *v5, *v10, *v12, *v15, *v17;
    struct s_140587a90_32 *v2;
    uint32_t v3, v6, v8;
    struct class_141c09768 *v4;
    uint64_t v7, v9, v11, v13, v14, v16;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141c07128;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = (void *)this->f0x70_64;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v1 != NULL) {
            VCALL(v1, 11)(v1, 1) /* likely */;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_38, &g_1424f6f60, 16);
        v2 = (struct s_140587a90_32 *)local_30;
        v3 = local_28 - (uint32_t)(uint64_t)v2;
        if (v3 > 15) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141c09768;
                v2->f0x8_64 = this->f0x70_64;
            }
            sub_140300650(local_38);
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(local_38);
            v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141c09768;
                v4->f0x8_64 = this->f0x70_64;
            }
            sub_140300650(local_20);
            sub_140300650(local_38);
        }
    }
    v5 = (void *)this + 144;
    v6 = 0;
    do {
        v7 = *(uint64_u *)v5;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        *(uint64_u *)v5 = 0;
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < 14);
    v9 = this->f0x180_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 225)(v10, v9) /* likely */;
    }
    v11 = this->f0x178_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 225)(v12, v11) /* likely */;
    }
    this->f0x88_64 = 0;
    v13 = this->f0x80_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141b7b2c0;
    v14 = this->f0x30_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 242)(v15, v14) /* likely */;
    }
    v16 = this->f0x28_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 226)(v17, v16) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
