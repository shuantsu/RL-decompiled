/* class_141c099c8::vf1 @ 0x14058d360
 * name: class_141c099c8::vf1 (vtable); C name class_141c099c8__vf1
 * 344 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058d381 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058d3ab (indirect)
 *   0x14058d3d6 (indirect)
 *   0x14058d3f1 (indirect)
 *   0x14058d40d memcpy (import)
 *   0x14058d437 (indirect)
 *   0x14058d451 (indirect)
 *   0x14058d46a (indirect)
 *   0x14058d487 sub_140324820
 *   0x14058d498 sub_1417096b8
 *   0x14058d4a1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c099c8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c099c8 vtable_141c099c8 [code]
 * interface:
 *   signature: i32@rax class_141c099c8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c099c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14058d360_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14058d360_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d360_32) == 32, "");

struct s_14058d360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d360_33) == 120, "");

// 0x14058d360 class_141c099c8__vf1 (344 bytes)
// likely: the result (heuristic)
int32_t class_141c099c8__vf1(struct class_141c099c8 *this)
{
    struct s_14058d360_32 *v1, *v9, *v10, *v17;
    uint32_t v2, v11;
    uint64_t v3, v7, v12, v18;
    bool v4, v13;
    void *v5, *v6, *v8, *v14, *v15, *v16;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_14058d360_32 *)this->f0x8_64;
    v2 = v1->f0x0_32;
    v3 = *(uint64_u *)(v1->f0x18_64 + 112);
    shadow_1 = v3;
    v4 = v3 == 0;
    if (!v4) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 199)(v5, v3) /* likely */;
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    v7 = VCALL(v6, 43)(v6, v3, v2, 1, &shadow_0, 0) /* likely */;
    if (!v4) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v3) /* likely */;
    }
    if (v7 != 0) {
        v9 = (struct s_14058d360_32 *)this->f0x8_64;
        memcpy(v7, v9->f0x8_64, (int64_t)(int32_t)v9->f0x10_32) /* likely */;
        v10 = (struct s_14058d360_32 *)this->f0x8_64;
        v11 = v10->f0x0_32;
        v12 = *(uint64_u *)(v10->f0x18_64 + 112);
        shadow_1 = v12;
        v13 = v12 == 0;
        if (!v13) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 199)(v14, v12) /* likely */;
        }
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 44)(v15, v12, v11, 0) /* likely */;
        if (!v13) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 225)(v16, v12) /* likely */;
        }
    }
    v17 = (struct s_14058d360_32 *)this->f0x8_64;
    if (v17 != NULL) {
        v17->f0x10_64 = 0;
        v18 = v17->f0x8_64;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            v17->f0x8_64 = 0;
        }
        sub_14038f780();
    }
    this->f0x8_64 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
