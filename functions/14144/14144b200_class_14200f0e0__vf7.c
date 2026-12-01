/* class_14200f0e0::vf7 @ 0x14144b200
 * name: class_14200f0e0::vf7 (vtable); C name class_14200f0e0__vf7
 * 671 bytes, 20 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144b25b sub_141363bf0
 *   0x14144b269 sub_141363bf0
 *   0x14144b344 (indirect)
 *   0x14144b350 (indirect)
 *   0x14144b37b (indirect)
 *   0x14144b386 (indirect)
 *   0x14144b39a (indirect)
 *   0x14144b3c3 (indirect)
 *   0x14144b3fe (indirect)
 *   0x14144b411 (indirect)
 *   0x14144b435 (indirect)
 *   0x14144b464 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f0e0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200f0e0 vtable_14200f0e0 [code]
 * interface:
 *   signature: void class_14200f0e0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144b200_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144b200_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_2) == 24, "");

struct class_14200f0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_14144b200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144b200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_32) == 24, "");

struct s_14144b200_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_33) == 8, "");

struct s_14144b200_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_34) == 8, "");

struct s_14144b200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_35) == 16, "");

struct s_14144b200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_36) == 73, "");

struct s_14144b200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b200_37) == 73, "");

// 0x14144b200 class_14200f0e0__vf7 (671 bytes)
// likely: that there is no result (heuristic)
void class_14200f0e0__vf7(struct class_14200f0e0 *this, uint64_t a2, struct s_14144b200_2 *a3, void *a4)
{
    struct s_14144b200_32 *v1;
    struct s_14144b200_33 *v2;
    uint32_t v3, v7, v31, v32, v33, v34, v37;
    int32_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v30, v40, v41;
    struct s_14144b200_34 *v6;
    uint64_t v21, v25, v28;
    void *v22, *v23, *v24, *v26, *v27, *v29, *v35, *v36, *v38, *v39;
    uint32_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint64_t local_f0;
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
    *(ptr_u *)local_100 = a3;
    *(uint64_u *)local_f8 = a2;
    local_f0 = (uint64_t)a4;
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
    v2 = (struct s_14144b200_33 *)v1->f0x10_64;
    v3 = this->f0x28_32 - this->f0x18_32;
    v4 = v2->f0x4_32;
    v5 = v2->f0x0_32;
    v6 = (struct s_14144b200_34 *)a3->f0x10_64;
    v7 = this->f0x2c_32 - this->f0x1c_32;
    v8 = this->f0x1c_32;
    v9 = v6->f0x0_32;
    v10 = v6->f0x4_32;
    if (v4 < v8) {
        return;
    }
    v11 = this->f0x24_32;
    if (v11 < 0) {
        return;
    }
    v12 = this->f0x20_32;
    if (v12 < 0) {
        return;
    }
    v13 = this->f0x18_32;
    if (v5 < v13) {
        return;
    }
    v14 = v8 < 0 ? 0 : v8;
    v15 = v4 > v11 ? v11 : v4;
    v16 = (v5 > v12 ? v12 : v5) + v3;
    v17 = (v13 < 0 ? 0 : v13) + v3;
    v18 = v14 + v7;
    v19 = v15 + v7;
    if (v19 < 0 || v10 < v18 || v9 < v17 || v16 < 0) {
        return;
    }
    v20 = v17 > 0 ? v17 : 0;
    local_108 = v18 > 0 ? v18 : 0;
    v21 = *(uint64_u *)local_f8 + 8;
    v22 = *(ptr_u *)v21;
    v23 = (void *)VCALL(v22, 58)(v22, (uint32_t)v14, (uint32_t)v15, (uint32_t)v17) /* likely */;
    v24 = (void *)VCALL(v23, 15)(v23) /* likely */;
    v25 = *(uint64_u *)local_100;
    local_b0 = 0;
    local_a8 = v25;
    local_a0 = 0;
    local_b8 = (uint64_t)v24;
    local_98 = 0;
    VCALL(v24, 1)(v24, &local_b8) /* likely */;
    v26 = *(ptr_u *)v21;
    v27 = (void *)VCALL(v26, 58)(v26) /* likely */;
    v28 = *(uint64_u *)local_f0;
    v29 = (void *)VCALL(v27, 15)(v27) /* likely */;
    local_d8 = v28;
    local_e0 = 0;
    local_d0 = 0;
    local_e8 = (uint64_t)v29;
    local_c8 = 0;
    VCALL(v29, 1)(v29, &local_e8) /* likely */;
    v30 = (v19 > v10 ? v10 : v19) - 1;
    if (v30 < (int32_t)local_108) {
        return;
    }
    v31 = (v16 > v9 ? v9 : v16) - 1;
    *(uint32_u *)local_f8 = v31;
    v32 = v30;
    v33 = v30 - v7;
    v34 = v31;
    do {
        v35 = (void *)local_b8;
        VCALL(v35, 2)(v35, &local_b8, v32) /* likely */;
        v36 = (void *)local_e8;
        VCALL(v36, 2)(v36, &local_e8, v33) /* likely */;
        if ((int32_t)v34 < v20) goto continue_b16;
        v37 = v34 - v3;
        do {
            v38 = (void *)local_e8;
            VCALL(v38, 5)(v38, local_100, &local_e8, v37) /* likely */;
            if (*(uint8_t *)(this->f0x10_64 + 72) == 0 || *(uint8_t *)(this->f0x8_64 + 72) == 0) {
                *(uint8_t *)&local_100[3] = 255;
            }
            v39 = (void *)local_b8;
            VCALL(v39, 3)(v39, &local_b8, v34, *(uint32_u *)local_100) /* likely */;
            v40 = v34 - 1;
            v37 = v37 - 1;
            v34 = v40;
        } while ((int32_t)v34 >= v20);
    continue_b16:
        v41 = v32 - 1;
        v32 = v41;
        v33 = v33 - 1;
        v34 = *(uint32_u *)local_f8;
    } while ((int32_t)v32 >= (int32_t)local_108);
    return;
}
