/* class_141d23ee8::class_141d23ee8 @ 0x140a08a70
 * name: class_141d23ee8::class_141d23ee8 (vtable); C name class_141d23ee8__ctor
 * 1035 bytes, 17 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2d50
 * calls:
 *   0x140a08abf class_141b8b9a0::class_141b8b9a0
 *   0x140a08ad9 sub_140434250
 *   0x140a08af3 sub_140550b60
 *   0x140a08b05 sub_140434250
 *   0x140a08c22 sub_140556be0
 *   0x140a08c4b sub_140300220
 *   0x140a08c7c sub_1403029c0
 *   0x140a08c93 sub_140300220
 *   0x140a08cb8 sub_140300650
 *   0x140a08cdb sub_140300650
 *   0x140a08d0d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a08d17 sub_140434250
 *   0x140a08e44 sub_140556be0
 *   0x140a08e49 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a08e59 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141d22168 g_141d22168 stored
 *   0x141d23ee8 g_141d23ee8 stored
 *   0x141d23f98 g_141d23f98 stored
 *   0x141d24018 g_141d24018 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * constructor candidate of class_141d23ee8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23ee8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23ee8; /* likely: a class, its layout is in types.h */

struct s_140a08a70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08a70_32) == 24, "");

struct s_140a08a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1877 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08a70_33) == 16, "");

