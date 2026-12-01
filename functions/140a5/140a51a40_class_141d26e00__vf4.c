/* class_141d26e00::vf4 @ 0x140a51a40
 * name: class_141d26e00::vf4 (vtable); C name class_141d26e00__vf4
 * 424 bytes, 24 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a51a66 sub_1404b3c00
 *   0x140a51ae3 (indirect)
 *   0x140a51b12 sub_140300220
 *   0x140a51b43 sub_1403029c0
 *   0x140a51b5a sub_140300220
 *   0x140a51b7f sub_140300650
 *   0x140a51ba2 sub_140300650
 *   0x140a51bd2 class_141d27aa8::vf1
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27aa8 g_141d27aa8 stored
 *   0x1422c3e28 g_1422c3e28 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a51a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[184];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51a40_1) == 372, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a51a40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51a40_32) == 24, "");

struct s_140a51a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1931 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51a40_33) == 16, "");

struct class_141d27aa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a51a40 class_141d26e00__vf4 (424 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf4(struct class_141d26e00 *this, struct s_140a51a40_1 *a2)
{
    uint32_t v1, v3, v6;
    uint16_t v2;
    uint64_t v4;
    struct s_140a51a40_32 *v5;
    struct class_141d27aa8 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t local_20[24];

    if ((a2->f0x160_32 & 0x400) == 0) {
        v1 = 0;
    } else if ((uint32_t)sub_1404b3c00(a2) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x160_32;
        if ((v2 >> 13) & 1) {
            v1 = 0;
        } else {
            v3 = a2->f0x170_32;
            if ((v2 >> 12) & 1) {
                v1 = (v3 & 0xffffffe8) == 0;
            } else {
                v1 = ~(v3 >> 3) & 1;
            }
        }
    }
    if ((*(uint32_u *)&g_1423c1728 != 0 && ((*(uint32_u *)&g_1422c3e28 == 0 && a2->f0x168_64 == 0 && (a2->f0x160_32 & 0x1000) == 0) || v1 != 0)) || *(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    v4 = VCALL(a2, 92)(a2) /* likely */;
    a2->f0xa0_64 = v4;
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 24);
        v5 = (struct s_140a51a40_32 *)local_30;
        v6 = *(uint32_u *)local_28 - (uint32_t)(uint64_t)v5;
        if (v6 > 23) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141d27aa8;
                v5->f0x8_64 = (uint64_t)this;
                v5->f0x10_64 = v4;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_38);
            v7 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 24) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141d27aa8;
                v7->f0x8_64 = (uint64_t)this;
                v7->f0x10_64 = v4;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return;
    }
    local_38 = (uint64_t)&g_141d27aa8;
    local_30 = (uint64_t)this;
    *(uint64_u *)local_28 = v4;
    class_141d27aa8__vf1((struct class_141d27aa8 *)&local_38);
    return;
}
