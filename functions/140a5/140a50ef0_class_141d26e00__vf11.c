/* class_141d26e00::vf11 @ 0x140a50ef0
 * name: class_141d26e00::vf11 (vtable); C name class_141d26e00__vf11
 * 455 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a50f25 sub_1402d7bd0
 *   0x140a50f4d sub_140324c10
 *   0x140a50f67 sub_140b4a700
 *   0x140a50f97 sub_140300220
 *   0x140a50fc8 sub_1403029c0
 *   0x140a50fdf sub_140300220
 *   0x140a51008 sub_140300650
 *   0x140a5102f sub_140300650
 *   0x140a51076 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51099 sub_140301160
 *   0x140a5109e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d28168 g_141d28168 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4a700_0; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d58_64, f0x5d60_32, f0x5d64_32 */

struct s_140a50ef0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140b4a700_0 * */
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50ef0_32) == 32, "");

struct s_140a50ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1956 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50ef0_33) == 16, "");

struct class_141d28168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x140a50ef0 class_141d26e00__vf11 (455 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf11(struct class_141d26e00 *this, struct s_140b4a700_0 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    struct s_140a50ef0_32 *v7;
    uint32_t v8;
    struct class_141d28168 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x5d60_32;
    v2 = v1 + 1;
    this->f0x5d60_32 = v2;
    v3 = this->f0x5d64_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        this->f0x5d64_32 = v4;
        v5 = this->f0x5d58_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x5d58_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x5d58_64 + ((int64_t)v1 << 3)) = a2;
    v6 = sub_140b4a700(a2);
    if (v6 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_48, &g_1424f6f60, 32);
        v7 = (struct s_140a50ef0_32 *)local_40;
        v8 = local_38 - (uint32_t)(uint64_t)v7;
        if (v8 > 31) {
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)&g_141d28168;
                v7->f0x8_64 = (uint64_t)this;
                v7->f0x10_64 = (uint64_t)a2;
                v7->f0x18_64 = v6;
            }
        } else {
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v7->f0x8_32 = v8;
            }
            sub_1403029c0(&local_48);
            v9 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
            if (v9 != NULL) {
                v9->vt = (void *)&g_141d28168;
                v9->f0x8_64 = (uint64_t)this;
                v9->f0x10_64 = (uint64_t)a2;
                v9->f0x18_64 = v6;
            }
            sub_140300650(&local_30);
        }
        sub_140300650(&local_48);
        return;
    }
    local_30 = (uint64_t)&g_141d28168;
    local_28 = (uint64_t)this;
    local_20 = (uint64_t)a2;
    local_18 = v6;
    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    local_48 = (uint64_t)a2;
    local_40 = v6;
    sub_140301160((void *)this + 0x5d68, &shadow_0, &local_48, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
