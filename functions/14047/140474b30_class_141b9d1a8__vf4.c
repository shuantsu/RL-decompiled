/* class_141b9d1a8::vf4 @ 0x140474b30
 * name: class_141b9d1a8::vf4 (vtable); C name class_141b9d1a8__vf4
 * 723 bytes, 8 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140474bf2 sub_14083f100
 *   0x140474c87 sub_14083f100
 *   0x140474d1c sub_14083f100
 *   0x140474d80 (indirect)
 *   0x140474dee sub_140840c50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9d1a8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 * interface:
 *   signature: void class_141b9d1a8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9d1a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x90_8, f0xe8_32, f0xf0_64, f0xf8_32, … (18 in all) */

struct s_140474b30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140474b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474b30_2) == 24, "");

struct s_140474b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474b30_32) == 44, "");

// 0x140474b30 class_141b9d1a8__vf4 (723 bytes)
// likely: that there is no result (heuristic)
void class_141b9d1a8__vf4(struct class_141b9d1a8 *this, void *a2, struct s_140474b30_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v32, v34, v35;
    void *v28;
    struct s_140474b30_32 *v29;
    uint128_t v30;
    uint64_t v31;
    int32_t v33;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_38[16];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if ((this->f0x90_8 & 0x40) == 0) {
        return;
    }
    if ((this->f0x100_8 & 1) != 0) {
        v1 = this->f0x34_32;
        v2 = this->f0xe8_32;
        local_28 = this->f0x30_32;
        local_20 = this->f0x38_32;
        v3 = this->f0x24_32;
        local_24 = v1;
        v4 = this->f0x20_32;
        local_44 = v3;
        v5 = this->f0x50_32;
        local_48 = v4;
        v6 = this->f0x28_32;
        *(uint32_u *)local_38 = v5;
        v7 = this->f0x58_32;
        local_40 = v6;
        v8 = this->f0x54_32;
        v9 = this->f0xfc_32;
        *(uint32_u *)&local_38[8] = v7;
        v10 = this->f0xf8_32;
        *(uint32_u *)&local_38[4] = v8;
        sub_14083f100(a2, local_38, &local_48, &local_28, v2, v10, v9, 1);
        v11 = this->f0x44_32;
        v12 = this->f0xfc_32;
        v13 = this->f0xe8_32;
        *(uint32_u *)local_38 = this->f0x40_32;
        *(uint32_u *)&local_38[8] = this->f0x48_32;
        local_44 = this->f0x24_32;
        v14 = this->f0x50_32;
        *(uint32_u *)&local_38[4] = v11;
        v15 = this->f0x20_32;
        local_28 = v14;
        v16 = this->f0x58_32;
        local_48 = v15;
        v17 = this->f0x28_32;
        local_20 = v16;
        v18 = this->f0xf8_32;
        local_40 = v17;
        local_24 = this->f0x54_32;
        sub_14083f100(a2, &local_28, &local_48, local_38, v13, v18, v12, 1);
        v19 = this->f0x44_32;
        v20 = this->f0xe8_32;
        v21 = this->f0xfc_32;
        *(uint32_u *)local_38 = this->f0x40_32;
        *(uint32_u *)&local_38[8] = this->f0x48_32;
        v22 = this->f0x34_32;
        *(uint32_u *)&local_38[4] = v19;
        v23 = this->f0x30_32;
        local_44 = v22;
        v24 = this->f0x50_32;
        local_48 = v23;
        v25 = this->f0x38_32;
        local_28 = v24;
        v26 = this->f0x58_32;
        local_40 = v25;
        v27 = this->f0x54_32;
        local_20 = v26;
        local_24 = v27;
        sub_14083f100(a2, &local_28, &local_48, local_38, v20, this->f0xf8_32, v21, 1);
    }
    if ((this->f0x100_8 & 2) != 0) {
        v28 = (void *)this->f0xf0_64;
        if (v28 != NULL) {
            v29 = (struct s_140474b30_32 *)a3->f0x10_64;
            *(uint64_u *)local_38 = 0;
            *(uint64_u *)&local_38[8] = v29->f0x28_32 & 8;
            v30 = *(uint128_u *)local_38;
            if ((uint64_t)(v30 | v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v31 = VCALL(v28, 97)(v28, 1, 0) /* likely */;
                v32 = this->f0xf8_32;
                v33 = this->f0xfc_32;
                v34 = this->f0x54_32;
                *(uint32_u *)local_38 = v32;
                *(uint32_u *)&local_38[4] = v32;
                *(uint32_u *)&local_38[8] = v32;
                local_48 = this->f0x50_32;
                v35 = this->f0x58_32;
                local_44 = v34;
                local_40 = v35;
                sub_140840c50(a2, &local_48, local_38, (uint32_t)v33, (v33 - (v33 >> 31)) >> 1, v31, 1, 0);
            }
        }
    }
    return;
}
