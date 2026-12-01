/* class_141c7a0e0::vf78 @ 0x1409217b0
 * name: class_141c7a0e0::vf78 (vtable); C name class_141c7a0e0__vf78
 * 545 bytes, 29 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140921862 sub_14054abe0
 *   0x140921874 sub_14054abe0
 *   0x14092187c sub_14054abe0
 *   0x140921885 sub_14054abe0
 *   0x140921897 sub_14054abe0
 *   0x1409218b6 sub_14054abe0
 *   0x1409218e1 sub_140300220
 *   0x140921910 sub_1403029c0
 *   0x140921927 sub_140300220
 *   0x14092194d sub_140300650
 *   0x140921971 sub_140300650
 *   0x140921996 class_141ce8660::vf1
 *   0x14092199f sub_14054abe0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce8660 g_141ce8660 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c7a0e0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a0e0::vf18 at 0x14092306f, through class_141c7a0e0::vf78
 * virtual caller (likely): class_141c7a0e0::vf8 at 0x140923c9d, through class_141c7a0e0::vf78
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x150_32, f0x154_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409217b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[148];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[72];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[60];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[20];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[156];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[12];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409217b0_32) == 604, "");

struct s_1409217b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1409217b0_32 * */
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct class_1191 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409217b0_33) == 40, "");

struct s_1409217b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1689 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409217b0_34) == 16, "");

struct class_141ce8660; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x1409217b0 class_141c7a0e0__vf78 (545 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf78(struct class_141c7a0e0 *this)
{
    uint64_t v1;
    int32_t v2, v12;
    struct s_1409217b0_32 *v3;
    uint32_t v4, v5, v6, v7, v10;
    void *v8;
    struct s_1409217b0_33 *v9;
    struct class_141ce8660 *v11;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x60_64);
        if (this->f0x150_32 != 0) {
            v4 = v3->f0x4c_32;
            if (v4 != 0 && v3->f0x1a0_32 == 1) {
                if (v3->f0x130_32 != 0) {
                    v5 = this->f0x154_32;
                    v3->f0x148_32 = 1;
                    v3->f0x140_32 = v4;
                    v3->f0x144_32 = v5;
                }
                if (v3->f0x240_32 != 0) {
                    v6 = this->f0x154_32;
                    v3->f0x258_32 = 1;
                    v3->f0x250_32 = v4;
                    v3->f0x254_32 = v6;
                }
            }
        }
        sub_14054abe0((void *)v3 + 240);
        if (v3->f0x188_32 != 0) {
            sub_14054abe0((void *)v3 + 336);
        }
        sub_14054abe0(v3);
        sub_14054abe0((void *)v3 + 88);
        if (v3->f0xe4_32 != 0) {
            sub_14054abe0((void *)v3 + 160);
        }
        v7 = *(uint32_u *)&g_1422c2a40;
        if (v7 == 4 || v7 - 8 <= 4) {
            sub_14054abe0((void *)v3 + 512);
        }
        v8 = (void *)v3 + 608;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_50 = (uint64_t)&g_141ce8660;
            local_48 = (uint64_t)v8;
            local_40 = (uint64_t)v3;
            local_38 = 0;
            local_30 = (uint64_t)this;
            class_141ce8660__vf1((struct class_141ce8660 *)&local_50);
        } else {
            sub_140300220(local_68, &g_1424f6f60, 40);
            v9 = (struct s_1409217b0_33 *)local_60;
            v10 = local_58 - (uint32_t)(uint64_t)v9;
            if (v10 > 39) {
                if (v9 != NULL) {
                    v9->f0x0_64 = (uint64_t)&g_141ce8660;
                    v9->f0x8_64 = (uint64_t)v8;
                    v9->f0x10_64 = (uint64_t)v3;
                    v9->f0x18_64 = 0;
                    v9->f0x20_64 = (uint64_t)this;
                }
            } else {
                if (v9 != NULL) {
                    v9->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v9->f0x8_32 = v10;
                }
                sub_1403029c0(local_68);
                v11 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 40) + 8);
                if (v11 != NULL) {
                    v11->vt = (void *)&g_141ce8660;
                    v11->f0x8_64 = (uint64_t)v8;
                    v11->f0x10_64 = (uint64_t)v3;
                    v11->f0x18_64 = 0;
                    v11->f0x20_64 = (uint64_t)this;
                }
                sub_140300650(&local_50);
            }
            sub_140300650(local_68);
        }
        sub_14054abe0(v8);
        v12 = v2 + 1;
        v1 = v1 + 8;
        v2 = v12;
    } while (v2 < (int32_t)this->f0x68_32);
    return;
}
