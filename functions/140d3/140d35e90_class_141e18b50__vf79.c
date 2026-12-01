/* class_141e18b50::vf79 @ 0x140d35e90
 * name: class_141e18b50::vf79 (vtable); C name class_141e18b50__vf79
 * 485 bytes, 30 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d35e9b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140d35eb7 SteamInternal_ContextInit (import)
 *   0x140d35f51 sub_140c1f5a0
 *   0x140d35f5d sub_140c27c10
 *   0x140d35fa8 (indirect)
 *   0x140d35fe2 sub_14030d350
 *   0x140d35ff0 sub_14030d350
 *   0x140d3602a (indirect)
 *   0x140d36059 Sleep (import)
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d84450 u"IpDrv"
 *   0x141e13cf0 u"Steam sockets closed"
 * globals:
 *   0x142382430 g_142382430 arg
 *   0x14250add0 g_14250add0 read|write 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250ddc8 g_14250ddc8 read|write 8
 * class: class_141e18b50 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141e18b50__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18b50; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x78_32 */

struct s_140d35e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35e90_32) == 16, "");

struct s_140d35e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35e90_33) == 60, "");

struct s_140d35e90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d35e90_35 * */
    uint8_t _pad_0x58[45488];
    uint64_t f0xb208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35e90_34) == 45584, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d35e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d35e90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35e90_35) == 136, "");

struct s_140d35e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35e90_36) == 72, "");

struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x140d35e90 class_141e18b50__vf79 (485 bytes)
// likely: that there is no result (heuristic)
void class_141e18b50__vf79(struct class_141e18b50 *this)
{
    struct class_141e187a0 *v1;
    int32_t v2, v6;
    int64_t v3, v7;
    uint32_t v4;
    uint64_t v5;
    struct s_140d35e90_34 *v8;
    void *v9;
    struct s_140d35e90_35 *v10;
    struct class_141e19490 *v11;
    struct class_141e187a0 *v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_14250ddc8;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382430) /* likely */ + 8) == 0) {
        return;
    }
    v2 = v1->f0x10_32 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        v5 = v3 << 3;
        *(uint32_u *)(*(uint64_u *)(v1->f0x8_64 + v5) + 56) = 1;
        v6 = this->f0xc8_32 - 1;
        if (v6 >= 0) {
            v7 = v6;
            do {
                v8 = *(ptr_u *)(this->f0xc0_64 + (v7 << 3));
                if (v8 == NULL) goto continue_b16;
                if (*(uint64_u *)&g_14250add0 == 0) {
                    *(uint64_u *)&g_14250add0 = sub_140c1f5a0(u"IpDrv");
                    sub_140c27c10();
                }
                v9 = *(ptr_u *)&g_14250add0;
                if (v9 != NULL) {
                    v10 = (struct s_140d35e90_35 *)v8->f0x50_64;
                    if (v10 == NULL) goto continue_b16;
                    while (v10 != v9) {
                        v10 = (struct s_140d35e90_35 *)v10->f0x80_64;
                        if (v10 == NULL) goto continue_b16;
                    }
                }
                if (v8->f0xb208_64 == *(uint64_u *)(v1->f0x8_64 + v5)) {
                    VCALL(v8, 93)(v8, u"Steam sockets closed") /* likely */;
                    v4 = 1;
                }
            continue_b16:
                v7 = v7 - 1;
            } while (v7 > -1);
        }
        *(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + v5) + 64) = 0;
        shadow_1 = *(uint64_u *)(v1->f0x8_64 + v5);
        sub_14030d350((void *)v1 + 8, &shadow_1);
        sub_14030d350((void *)v1 + 24, &shadow_1);
        if (v1->f0x78_32 == 0 || v1->f0x10_32 != 0) goto continue_b24;
        v11 = *(ptr_u *)&g_14250dd08;
        if (v11 != NULL) {
            v11->f0xd8_64 = 0;
        }
        v12 = *(ptr_u *)&g_14250ddc8;
        if (v12 != NULL) {
            v12->vt->vf0_deleting_dtor(v12, 1) /* likely */;
            *(uint64_u *)&g_14250ddc8 = 0;
        }
    continue_b24:
        v3 = v3 - 1;
    } while (v3 > -1);
    if (v4 != 0) {
        Sleep(0.1f) /* likely */;
    }
    return;
}
