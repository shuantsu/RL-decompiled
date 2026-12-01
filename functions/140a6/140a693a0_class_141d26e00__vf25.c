/* class_141d26e00::vf25 @ 0x140a693a0
 * name: class_141d26e00::vf25 (vtable); C name class_141d26e00__vf25
 * 494 bytes, 17 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8d30
 * calls:
 *   0x140a693cc sub_14038f5c0
 *   0x140a6940f sub_14048e640
 *   0x140a6943a sub_140300220
 *   0x140a6946b sub_1403029c0
 *   0x140a69482 sub_140300220
 *   0x140a694af sub_140300650
 *   0x140a694da sub_140300650
 *   0x140a6951e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a6952d sub_140520bc0
 *   0x140a6953f sub_1417096b8
 *   0x140a69565 sub_140301160
 *   0x140a6956a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27e30 g_141d27e30 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 25, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 25 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf25(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048e640_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_14048e640_0; /* likely: accessed elsewhere (types.h) */

struct s_140a693a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_14048e640_1 * */
            uint64_t f0x18_64; /* struct s_14048e640_0 * */
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a693a0_32) == 40, "");

struct s_140a693a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1945 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a693a0_33) == 16, "");

struct class_141d27e30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x140a693a0 class_141d26e00__vf25 (494 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf25(struct class_141d26e00 *this, struct s_14048e640_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14048e640_0 *v1;
    struct s_14048e640_0 *v2;
    void *v3;
    struct s_140a693a0_32 *v4;
    uint32_t v5;
    struct class_141d27e30 *v6;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_14048e640_0 *)sub_14038f5c0(96) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14048e640_0 *)sub_14048e640(v1, a2, a3, a4, a5, a6, a7);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_40 = (uint64_t)&g_141d27e30;
        local_38 = (uint64_t)this;
        local_30 = (uint64_t)a2;
        local_28 = (uint64_t)v2;
        local_20 = a3;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v3 = (void *)this + 0x5ef0;
        if (sub_140520bc0(v3, a2) != 0) {
            sub_14038f780();
        }
        local_58 = (uint64_t)a2;
        local_50 = (uint64_t)v2;
        sub_140301160(v3, shadow_1, &local_58, 0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_58, &g_1424f6f60, 40);
        v4 = (struct s_140a693a0_32 *)local_50;
        v5 = local_48 - (uint32_t)(uint64_t)v4;
        if (v5 > 39) {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141d27e30;
                v4->f0x8_64 = (uint64_t)this;
                v4->f0x10_64 = (uint64_t)a2;
                v4->f0x18_64 = (uint64_t)v2;
                v4->f0x20_64 = a3;
            }
        } else {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v4->f0x8_32 = v5;
            }
            sub_1403029c0(&local_58);
            v6 = *(ptr_u *)(sub_140300220(&local_40, &g_1424f6f60, 40) + 8);
            if (v6 != NULL) {
                v6->vt = (void *)&g_141d27e30;
                v6->f0x8_64 = (uint64_t)this;
                v6->f0x10_64 = (uint64_t)a2;
                v6->f0x18_64 = (uint64_t)v2;
                v6->f0x20_64 = a3;
            }
            sub_140300650(&local_40);
        }
        sub_140300650(&local_58);
    }
    return;
}
