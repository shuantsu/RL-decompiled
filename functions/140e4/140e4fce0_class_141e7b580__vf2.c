/* class_141e7b580::vf2 @ 0x140e4fce0
 * name: class_141e7b580::vf2 (vtable); C name class_141e7b580__vf2
 * 904 bytes, 46 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4fd38 sub_14038eaa0
 *   0x140e4fd53 sub_1403a6150
 *   0x140e4fd7f sub_14038f780
 *   0x140e4fdad sub_14038eaa0
 *   0x140e4fdc8 sub_1403a6150
 *   0x140e4fdf4 sub_14038f780
 *   0x140e4fec9 strcmp (import)
 *   0x140e4fedd sub_141373d20
 *   0x140e4ff6b sub_140e61f80
 *   0x140e4ff73 sub_1403ada40
 *   0x140e4ffa1 sub_1403b9410
 *   0x140e4ffaf sub_140e5e1e0
 *   0x140e4fffe sub_1402d7bd0
 *   0x140e50026 sub_140324c10
 *   0x140e50048 __security_check_cookie
 * structure: 21 ifs, 1 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e7b580 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b580 vtable_141e7b580 [code]
 * interface:
 *   signature: void class_141e7b580__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4fce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e4fce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_1) == 40, "");

struct class_141e7b580; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e4fce0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64; /* pointer */
            uint8_t _pad_0x58[40];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[36];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64; /* pointer */
            uint8_t _pad_0xb8[40];
            uint32_t f0xe0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_32) == 228, "");

struct s_140e4fce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_33) == 264, "");

struct s_140e4fce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_34) == 264, "");

struct s_140e4fce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_35) == 576, "");

struct s_140e4fce0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint64_t f0x9c_64;
            uint8_t f0xa4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_36) == 165, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e4fce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4fce0_37) == 165, "");

// 0x140e4fce0 class_141e7b580__vf2 (904 bytes)
// likely: that there is no result (heuristic)
void class_141e7b580__vf2(struct class_141e7b580 *this, struct s_140e4fce0_1 *a2)
{
    struct s_140e4fce0_32 *v1, *v4;
    void *v2, *v3, *v6, *v7, *v19, *v20;
    uint32_t v5, v8, v13, v14, v15;
    struct s_140e4fce0_35 *v9, *v25;
    uint64_t v10, v29, v30;
    int32_t v11, v21, v26, v27, v28;
    struct s_140e4fce0_36 *v12;
    bool v16;
    double v17, v18;
    struct s_1403b9410_0 *v22;
    struct s_1403b9410_1 *v23;
    struct s_140e4fce0_37 *v24;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = (struct s_140e4fce0_32 *)a2->f0x20_64;
    if ((uint8_t)(v1->f0x18_32 & 0x8f) != 11) {
        return;
    }
    if ((v1->f0x48_8 & 0x40) == 0) {
        v2 = (void *)v1 + 80;
    } else {
        v2 = (void *)v1->f0x50_64;
    }
    sub_1403a6150(&local_280, *(uint64_u *)(sub_14038eaa0(local_268, *(uint64_u *)v2) + 256), 1);
    v3 = (void *)local_168;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    }
    v4 = (struct s_140e4fce0_32 *)a2->f0x20_64;
    v5 = v4->f0x80_32;
    if ((v4->f0xa8_8 & 0x40) == 0) {
        v6 = (void *)v4 + 176;
    } else {
        v6 = (void *)v4->f0xb0_64;
    }
    sub_1403a6150(&local_278, *(uint64_u *)(sub_14038eaa0(local_158, *(uint64_u *)v6) + 256), 1);
    v7 = (void *)local_58;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    v8 = *(uint32_u *)(a2->f0x20_64 + 224);
    v9 = (struct s_140e4fce0_35 *)this->f0x10_64;
    if ((int32_t)v9->f0x238_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + v9->f0x230_64);
            if (v12 == NULL) goto continue_b38;
            v13 = v1->f0x18_32;
            v14 = v12->f0x78_32;
            v15 = v14 & 0x8f;
            if (v15 != (v13 & 0x8f)) goto continue_b38;
            if (v15 > 11) {
                v16 = v12->f0x80_64 == v1->f0x20_64;
            } else {
                switch ((uint64_t)v15) {
                case 0: case 1:
                    goto L_b34;
                case 2:
                    v16 = v12->f0x80_8 == v1->f0x20_8;
                    break;
                case 3: case 4:
                    v16 = v12->f0x80_32 == v1->f0x20_32;
                    break;
                case 5:
                    v17 = as_f64(v12->f0x80_64);
                    v18 = as_f64(v1->f0x20_64);
                    if (f64_unordered(v17, v18) || f64_lessgreater(v17, v18)) goto continue_b38;
                    goto L_b34;
                case 6:
                    if (((uint8_t)v13 & 0x40) == 0) {
                        v19 = (void *)v1 + 32;
                    } else {
                        v19 = (void *)v1->f0x20_64;
                    }
                    if (((uint8_t)v14 & 0x40) == 0) {
                        v20 = (void *)v12 + 128;
                    } else {
                        v20 = (void *)v12->f0x80_64;
                    }
                    v16 = (uint32_t)strcmp(*(uint64_u *)v20, *(uint64_u *)v19, v14) /* likely */ == 0;
                    break;
                case 7:
                    v16 = (uint32_t)sub_141373d20(v12->f0x80_64, v1->f0x20_64) == 0;
                    break;
                case 8:
                    v16 = v12->f0x80_64 == v1->f0x20_64;
                    break;
                case 9:
                    v16 = v12->f0x80_64 == v1->f0x20_64;
                    break;
                case 10:
                    v16 = v12->f0x80_64 == v1->f0x20_64;
                    break;
                case 11:
                    if (v12->f0x80_64 != v1->f0x20_64 || v12->f0x88_64 != v1->f0x28_64) goto continue_b38;
                    goto L_b34;
                default:
                    __unreachable();
                }
            }
            if (!v16) goto continue_b38;
        L_b34:
            if (local_280 == v12->f0x90_64 && v5 == v12->f0x98_32 && local_278 == v12->f0x9c_64) {
                if (v8 == v12->f0xa4_8) {
                    return;
                }
            }
        continue_b38:
            v21 = v11 + 1;
            v9 = (struct s_140e4fce0_35 *)this->f0x10_64;
            v10 = v10 + 8;
            v11 = v21;
        } while (v11 < (int32_t)v9->f0x238_32);
    }
    local_288 = 0;
    v22 = (struct s_1403b9410_0 *)sub_140e61f80();
    v23 = (struct s_1403b9410_1 *)sub_1403ada40();
    v24 = (struct s_140e4fce0_37 *)sub_1403b9410(v22, v23, local_288, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140e5e1e0(v24, v1);
    v24->f0x90_64 = local_280;
    v24->f0x98_32 = v5;
    v24->f0x9c_64 = local_278;
    v24->f0xa4_8 = v8;
    v25 = (struct s_140e4fce0_35 *)this->f0x10_64;
    v26 = v25->f0x238_32;
    v27 = v26 + 1;
    v25->f0x238_32 = v27;
    v28 = v25->f0x23c_32;
    if (v27 > v28) {
        v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
        v25->f0x23c_32 = v29;
        v30 = v25->f0x230_64;
        if (v30 != 0 || (int32_t)v29 >= 1) {
            v25->f0x230_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v25->f0x230_64 + ((int64_t)v26 << 3)) = v24;
    return;
}
