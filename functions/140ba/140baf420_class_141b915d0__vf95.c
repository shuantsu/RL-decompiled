/* class_141b915d0::vf95 @ 0x140baf420
 * name: class_141b915d0::vf95 (vtable); C name class_141b915d0__vf95
 * 419 bytes, 34 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140baf4b9 sub_140bb22a0
 *   0x140baf4e7 sub_140bb2390
 *   0x140baf544 sub_1402d7bd0
 *   0x140baf56c sub_140324c10
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141b915d0 (slot 95, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 95 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 95 of 0x141b92480 vtable_141b92480 [code]
 *   slot 95 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 95 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i64@rax class_141b915d0__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf93 at 0x140ba7fd8, through class_141b915d0::vf95
 */
struct s_140baf420_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140baf420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf420_2) == 128, "");

struct s_140baf420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[174];
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf420_1) == 177, "");

struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0xc0_64, f0xc8_32, f0x128_32, f0x12c_32 */

struct s_140baf420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf420_32) == 112, "");

struct s_140baf420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf420_33) == 1172, "");

struct s_140baf420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64; /* struct s_140baf420_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf420_34) == 4312, "");

struct s_140baf420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baf420_35) == 176, "");

// 0x140baf420 class_141b915d0__vf95 (419 bytes)
// likely: the result (heuristic)
uint64_t class_141b915d0__vf95(struct class_141b915d0 *this, struct s_140baf420_1 *a2, struct s_140baf420_2 *a3)
{
    struct s_140baf420_32 *v1;
    uint64_t v2, v10, v11;
    int32_t v3, v7, v8, v9, v12;
    struct s_140baf420_34 *v4;
    uint32_t v5;
    struct s_140baf420_35 *v6;

    v1 = *(ptr_u *)&g_1423d20c8;
    if ((int32_t)v1->f0x6c_32 <= -1) {
        if (this->f0x12c_32 == 0) {
            if (a3 != NULL) {
                v1 = (struct s_140baf420_32 *)a3->f0x78_64;
                if (v1 != NULL && (*(uint32_u *)((void *)v1 + 1168) & 0x18000) != 0) {
                    return (uint64_t)v1;
                }
            }
        }
    }
    if ((int32_t)this->f0xc8_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v1 = (struct s_140baf420_32 *)this->f0xc0_64;
        v4 = *(ptr_u *)((void *)v1 + v2);
        if ((void *)a3 == v4 && this->f0x74_32 == 0) goto continue_b30;
        if (this->f0x12c_32 != 0) {
            v5 = 0;
        } else if ((uint32_t)sub_140bb22a0(v4, a2) == 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
        if (this->f0x12c_32 == 0) {
            v1 = NULL;
        } else if (this->f0x128_32 == 0) {
            v1 = NULL;
        } else if ((uint32_t)sub_140bb2390(v4, (void *)v4 + 320) == 0) {
            v1 = NULL;
        } else {
            v1 = (struct s_140baf420_32 *)1;
        }
        if (v5 == 0 && (uint32_t)(uint64_t)v1 == 0 && a2->f0xb0_8 == (uint8_t)(uint64_t)v1) goto continue_b30;
        v6 = (struct s_140baf420_35 *)v4->f0x10d0_64;
        if (v6 == NULL || v6->f0x78_32 != 4 || a2 == NULL) goto continue_b30;
        v7 = v6->f0xa8_32;
        v8 = v6->f0xac_32;
        v9 = v7 + 1;
        v6->f0xa8_32 = v9;
        if (v9 > v8) {
            v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
            v6->f0xac_32 = v10;
            v11 = v6->f0xa0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                v6->f0xa0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        v1 = (struct s_140baf420_32 *)v6->f0xa0_64;
        *(ptr_u *)((void *)v1 + ((int64_t)v7 << 3)) = a2;
        if (a2->f0xaf_8 != 0) {
            a2->f0xae_8 = a2->f0xae_8 + 1;
        }
    continue_b30:
        v12 = v3 + 1;
        v2 = v2 + 8;
        v3 = v12;
    } while (v3 < (int32_t)this->f0xc8_32);
    return (uint64_t)v1;
}
