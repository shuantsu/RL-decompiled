/* class_141d26e00::vf38 @ 0x140a613a0
 * name: class_141d26e00::vf38 (vtable); C name class_141d26e00__vf38
 * 402 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a613dd sub_140300220
 *   0x140a6140e sub_1403029c0
 *   0x140a61425 sub_140300220
 *   0x140a6144a sub_140300650
 *   0x140a6146d sub_140300650
 *   0x140a614ac void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a614be sub_140520bc0
 *   0x140a614e3 (indirect)
 *   0x140a614fd (indirect)
 *   0x140a6150c sub_1417096b8
 *   0x140a61517 sub_14030d470
 *   0x140a6151c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d283a8 g_141d283a8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a613a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_1912 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a613a0_32) == 24, "");

struct s_140a613a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1963 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a613a0_33) == 16, "");

struct class_141d283a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a613a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a613a0_34) == 48, "");

// 0x140a613a0 class_141d26e00__vf38 (402 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf38(struct class_141d26e00 *this, uint64_t a2)
{
    struct s_140a613a0_32 *v1;
    uint32_t v2;
    struct class_141d283a8 *v3;
    void *v4, *v8, *v10;
    uint64_t v5, v7, v9;
    struct s_140a613a0_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v1 = (struct s_140a613a0_32 *)local_30;
        v2 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v1;
        if (v2 > 23) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141d283a8;
                v1->f0x8_64 = a2;
                v1->f0x10_64 = (uint64_t)this;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(&local_38);
            v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141d283a8;
                v3->f0x8_64 = a2;
                v3->f0x10_64 = (uint64_t)this;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d283a8;
    local_30 = a2;
    *(ptr_u *)local_28 = this;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v4 = (void *)this + 0x6128;
    v5 = sub_140520bc0(v4, a2);
    if (v5 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v7 = v6->f0x28_64;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 230)(v8, v7) /* likely */;
        }
        v9 = v6->f0x20_64;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 230)(v10, v9) /* likely */;
        }
        sub_14038f780();
    }
    sub_14030d470(v4, a2);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
