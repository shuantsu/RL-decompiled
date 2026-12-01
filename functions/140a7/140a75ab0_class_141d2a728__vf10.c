/* class_141d2a728::vf10 @ 0x140a75ab0
 * name: class_141d2a728::vf10 (vtable); C name class_141d2a728__vf10
 * 649 bytes, 30 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a75af7 (indirect)
 *   0x140a75b02 (indirect)
 *   0x140a75b10 (indirect)
 *   0x140a75b2f (indirect)
 *   0x140a75b78 (indirect)
 *   0x140a75b7f sub_140498ec0
 *   0x140a75b97 (indirect)
 *   0x140a75b9f sub_140506bf0
 *   0x140a75bb3 (indirect)
 *   0x140a75bcf (indirect)
 *   0x140a75bdf (indirect)
 *   0x140a75be9 sub_140506fb0
 *   0x140a75c08 (indirect)
 *   0x140a75c20 class_141b90da8::class_141b90da8 (81)
 *   0x140a75c52 sub_140a73ec0
 *   0x140a75c63 sub_140a75f10
 *   0x140a75c80 (indirect)
 *   0x140a75cbb sub_140a83ec0
 *   0x140a75ccb class_141b90da8::vf0
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d2a728 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2a728 vtable_141d2a728 [code]
 * interface:
 *   signature: i32@rax class_141d2a728__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a75ab0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a75ab0_1) == 296, "");

struct class_141d2a728; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x230_8, f0x230_32 */

struct s_140a75ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75ab0_32) == 88, "");

struct s_140a75ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75ab0_33) == 1460, "");

struct s_140a75ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75ab0_34) == 8, "");

struct s_140a75ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75ab0_35) == 448, "");

// 0x140a75ab0 class_141d2a728__vf10 (649 bytes)
// likely: the result (heuristic)
int32_t class_141d2a728__vf10(struct class_141d2a728 *this, struct s_140a75ab0_1 *a2)
{
    void *v1, *v2, *v9, *v11, *v14, *v17;
    uint32_t v3, v4, v5, v6, v18, v19, v21, v22;
    struct s_140a75ab0_32 *v7;
    struct s_140a75ab0_33 *v8;
    struct s_140a75ab0_34 *v10;
    uint64_t v12, v13, v15, v16;
    int32_t v20, v23;
    uint8_t local_88[80];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        shadow_1 = 0;
        v4 = 0;
    } else if (v3 - 1 < 2) {
        shadow_1 = 0;
        v4 = 0;
    } else if ((this->f0x230_8 & 0x10) != 0) {
        shadow_1 = 0;
        v4 = 0;
    } else {
        v5 = (uint32_t)VCALL(v2, 8)(v2) /* likely */;
        shadow_1 = 1;
        if (v5 != 0) {
            v4 = 0;
        } else {
            shadow_1 = 0;
            v4 = 0;
        }
    }
    do {
        v6 = this->f0x28_32;
        v7 = (struct s_140a75ab0_32 *)this->f0x20_64;
        v8 = (struct s_140a75ab0_33 *)this->f0x10_64;
        if (v7 == NULL || (v7->f0x54_32 & 0x10000) != 0) {
            v9 = (void *)a2->f0x120_64;
            v10 = (struct s_140a75ab0_34 *)VCALL(v9, 0)(v9) /* likely */;
            v11 = (void *)sub_140498ec0(v6);
            if (v8->f0x5b0_32 == 0) {
                v12 = VCALL(v10, 60)(v10) /* likely */;
                if ((uint32_t)sub_140506bf0((uint32_t)v12) != 0) {
                    if (v11 != NULL) {
                        if ((uint32_t)VCALL(v11, 4)(v11) /* likely */ != 0) goto L_b14;
                    }
                    v4 = shadow_0;
                    v13 = 0;
                    goto continue_b28;
                }
            }
        L_b14:
            if ((uint32_t)VCALL(v10, 52)(v10) /* likely */ == 0) {
                if ((uint32_t)VCALL(v10, 7)(v10) /* likely */ == 0) {
                    if ((uint32_t)sub_140506fb0(v10) == 0) {
                        v14 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        v9 = (void *)VCALL(v14, 97)(v14, 0, 0) /* likely */;
                    }
                }
            }
            class_141b90da8__ctor_81((struct class_141b90da8 *)local_88, a2->f0x118_64, v9);
            if ((a2->f0xe8_8 & 1) == 0 || a2->f0x100_64 == 0) {
                v15 = 0;
            } else {
                v15 = a2->f0x108_16;
            }
            sub_140a75f10(local_88, v8, *(uint64_u *)sub_140a73ec0(local_88, &shadow_2, v15)) /* likely */;
            v16 = shadow_2;
            if (v16 != 0) {
                v17 = *(ptr_u *)&g_1424f43b0;
                VCALL(v17, 230)(v17, v16) /* likely */;
            }
            if ((int32_t)a2->f0xd0_32 >= 1) {
                v18 = shadow_1;
                v19 = 0;
                do {
                    sub_140a83ec0(local_88, v8, v7, a2, v19, v18, v6);
                    class_141b90da8__vf0((struct class_141b90da8 *)local_88, a2, v19);
                    v20 = v19 + 1;
                    v19 = v20;
                } while ((int32_t)v19 < (int32_t)a2->f0xd0_32);
            }
            v13 = 1;
            v4 = shadow_0;
        } else {
            v13 = 0;
        }
    continue_b28:
        v21 = this->f0x230_32;
        this->f0x230_32 = (((uint32_t)(v13 << 1) | v21) & 2) ^ (v21 & 0xfffffffd);
        v22 = v4 + (uint32_t)v13;
        shadow_0 = v22;
        v23 = shadow_1 - 1;
        shadow_1 = v23;
        v4 = v22;
    } while (v23 > -1);
    return v22;
}
