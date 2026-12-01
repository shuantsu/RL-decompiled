/* class_141be7e58::vf4 @ 0x140538460
 * name: class_141be7e58::vf4 (vtable); C name class_141be7e58__vf4
 * 724 bytes, 7 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538537 sub_14083f100
 *   0x1405385c5 sub_14083f100
 *   0x140538653 sub_14083f100
 *   0x1405386b2 (indirect)
 *   0x140538714 sub_140840c50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be7e58 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be7e58 vtable_141be7e58 [code]
 * interface:
 *   signature: void class_141be7e58__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7e58; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0xe8_32, f0xf0_64, f0xf8_32, f0xfc_32, … (17 in all) */

struct s_140538460_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140538460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538460_2) == 24, "");

struct s_140538460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538460_32) == 44, "");

// 0x140538460 class_141be7e58__vf4 (724 bytes)
// likely: that there is no result (heuristic)
void class_141be7e58__vf4(struct class_141be7e58 *this, void *a2, struct s_140538460_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v31, v33, v34;
    void *v27;
    struct s_140538460_32 *v28;
    uint128_t v29;
    uint64_t v30;
    int32_t v32;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;

    v1 = this->f0x100_8 & 1;
    local_48 = (uint64_t)a3;
    if (v1 != 0) {
        v2 = this->f0x34_32;
        v3 = this->f0xe8_32;
        local_58 = this->f0x30_32;
        local_50 = this->f0x38_32;
        local_74 = this->f0x24_32;
        v4 = this->f0x50_32;
        local_54 = v2;
        v5 = this->f0x20_32;
        *(uint32_u *)local_68 = v4;
        v6 = this->f0x58_32;
        local_78 = v5;
        v7 = this->f0x28_32;
        v8 = this->f0xfc_32;
        *(uint32_u *)&local_68[8] = v6;
        v9 = this->f0xf8_32;
        local_70 = v7;
        *(uint32_u *)&local_68[4] = this->f0x54_32;
        sub_14083f100(a2, local_68, &local_78, &local_58, v3, v9, v8, 1);
        v10 = this->f0x44_32;
        v11 = this->f0xfc_32;
        v12 = this->f0xe8_32;
        *(uint32_u *)local_68 = this->f0x40_32;
        *(uint32_u *)&local_68[8] = this->f0x48_32;
        local_74 = this->f0x24_32;
        v13 = this->f0x50_32;
        *(uint32_u *)&local_68[4] = v10;
        v14 = this->f0x20_32;
        local_58 = v13;
        v15 = this->f0x58_32;
        local_78 = v14;
        v16 = this->f0x28_32;
        local_50 = v15;
        v17 = this->f0xf8_32;
        local_70 = v16;
        local_54 = this->f0x54_32;
        sub_14083f100(a2, &local_58, &local_78, local_68, v12, v17, v11, 1);
        v18 = this->f0x44_32;
        v19 = this->f0xe8_32;
        v20 = this->f0xfc_32;
        *(uint32_u *)local_68 = this->f0x40_32;
        *(uint32_u *)&local_68[8] = this->f0x48_32;
        v21 = this->f0x34_32;
        *(uint32_u *)&local_68[4] = v18;
        v22 = this->f0x30_32;
        local_74 = v21;
        v23 = this->f0x50_32;
        local_78 = v22;
        v24 = this->f0x38_32;
        local_58 = v23;
        v25 = this->f0x58_32;
        local_70 = v24;
        v26 = this->f0x54_32;
        local_50 = v25;
        local_54 = v26;
        sub_14083f100(a2, &local_58, &local_78, local_68, v19, this->f0xf8_32, v20, 1);
        a3 = (struct s_140538460_2 *)local_48;
    }
    if ((this->f0x100_8 & 2) != 0) {
        v27 = (void *)this->f0xf0_64;
        if (v27 != NULL) {
            v28 = (struct s_140538460_32 *)a3->f0x10_64;
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = v28->f0x28_32 & 8;
            v29 = *(uint128_u *)local_68;
            if ((uint64_t)(v29 | v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v30 = VCALL(v27, 97)(v27, 0, 0) /* likely */;
                v31 = this->f0xf8_32;
                v32 = this->f0xfc_32;
                v33 = this->f0x54_32;
                *(uint32_u *)local_68 = v31;
                *(uint32_u *)&local_68[4] = v31;
                *(uint32_u *)&local_68[8] = v31;
                local_78 = this->f0x50_32;
                v34 = this->f0x58_32;
                local_74 = v33;
                local_70 = v34;
                sub_140840c50(a2, &local_78, local_68, (uint32_t)v32, (v32 - (v32 >> 31)) >> 1, v30, 1, 0);
            }
        }
    }
    return;
}
