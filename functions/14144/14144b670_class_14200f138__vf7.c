/* class_14200f138::vf7 @ 0x14144b670
 * name: class_14200f138::vf7 (vtable); C name class_14200f138__vf7
 * 808 bytes, 27 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144b6c6 sub_141363bf0
 *   0x14144b6d4 sub_141363bf0
 *   0x14144b7b0 (indirect)
 *   0x14144b7bc (indirect)
 *   0x14144b7e2 (indirect)
 *   0x14144b7ed (indirect)
 *   0x14144b7fd (indirect)
 *   0x14144b824 (indirect)
 *   0x14144b85e (indirect)
 *   0x14144b872 (indirect)
 *   0x14144b8b6 (indirect)
 *   0x14144b95b (indirect)
 * structure: 10 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f138 (slot 7, overrides class_14200f020::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x14200f138 vtable_14200f138 [code]
 * interface:
 *   signature: void class_14200f138__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144b670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144b670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_2) == 24, "");

struct class_14200f138; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

struct s_14144b670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144b670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_32) == 24, "");

struct s_14144b670_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_33) == 8, "");

struct s_14144b670_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_34) == 8, "");

struct s_14144b670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_35) == 16, "");

struct s_14144b670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_36) == 73, "");

struct s_14144b670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b670_37) == 73, "");

// 0x14144b670 class_14200f138__vf7 (808 bytes)
// likely: that there is no result (heuristic)
void class_14200f138__vf7(struct class_14200f138 *this, uint64_t a2, struct s_14144b670_2 *a3, void *a4)
{
    struct s_14144b670_32 *v1;
    struct s_14144b670_33 *v2;
    int32_t v3, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v22, v23, v25, v32, v37, v40,
        v50, v51;
    uint32_t v4, v8, v12, v33, v34, v43, v44, v45, v46, v48;
    struct s_14144b670_34 *v7;
    struct s_14144b670_35 *v20;
    void *v21, *v24, *v26, *v27, *v28, *v29, *v31, *v38, *v39, *v42, *v49;
    uint64_t v30, v35, v36, v41;
    uint8_t v47;
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(ptr_u *)a4;
    *(uint64_u *)local_100 = a2;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_141363bf0(a3, 0, &local_88);
    sub_141363bf0(v1, 0, &local_68);
    v2 = (struct s_14144b670_33 *)a3->f0x10_64;
    v3 = this->f0x1c_32;
    v4 = this->f0x28_32;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = (struct s_14144b670_34 *)v1->f0x10_64;
    v8 = this->f0x2c_32 - v3;
    local_108 = v8;
    v9 = v7->f0x4_32;
    v10 = v7->f0x0_32;
    v11 = this->f0x18_32;
    v12 = v4 - v11;
    local_f8 = v12;
    if (v9 < v3) {
        return;
    }
    v13 = this->f0x24_32;
    if (v13 < 0) {
        return;
    }
    v14 = this->f0x20_32;
    if (v14 < 0 || v10 < v11) {
        return;
    }
    v15 = (v11 < 0 ? 0 : v11) + v12;
    v16 = (v10 > v14 ? v14 : v10) + v12;
    v17 = v9 > v13 ? v13 : v9;
    v18 = (v3 < 0 ? 0 : v3) + v8;
    v19 = v17 + v8;
    if (v19 < 0 || v6 < v18 || v5 < v15 || v16 < 0) {
        return;
    }
    v20 = *(ptr_u *)local_100;
    local_f0 = v15 > 0 ? v15 : 0;
    v21 = (void *)v20->f0x8_64;
    v22 = v16 > v5 ? v5 : v16;
    v23 = v18 > 0 ? v18 : 0;
    v24 = *(ptr_u *)v21;
    v25 = v19 > v6 ? v6 : v19;
    local_f4 = v25;
    v26 = (void *)VTCALL(v24, 58)(v21, (uint32_t)v25, (uint32_t)v17, (uint32_t)v15) /* likely */;
    v27 = (void *)VCALL(v26, 15)(v26) /* likely */;
    local_a8 = (uint64_t)a3;
    local_b8 = (uint64_t)v27;
    local_b0 = 0;
    local_a0 = 0;
    local_98 = 0;
    VCALL(v27, 1)(v27, &local_b8) /* likely */;
    v28 = (void *)v20->f0x8_64;
    v29 = (void *)VCALL(v28, 58)(v28) /* likely */;
    v30 = *(uint64_u *)a4;
    v31 = (void *)VCALL(v29, 15)(v29) /* likely */;
    local_e0 = 0;
    local_e8 = (uint64_t)v31;
    local_d8 = v30;
    local_d0 = 0;
    local_c8 = 0;
    VCALL(v31, 1)(v31, &local_e8) /* likely */;
    v32 = local_f4;
    if (v23 >= v32) {
        return;
    }
    v33 = local_f8;
    v34 = -local_108;
    local_108 = v34;
    v35 = (uint32_t)v23;
    v36 = v34;
    v37 = v32;
    do {
        v38 = (void *)local_b8;
        VCALL(v38, 2)(v38, &local_b8, (uint32_t)v35) /* likely */;
        v39 = (void *)local_e8;
        VCALL(v39, 2)(v39, &local_e8, (uint32_t)(v36 + v35)) /* likely */;
        v40 = local_f0;
        if (v40 >= v22) goto continue_b25;
        v41 = (uint32_t)v40;
        do {
            v42 = (void *)local_e8;
            VCALL(v42, 5)(v42, local_100, &local_e8, (uint32_t)(-v33 + v41)) /* likely */;
            v43 = this->f0x3c_32;
            v44 = this->f0x30_32;
            v45 = v43 & this->f0x34_32;
            v46 = v43 & *(uint32_u *)local_100;
            if (v44 > 5) {
                v47 = 0;
            } else {
                switch ((int64_t)(int32_t)v44) {
                case 0:
                    v47 = v46 < v45;
                    break;
                case 1:
                    v47 = v46 <= v45;
                    break;
                case 2:
                    v47 = v46 > v45;
                    break;
                case 3:
                    v47 = v46 >= v45;
                    break;
                case 4:
                    v47 = v46 == v45;
                    break;
                case 5:
                    v47 = v46 != v45;
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint8_t *)&local_100[3] = *(uint8_t *)(this->f0x10_64 + 72) == 0 ? 255 : (uint32_t)*(uint8_t *)&local_100[3];
            if (v47 == 0) {
                v48 = *(uint32_u *)local_100;
            } else {
                v48 = this->f0x38_32;
            }
            v49 = (void *)local_b8;
            VCALL(v49, 3)(v49, &local_b8, (uint32_t)v41, *(uint8_t *)(this->f0x8_64 + 72) != 0 ? v48 : v48 | 0xff000000) /* likely */;
            v50 = (uint32_t)v41 + 1;
            v41 = (uint32_t)v50;
        } while (v50 < v22);
        v37 = local_f4;
        v33 = local_f8;
    continue_b25:
        v51 = (uint32_t)v35 + 1;
        v35 = (uint32_t)v51;
        v36 = local_108;
    } while (v51 < v37);
    return;
}