struct class_141d24018; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a08a70 class_141d23ee8__ctor (1035 bytes)
// likely: the result (heuristic)
struct class_141d23ee8 *class_141d23ee8__ctor(struct class_141d23ee8 *this, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3, v5, v10;
    bool v4;
    uint8_t v6;
    struct s_140a08a70_32 *v7;
    uint32_t v8;
    struct class_141d24018 *v9;
    uint8_t local_118[16];
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f5;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];

    local_100 = (uint64_t)this;
    this->vt = (void *)&g_141d22168;
    v1 = (void *)this + 8;
    *(ptr_u *)local_118 = v1;
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)v1);
    *(ptr_u *)v1 = (void *)&g_141b8bcf8;
    v2 = (void *)this + 640;
    sub_140434250(v2);
    this->vt = (void *)&g_141d23ee8;
    *(ptr_u *)v1 = (void *)&g_141d23f98;
    if ((uint32_t)sub_140550b60() == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_f0 = (uint64_t)&g_141d24018;
            local_e8 = (uint64_t)v1;
            local_e0 = a2;
            *(uint32_u *)local_118 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140434250(&local_d8);
            v3 = a2 + 8;
            v4 = a2 == 0;
            v5 = v4 ? 0 : v3;
            *(uint64_u *)local_c8 = v5;
            *(uint16_u *)&local_c8[8] = 8192;
            *(uint8_t *)&local_c8[10] = 3;
            *(uint8_t *)&local_c8[11] = local_f5;
            *(uint32_u *)&local_c8[12] = 0;
            *(uint64_u *)local_118 = v5;
            *(uint16_u *)&local_118[8] = 8204;
            *(uint8_t *)&local_118[10] = 2;
            *(uint32_u *)&local_118[12] = 0;
            *(uint128_u *)(local_38 + ((uint64_t)*(uint32_u *)local_58 << 4) - 96) = *(uint128_u *)local_118;
            *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
            *(uint16_u *)&local_b8[8] = 8212;
            *(uint8_t *)&local_b8[10] = 5;
            v6 = local_f5;
            *(uint32_u *)&local_b8[12] = 0;
            *(uint16_u *)&local_a8[8] = 8216;
            *(uint8_t *)&local_a8[10] = 5;
            *(uint32_u *)&local_a8[12] = 0;
            *(uint8_t *)&local_b8[11] = v6;
            *(uint8_t *)&local_a8[11] = local_f5;
            if (v4) {
                *(uint64_u *)local_b8 = 0;
                *(uint64_u *)local_a8 = 0;
                v3 = 0;
            } else {
                *(uint64_u *)local_b8 = v3;
                *(uint64_u *)local_a8 = v3;
            }
            *(uint64_u *)&local_48[8] = v3;
            *(uint16_u *)local_38 = 8220;
            *(uint8_t *)&local_38[2] = 8;
            *(uint8_t *)&local_38[3] = local_f5;
            *(uint32_u *)&local_38[4] = 0;
            *(uint128_u *)v2 = local_d8;
            *(uint128_u *)((void *)this + 656) = *(uint128_u *)local_c8;
            *(uint128_u *)((void *)this + 672) = *(uint128_u *)local_b8;
            *(uint128_u *)((void *)this + 688) = *(uint128_u *)local_a8;
            *(uint128_u *)((void *)this + 704) = local_98;
            *(uint128_u *)((void *)this + 720) = local_88;
            *(uint128_u *)((void *)this + 736) = local_78;
            *(uint128_u *)((void *)this + 752) = local_68;
            *(uint128_u *)((void *)this + 768) = *(uint128_u *)local_58;
            *(uint128_u *)((void *)this + 784) = *(uint128_u *)local_48;
            *(uint64_u *)((void *)this + 800) = *(uint64_u *)local_38;
            sub_140556be0(v1);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_118, &g_1424f6f60, 24);
            v7 = *(ptr_u *)&local_118[8];
            v8 = local_108 - (uint32_t)(uint64_t)v7;
            if (v8 > 23) {
                if (v7 != NULL) {
                    v7->f0x0_64 = (uint64_t)&g_141d24018;
                    v7->f0x8_64 = (uint64_t)v1;
                    v7->f0x10_64 = a2;
                }
            } else {
                if (v7 != NULL) {
                    v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v7->f0x8_32 = v8;
                }
                sub_1403029c0(local_118);
                v9 = *(ptr_u *)(sub_140300220(&local_f0, &g_1424f6f60, 24) + 8);
                if (v9 != NULL) {
                    v9->vt = (void *)&g_141d24018;
                    v9->f0x8_64 = (uint64_t)v1;
                    v9->f0x10_64 = a2;
                }
                sub_140300650(&local_f0);
            }
            sub_140300650(local_118);
        }
    } else {
        sub_140434250(&local_d8);
        v10 = a2 == 0 ? 0 : a2 + 8;
        *(uint64_u *)local_c8 = v10;
        *(uint16_u *)&local_c8[8] = 8192;
        *(uint8_t *)&local_c8[10] = 3;
        *(uint8_t *)&local_c8[11] = local_f5;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint64_u *)local_118 = v10;
        *(uint16_u *)&local_118[8] = 8204;
        *(uint8_t *)&local_118[10] = 2;
        *(uint32_u *)&local_118[12] = 0;
        *(uint128_u *)(local_38 + ((uint64_t)*(uint32_u *)local_58 << 4) - 96) = *(uint128_u *)local_118;
        *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
        *(uint64_u *)local_b8 = v10;
        *(uint16_u *)&local_b8[8] = 8212;
        *(uint8_t *)&local_b8[10] = 5;
        *(uint8_t *)&local_b8[11] = local_f5;
        *(uint32_u *)&local_b8[12] = 0;
        *(uint64_u *)local_a8 = v10;
        *(uint16_u *)&local_a8[8] = 8216;
        *(uint8_t *)&local_a8[10] = 5;
        *(uint8_t *)&local_a8[11] = local_f5;
        *(uint32_u *)&local_a8[12] = 0;
        *(uint64_u *)&local_48[8] = v10;
        *(uint16_u *)local_38 = 8220;
        *(uint8_t *)&local_38[2] = 8;
        *(uint8_t *)&local_38[3] = local_f5;
        *(uint32_u *)&local_38[4] = 0;
        *(uint128_u *)v2 = local_d8;
        *(uint128_u *)((void *)this + 656) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)this + 672) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)this + 688) = *(uint128_u *)local_a8;
        *(uint128_u *)((void *)this + 704) = local_98;
        *(uint128_u *)((void *)this + 720) = local_88;
        *(uint128_u *)((void *)this + 736) = local_78;
        *(uint128_u *)((void *)this + 752) = local_68;
        *(uint128_u *)((void *)this + 768) = *(uint128_u *)local_58;
        *(uint128_u *)((void *)this + 784) = *(uint128_u *)local_48;
        *(uint64_u *)((void *)this + 800) = *(uint64_u *)local_38;
        sub_140556be0(v1);
    }
    return this;
}
