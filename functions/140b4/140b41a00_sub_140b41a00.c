/* sub_140b41a00 @ 0x140b41a00
 * 326 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b41a2f sub_140300220
 *   0x140b41a60 sub_1403029c0
 *   0x140b41a77 sub_140300220
 *   0x140b41a9c sub_140300650
 *   0x140b41abf sub_140300650
 *   0x140b41af9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b41b04 (indirect)
 *   0x140b41b23 (indirect)
 *   0x140b41b32 (indirect)
 *   0x140b41b35 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d50888 u"ParticleUpdateDataCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d50870 g_141d50870 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b41a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d40958; /* likely: a class, its layout is in types.h */

struct s_140b41a00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[248];
    uint64_t f0x100_64; /* struct class_2111 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41a00_0) == 264, "");

struct s_140b41a00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct class_2111 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140b41a00_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41a00_32) == 24, "");

struct s_140b41a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2196 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41a00_33) == 16, "");

struct class_141d50870; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b41a00 sub_140b41a00 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140b41a00(struct s_140b41a00_0 *a1, struct class_141d40958 *a2)
{
    struct class_141d40958 *v1;
    struct s_140b41a00_32 *v2;
    uint32_t v3;
    struct class_141d50870 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_38 = (uint64_t)&g_141d50870;
        local_30 = (uint64_t)a1;
        *(ptr_u *)local_28 = a2;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(a1, 31)(a1, u"ParticleUpdateDataCommand") /* likely */;
        v1 = (struct class_141d40958 *)a1->f0x100_64;
        if (v1 != a2 && v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        }
        a1->f0x100_64 = (uint64_t)a2;
        VCALL(a1, 14)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(&local_38, &g_1424f6f60, 24);
    v2 = (struct s_140b41a00_32 *)local_30;
    v3 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 23) {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141d50870;
            v2->f0x8_64 = (uint64_t)a1;
            v2->f0x10_64 = (uint64_t)a2;
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(&local_38);
        v4 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
        if (v4 != NULL) {
            v4->vt = (void *)&g_141d50870;
            v4->f0x8_64 = (uint64_t)a1;
            v4->f0x10_64 = (uint64_t)a2;
        }
        sub_140300650(local_20);
    }
    sub_140300650(&local_38);
    return;
}
