/* class_141d09b88::vf1 @ 0x1409d26a0
 * name: class_141d09b88::vf1 (vtable); C name class_141d09b88__vf1
 * 421 bytes, 16 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d26cd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d26da sub_1405a7c60
 *   0x1409d277e sub_1405ae6e0
 *   0x1409d27b6 sub_140324820
 *   0x1409d27ca sub_1417096b8
 *   0x1409d27db class_141d2a258::class_141d2a258 (2)
 *   0x1409d27e8 sub_1417096b8
 *   0x1409d280b sub_140324820
 *   0x1409d281c sub_1417096b8
 *   0x1409d2821 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d09ba0 u"DrawTileCommand"
 * class: class_141d09b88 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09b88 vtable_141d09b88 [code]
 * interface:
 *   signature: i32@rax class_141d09b88__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09b88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_8 */

struct s_1409d26a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d26a0_32) == 112, "");

struct s_1409d26a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409d26a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d26a0_33) == 24, "");

struct s_1409d26a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d26a0_34) == 16, "");

// 0x1409d26a0 class_141d09b88__vf1 (421 bytes)
// likely: the result (heuristic)
int32_t class_141d09b88__vf1(struct class_141d09b88 *this)
{
    struct s_1409d26a0_32 *v1, *v9;
    uint64_t v2, v4, v7, v10;
    int32_t v3, v5;
    struct s_1409d26a0_34 *v6;
    struct s_1409d26a0_33 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1405a7c60(&shadow_0);
    v1 = (struct s_1409d26a0_32 *)this->f0x10_64;
    if ((int32_t)v1->f0x68_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1->f0x60_64 + v2;
            sub_1405ae6e0(&shadow_0, this->f0x8_64, v1->f0x0_64, *(uint32_u *)v4, *(uint32_u *)(v4 + 4), *(uint32_u *)(v4 + 8), *(uint32_u *)(v4 + 12), *(uint32_u *)(v4 + 16), *(uint32_u *)(v4 + 20), *(uint32_u *)(v4 + 24), *(uint32_u *)(v4 + 28), this->f0x18_32 & 1, *(uint32_u *)(v4 + 32));
            v5 = v3 + 1;
            v1 = (struct s_1409d26a0_32 *)this->f0x10_64;
            v2 = v2 + 36;
            v3 = v5;
        } while (v3 < (int32_t)v1->f0x68_32);
    }
    v6 = *(ptr_u *)(this->f0x8_64 + 16);
    if (v6 != NULL) {
        v6->f0x8_64 = 0;
        v7 = v6->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            v6->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    v8 = (struct s_1409d26a0_33 *)this->f0x8_64;
    if (v8 != NULL) {
        class_141d2a258__ctor_2((struct class_141d2a258 *)v8);
        sub_14038f780();
    }
    if ((this->f0x1c_8 & 8) == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 32;
    }
    v9 = (struct s_1409d26a0_32 *)this->f0x10_64;
    if (v9 != NULL) {
        v9->f0x68_64 = 0;
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            v9->f0x60_64 = 0;
        }
        sub_14038f780();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
