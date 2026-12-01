/* class_141bbb380::vf90 @ 0x1404d5170
 * name: class_141bbb380::vf90 (vtable); C name class_141bbb380__vf90
 * 682 bytes, 31 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d51ae sub_140324c10
 *   0x1404d51ce memcpy (import)
 *   0x1404d520a sub_1402d7bd0
 *   0x1404d5227 sub_140324c10
 *   0x1404d527b sub_1402d7bd0
 *   0x1404d5298 sub_140324c10
 *   0x1404d52ec sub_1402d7bd0
 *   0x1404d5309 sub_140324c10
 *   0x1404d535d sub_1402d7bd0
 *   0x1404d537a sub_140324c10
 *   0x1404d53c5 sub_1402d7bd0
 *   0x1404d53e2 sub_140324c10
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141bb1cd8 u"Mask ("
 * class: class_141bbb380 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bbb380 vtable_141bbb380 [code]
 * interface:
 *   signature: i64@rax class_141bbb380__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d5170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d5170_1) == 16, "");

struct class_141bbb380; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

// 0x1404d5170 class_141bbb380__vf90 (682 bytes)
// likely: the result (heuristic)
struct s_1404d5170_1 *class_141bbb380__vf90(struct class_141bbb380 *this, struct s_1404d5170_1 *a2)
{
    uint64_t v1, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32;
    int32_t v2, v3, v4, v5, v9, v10, v11, v15, v16, v17, v21, v22, v23, v27, v28, v29;
    uint32_t local_18;

    local_18 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v1 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Mask (", (int64_t)v2 << 1) /* likely */;
    }
    local_18 = 1;
    if ((this->f0xf8_8 & 1) != 0) {
        v3 = a2->f0x8_32;
        v4 = -(int32_t)(v3 != 0) + (v3 + 3);
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
            }
        }
        v8 = a2->f0x0_64 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1);
        *(uint32_u *)v8 = 0x520020;
        *(uint16_u *)(v8 + 4) = 0;
    }
    if ((this->f0xf8_8 & 2) != 0) {
        v9 = a2->f0x8_32;
        v10 = -(int32_t)(v9 != 0) + (v9 + 3);
        a2->f0x8_32 = v10;
        v11 = a2->f0xc_32;
        if (v10 > v11) {
            v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
            a2->f0xc_32 = v12;
            v13 = a2->f0x0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
            }
        }
        v14 = a2->f0x0_64 + ((int64_t)(v9 == 0 ? v9 : v9 - 1) << 1);
        *(uint32_u *)v14 = 0x470020;
        *(uint16_u *)(v14 + 4) = 0;
    }
    if ((this->f0xf8_8 & 4) != 0) {
        v15 = a2->f0x8_32;
        v16 = -(int32_t)(v15 != 0) + (v15 + 3);
        a2->f0x8_32 = v16;
        v17 = a2->f0xc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
            a2->f0xc_32 = v18;
            v19 = a2->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
            }
        }
        v20 = a2->f0x0_64 + ((int64_t)(v15 == 0 ? v15 : v15 - 1) << 1);
        *(uint32_u *)v20 = 0x420020;
        *(uint16_u *)(v20 + 4) = 0;
    }
    if ((this->f0xf8_8 & 8) != 0) {
        v21 = a2->f0x8_32;
        v22 = -(int32_t)(v21 != 0) + (v21 + 3);
        a2->f0x8_32 = v22;
        v23 = a2->f0xc_32;
        if (v22 > v23) {
            v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
            a2->f0xc_32 = v24;
            v25 = a2->f0x0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
            }
        }
        v26 = a2->f0x0_64 + ((int64_t)(v21 == 0 ? v21 : v21 - 1) << 1);
        *(uint32_u *)v26 = 0x410020;
        *(uint16_u *)(v26 + 4) = 0;
    }
    v27 = a2->f0x8_32;
    v28 = -(int32_t)(v27 != 0) + (v27 + 3);
    a2->f0x8_32 = v28;
    v29 = a2->f0xc_32;
    if (v28 > v29) {
        v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 2);
        a2->f0xc_32 = v30;
        v31 = a2->f0x0_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 1), 8) /* likely */;
        }
    }
    v32 = a2->f0x0_64 + ((int64_t)(v27 == 0 ? v27 : v27 - 1) << 1);
    *(uint32_u *)v32 = 0x290020;
    *(uint16_u *)(v32 + 4) = 0;
    return a2;
}
