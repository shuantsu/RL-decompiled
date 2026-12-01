/* class_141c974b0::vf83 @ 0x14076d0d0
 * name: class_141c974b0::vf83 (vtable); C name class_141c974b0__vf83
 * 395 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076d15a sub_140324c10
 *   0x14076d173 (indirect)
 *   0x14076d1ca sub_1402d7bd0
 *   0x14076d1e9 sub_140324c10
 *   0x14076d235 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c974b0 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141c974b0 vtable_141c974b0 [code]
 * interface:
 *   signature: void class_141c974b0__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076d0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d0d0_1) == 16, "");

struct class_141c974b0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xb0_32 */

struct s_14076d0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d0d0_32) == 12, "");

// 0x14076d0d0 class_141c974b0__vf83 (395 bytes)
// likely: that there is no result (heuristic)
void class_141c974b0__vf83(struct class_141c974b0 *this, struct s_14076d0d0_1 *a2)
{
    struct s_14076d0d0_32 *v1;
    uint64_t v2, v3, v6, v8, v13;
    int32_t v4, v7, v9, v10, v11, v12, v14, v15;
    void *v5;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];

    if (0.01f > this->f0xb0_f32) {
        return;
    }
    v1 = (struct s_14076d0d0_32 *)this->f0xa0_64;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((int32_t)v1->f0x8_32 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        do {
            if (*(uint64_u *)(v3 + v1->f0x0_64) == 0) goto continue_b16;
            *(uint32_u *)local_40 = 0;
            if (*(uint32_u *)&local_40[4] != 0) {
                *(uint32_u *)&local_40[4] = 0;
                if (v2 != 0) {
                    local_48 = sub_140324c10(v2, 0, 8) /* likely */;
                }
            }
            v5 = *(ptr_u *)(v3 + v1->f0x0_64);
            VCALL(v5, 83)(v5, &local_48) /* likely */;
            if (*(int32_u *)local_40 >= 1) {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v6 + local_48;
                    *(uint64_u *)local_38 = *(uint64_u *)v8;
                    *(float_u *)&local_38[8] = *(float_u *)(v8 + 8) * this->f0xb0_f32;
                    v9 = a2->f0x8_32;
                    v10 = v9 + 1;
                    a2->f0x8_32 = v10;
                    v11 = a2->f0xc_32;
                    if (v10 <= v11) goto continue_b13;
                    v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 16);
                    a2->f0xc_32 = v12;
                    v13 = a2->f0x0_64;
                    if (v13 != 0 || v12 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 4), 8) /* likely */;
                    }
                continue_b13:
                    *(uint128_u *)(((int64_t)v9 << 4) + a2->f0x0_64) = *(uint128_u *)local_38;
                    v14 = v7 + 1;
                    v6 = v6 + 16;
                    v7 = v14;
                } while (v7 < *(int32_u *)local_40);
            }
            v2 = local_48;
        continue_b16:
            v15 = v4 + 1;
            v3 = v3 + 8;
            v4 = v15;
        } while (v4 < (int32_t)v1->f0x8_32);
    }
    *(uint64_u *)local_40 = 0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
