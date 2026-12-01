/* class_141d2ef90::vf10 @ 0x140aaa830
 * name: class_141d2ef90::vf10 (vtable); C name class_141d2ef90__vf10
 * 634 bytes, 30 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaa87b (indirect)
 *   0x140aaa886 (indirect)
 *   0x140aaa894 (indirect)
 *   0x140aaa8b3 (indirect)
 *   0x140aaa8e5 (indirect)
 *   0x140aaa8f0 (indirect)
 *   0x140aaa913 (indirect)
 *   0x140aaa927 (indirect)
 *   0x140aaa937 (indirect)
 *   0x140aaa941 sub_140506fb0
 *   0x140aaa960 (indirect)
 *   0x140aaa96f (indirect)
 *   0x140aaa983 class_141b90da8::class_141b90da8 (85)
 *   0x140aaa9dd sub_140a73ec0
 *   0x140aaa9ed sub_140aaaf60
 *   0x140aaaa23 sub_140ab53e0
 *   0x140aaaa33 class_141b90da8::vf0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d2ef90 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2ef90 vtable_141d2ef90 [code]
 * interface:
 *   signature: i32@rax class_141d2ef90__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaa830_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa830_1) == 296, "");

struct class_141d2ef90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x28_64, f0x240_8, f0x240_32 */

struct s_140ab53e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140aaaf60_1; /* likely: accessed elsewhere (types.h) */

struct s_140aaa830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa830_32) == 8, "");

struct s_140aaa830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa830_33) == 448, "");

struct s_140aa1310_3; /* likely: accessed elsewhere (types.h) */

struct s_140aaa830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[754];
    uint16_t f0x2f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa830_34) == 756, "");

// 0x140aaa830 class_141d2ef90__vf10 (634 bytes)
// likely: the result (heuristic)
int32_t class_141d2ef90__vf10(struct class_141d2ef90 *this, struct s_140aaa830_1 *a2)
{
    void *v1, *v2, *v6, *v11;
    uint32_t v3, v5, v10, v15, v18;
    int32_t v4, v16, v19;
    struct s_140ab53e0_2 *v7;
    struct s_140aaaf60_1 *v8;
    struct s_140aaa830_32 *v9;
    struct s_140aa1310_3 *v12;
    struct s_140aaa830_34 *v13;
    uint64_t v14, v17;
    uint8_t local_88[48];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else if (v3 - 1 < 2) {
        v4 = 0;
        v5 = 0;
    } else if ((this->f0x240_8 & 0x10) != 0) {
        v4 = 0;
        v5 = 0;
    } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = 1;
        v5 = 0;
    }
    do {
        v6 = (void *)a2->f0x120_64;
        v7 = (struct s_140ab53e0_2 *)this->f0x28_64;
        v8 = (struct s_140aaaf60_1 *)this->f0x10_64;
        v9 = (struct s_140aaa830_32 *)VCALL(v6, 0)(v6) /* likely */;
        v10 = (uint32_t)VCALL(v9, 60)(v9) /* likely */;
        if (v10 <= 8 && ((uint32_t)323 >> (v10 & 0x1f)) & 1) {
            if ((uint32_t)VCALL(v9, 25)(v9) /* likely */ == 0) {
                if ((uint32_t)VCALL(v9, 52)(v9) /* likely */ == 0) {
                    if ((uint32_t)VCALL(v9, 7)(v9) /* likely */ == 0) {
                        if ((uint32_t)sub_140506fb0(v9) == 0) {
                            v11 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                            v6 = (void *)VCALL(v11, 97)(v11, 0, 0) /* likely */;
                        }
                    }
                }
                v12 = (struct s_140aa1310_3 *)VCALL(v6, 0)(v6) /* likely */;
                class_141b90da8__ctor_85((struct class_141b90da8 *)local_88, a2->f0x118_64, v6, v12);
                v13 = (struct s_140aaa830_34 *)local_58;
                if (v13 != NULL && local_50 != 0 && v13->f0x2f2_16 != 0) {
                    if ((a2->f0xe8_8 & 1) == 0 || a2->f0x100_64 == 0) {
                        v14 = 0;
                    } else {
                        v14 = a2->f0x108_16;
                    }
                    sub_140aaaf60(local_88, v8, sub_140a73ec0(local_88, shadow_1, v14));
                    if ((int32_t)a2->f0xd0_32 >= 1) {
                        v15 = 0;
                        do {
                            sub_140ab53e0(local_88, v8, v7, a2, v15, v4, shadow_0);
                            class_141b90da8__vf0((struct class_141b90da8 *)local_88, a2, v15);
                            v16 = v15 + 1;
                            v15 = v16;
                        } while ((int32_t)v15 < (int32_t)a2->f0xd0_32);
                    }
                    v17 = 1;
                    goto continue_b26;
                }
            }
        }
        v17 = 0;
    continue_b26:
        v18 = this->f0x240_32;
        v5 = v5 + (uint32_t)v17;
        v19 = v4 - 1;
        this->f0x240_32 = (((uint32_t)(v17 << 1) | v18) & 2) ^ (v18 & 0xfffffffd);
        v4 = v19;
    } while (v4 > -1);
    return v5;
}
