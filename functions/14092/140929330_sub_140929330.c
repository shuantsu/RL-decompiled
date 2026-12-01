/* sub_140929330 @ 0x140929330
 * 297 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092936f sub_140300220
 *   0x1409293a0 sub_1403029c0
 *   0x1409293b7 sub_140300220
 *   0x1409293e4 sub_140300650
 *   0x14092940f sub_140300650
 *   0x14092943b class_141ce8660::vf1
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce8660 g_141ce8660 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140929330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bcf8; /* likely: a class, its layout is in types.h */

struct s_140929330_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_283 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929330_32) == 40, "");

struct s_140929330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1689 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929330_33) == 16, "");

struct class_141ce8660; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x140929330 sub_140929330 (297 bytes)
// likely: that there is no result (heuristic)
void sub_140929330(uint64_t a1, struct class_141b8bcf8 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140929330_32 *v1;
    uint32_t v2;
    struct class_141ce8660 *v3;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_30 = (uint64_t)&g_141ce8660;
        local_28 = (uint64_t)a2;
        local_20 = a1;
        local_18 = a4;
        local_10 = a3;
        class_141ce8660__vf1((struct class_141ce8660 *)&local_30);
    } else {
        sub_140300220(local_48, &g_1424f6f60, 40);
        v1 = (struct s_140929330_32 *)local_40;
        v2 = local_38 - (uint32_t)(uint64_t)v1;
        if (v2 > 39) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141ce8660;
                v1->f0x8_64 = (uint64_t)a2;
                v1->f0x10_64 = a1;
                v1->f0x18_64 = a4;
                v1->f0x20_64 = a3;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(local_48);
            v3 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 40) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141ce8660;
                v3->f0x8_64 = (uint64_t)a2;
                v3->f0x10_64 = a1;
                v3->f0x18_64 = a4;
                v3->f0x20_64 = a3;
            }
            sub_140300650(&local_30);
        }
        sub_140300650(local_48);
    }
    return;
}
