/* class_141e7b598::vf2 @ 0x140e50660
 * name: class_141e7b598::vf2 (vtable); C name class_141e7b598__vf2
 * 573 bytes, 33 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e50771 strcmp (import)
 *   0x140e50785 sub_141373d20
 *   0x140e507dc (indirect)
 *   0x140e50814 memmove (import)
 *   0x140e50831 sub_1402d7bd0
 *   0x140e50861 sub_140324c10
 * structure: 15 ifs, 1 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7b598 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b598 vtable_141e7b598 [code]
 * interface:
 *   signature: i64@rax class_141e7b598__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b598; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e50660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e50660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50660_1) == 40, "");

struct s_140e50660_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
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
_Static_assert(sizeof(struct s_140e50660_32) == 48, "");

struct s_140e50660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50660_33) == 576, "");

struct s_140e50660_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[4];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50660_34) == 144, "");

// 0x140e50660 class_141e7b598__vf2 (573 bytes)
// likely: the result (heuristic)
uint64_t class_141e7b598__vf2(struct class_141e7b598 *this, struct s_140e50660_1 *a2)
{
    struct s_140e50660_32 *v1;
    struct s_140e50660_33 *v2, *v23;
    int32_t v3, v4, v6, v24, v27;
    uint64_t v5, v7, v14, v25, v26;
    struct s_140e50660_34 *v8;
    void *v9, *v20, *v21, *v22;
    uint32_t v10, v11, v12, v13, v17;
    bool v15;
    uint8_t v16;
    double v18, v19;

    v1 = (struct s_140e50660_32 *)a2->f0x20_64;
    v2 = (struct s_140e50660_33 *)this->f0x10_64;
    v3 = v2->f0x238_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        return (uint64_t)v2;
    }
    v5 = (int64_t)v4 << 3;
    v6 = v4;
    v7 = (int64_t)v3 << 3;
    do {
        v2 = (struct s_140e50660_33 *)this->f0x10_64;
        v8 = *(ptr_u *)(v5 + v2->f0x230_64);
        if (v8 == NULL) goto continue_b31;
        v9 = (void *)v8 + 96;
        v10 = v1->f0x18_32;
        v11 = v8->f0x78_32;
        v12 = v11 & 0x8f;
        v13 = v10 & 0x8f;
        if (v12 != v13) {
            v2 = (struct s_140e50660_33 *)(uint64_t)v13;
            goto continue_b31;
        }
        if (v12 > 11) {
            v14 = v1->f0x20_64;
            v15 = v8->f0x80_64 == v14;
        } else {
            switch ((uint64_t)v12) {
            case 0: case 1:
                goto L_b23;
            case 2:
                v16 = v1->f0x20_8;
                v15 = v8->f0x80_8 == v16;
                v14 = v16;
                break;
            case 3: case 4:
                v17 = v1->f0x20_32;
                v15 = v8->f0x80_32 == v17;
                v14 = v17;
                break;
            case 5:
                v18 = as_f64(v8->f0x80_64);
                v19 = as_f64(v1->f0x20_64);
                if (f64_unordered(v18, v19) || f64_lessgreater(v18, v19)) {
                    v2 = (struct s_140e50660_33 *)(uint64_t)v12;
                    goto continue_b31;
                }
                goto L_b23;
            case 6:
                if (((uint8_t)v10 & 0x40) == 0) {
                    v20 = (void *)v1 + 32;
                } else {
                    v20 = (void *)v1->f0x20_64;
                }
                if (((uint8_t)v11 & 0x40) == 0) {
                    v21 = (void *)v8 + 128;
                } else {
                    v21 = (void *)v8->f0x80_64;
                }
                v14 = strcmp(*(uint64_u *)v21, *(uint64_u *)v20, v8, v11) /* likely */;
                v15 = (uint32_t)v14 == 0;
                break;
            case 7:
                v14 = sub_141373d20(v8->f0x80_64, v1->f0x20_64);
                v15 = (uint32_t)v14 == 0;
                break;
            case 8:
                v14 = v1->f0x20_64;
                v15 = v8->f0x80_64 == v14;
                break;
            case 9:
                v14 = v1->f0x20_64;
                v15 = v8->f0x80_64 == v14;
                break;
            case 10:
                v14 = v1->f0x20_64;
                v15 = v8->f0x80_64 == v14;
                break;
            case 11:
                v2 = (struct s_140e50660_33 *)v1->f0x20_64;
                if (v8->f0x80_64 != (uint64_t)v2) goto continue_b31;
                v2 = (struct s_140e50660_33 *)v1->f0x28_64;
                if (v8->f0x88_64 != (uint64_t)v2) goto continue_b31;
                goto L_b23;
            default:
                __unreachable();
            }
        }
        if (!v15) {
            v2 = (struct s_140e50660_33 *)((v14 & 0xffffffffffffff00) | (uint8_t)v15);
            goto continue_b31;
        }
    L_b23:
        if ((v8->f0x78_8 & 0x40) != 0) {
            v22 = (void *)v8->f0x70_64;
            VCALL(v22, 2)(v22, v9, v8->f0x80_64) /* likely */;
        }
        *(uint128_u *)v9 = 0;
        *(uint128_u *)&v8->f0x70_64 = 0;
        *(uint128_u *)&v8->f0x80_8 = 0;
        v23 = (struct s_140e50660_33 *)this->f0x10_64;
        v24 = ~v6 + v23->f0x238_32;
        if (v24 != 0) {
            v25 = v23->f0x230_64;
            memmove(v5 + v25, v7 + v25, (int64_t)v24 << 3) /* likely */;
        }
        v23->f0x238_32 = v23->f0x238_32 - 1;
        v2 = (struct s_140e50660_33 *)sub_1402d7bd0(v23->f0x238_32, v23->f0x23c_32, 8);
        if ((uint32_t)(uint64_t)v2 == v23->f0x23c_32) goto continue_b31;
        v23->f0x23c_32 = (uint32_t)(uint64_t)v2;
        v26 = v23->f0x230_64;
        if (v26 != 0 || (int32_t)(uint64_t)v2 >= 1) {
            v2 = (struct s_140e50660_33 *)sub_140324c10(v26, (uint32_t)((uint64_t)v2 << 3), 8) /* likely */;
            v23->f0x230_64 = (uint64_t)v2;
        }
    continue_b31:
        v27 = v6 - 1;
        v5 = v5 - 8;
        v6 = v27;
        v7 = v7 - 8;
    } while (v6 > -1);
    return (uint64_t)v2;
}
