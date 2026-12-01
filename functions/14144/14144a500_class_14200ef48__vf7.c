/* class_14200ef48::vf7 @ 0x14144a500
 * name: class_14200ef48::vf7 (vtable); C name class_14200ef48__vf7
 * 560 bytes, 22 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144a533 sub_1414665c0
 *   0x14144a53f sub_1414666b0
 *   0x14144a54b (indirect)
 *   0x14144a557 (indirect)
 *   0x14144a57f (indirect)
 *   0x14144a5ee (indirect)
 *   0x14144a5ff sub_1414665f0
 *   0x14144a611 sub_1414665f0
 *   0x14144a643 sub_1414665f0
 *   0x14144a65e sub_1414665f0
 *   0x14144a679 sub_1414665f0
 *   0x14144a694 sub_1414665f0
 *   0x14144a6cc (indirect)
 *   0x14144a714 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_14200ef48 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ef48 vtable_14200ef48 [code]
 * interface:
 *   signature: void class_14200ef48__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ef48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x1c_8, f0x20_8 */

struct s_14144a500_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144a500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a500_2) == 24, "");

struct s_14144a500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a500_1) == 16, "");

struct s_14144a500_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a500_32) == 8, "");

struct s_14144a500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a500_33) == 73, "");

// 0x14144a500 class_14200ef48__vf7 (560 bytes)
// likely: that there is no result (heuristic)
void class_14200ef48__vf7(struct class_14200ef48 *this, struct s_14144a500_1 *a2, struct s_14144a500_2 *a3)
{
    uint32_t v1, v6, v7, v14, v15;
    void *v2, *v3, *v4, *v8, *v13;
    struct s_14144a500_32 *v5;
    uint8_t v9, v12;
    uint128_t v10, v11;
    uint8_t local_c8[4];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint128_t local_a0;
    uint8_t local_90[40];

    sub_1414665c0(local_90);
    v1 = this->f0x10_32;
    sub_1414666b0(local_90, v1);
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)VCALL(v2, 58)(v2, v1) /* likely */;
    v4 = (void *)VCALL(v3, 15)(v3) /* likely */;
    local_b0 = (uint64_t)a3;
    local_c0 = (uint64_t)v4;
    local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0;
    VCALL(v4, 1)(v4, &local_c0) /* likely */;
    v5 = (struct s_14144a500_32 *)a3->f0x10_64;
    if (v5->f0x0_32 == 0) {
        return;
    }
    v6 = 0;
    do {
        if (v5->f0x4_32 == 0) goto continue_b19;
        v7 = 0;
        do {
            v8 = (void *)local_c0;
            VCALL(v8, 2)(v8, &local_c0, v7) /* likely */;
            *(uint32_u *)local_c8 = 0;
            if (this->f0x20_8 == 0) {
                if ((this->f0x1c_8 & 1) != 0) {
                    *(uint8_t *)&local_c8[2] = f32_to_i64_trunc(as_f32((uint32_t)sub_1414665f0(local_90)) * 255.0f);
                }
                if ((this->f0x1c_8 & 2) != 0) {
                    *(uint8_t *)&local_c8[1] = f32_to_i64_trunc(as_f32((uint32_t)sub_1414665f0(local_90)) * 255.0f);
                }
                if ((this->f0x1c_8 & 4) != 0) {
                    *(uint8_t *)local_c8 = f32_to_i64_trunc(as_f32((uint32_t)sub_1414665f0(local_90)) * 255.0f);
                }
                if ((this->f0x1c_8 & 8) == 0) {
                    v9 = 255;
                } else {
                    v9 = f32_to_i64_trunc(as_f32((uint32_t)sub_1414665f0(local_90)) * 255.0f);
                }
            } else {
                v10 = sub_1414665f0(local_90);
                if ((this->f0x1c_8 & 8) == 0) {
                    v11 = 0x3f800000;
                } else {
                    v11 = sub_1414665f0(local_90);
                }
                v12 = f32_to_i64_trunc(as_f32((uint32_t)v10) * 255.0f);
                *(uint8_t *)&local_c8[2] = v12;
                *(uint8_t *)&local_c8[1] = v12;
                *(uint8_t *)local_c8 = v12;
                v9 = f32_to_i64_trunc(as_f32((uint32_t)v11) * 255.0f);
            }
            *(uint8_t *)&local_c8[3] = *(uint8_t *)(this->f0x8_64 + 72) == 0 ? 255 : (uint32_t)v9;
            v13 = (void *)local_c0;
            VCALL(v13, 3)(v13, &local_c0, v6, *(uint32_u *)local_c8) /* likely */;
            v14 = v7 + 1;
            v7 = v14;
        } while (v7 < *(uint32_u *)(a3->f0x10_64 + 4));
    continue_b19:
        v5 = (struct s_14144a500_32 *)a3->f0x10_64;
        v15 = v6 + 1;
        v6 = v15;
    } while (v6 < v5->f0x0_32);
    return;
}
