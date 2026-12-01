/* class_14200edb0::vf7 @ 0x141449900
 * name: class_14200edb0::vf7 (vtable); C name class_14200edb0__vf7
 * 430 bytes, 18 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141449928 (indirect)
 *   0x141449934 (indirect)
 *   0x141449966 (indirect)
 *   0x1414499b0 (indirect)
 *   0x1414499d8 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200edb0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200edb0 vtable_14200edb0 [code]
 * interface:
 *   signature: void class_14200edb0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141449900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141449900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449900_2) == 24, "");

struct class_14200edb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_8, f0x20_64 */

struct s_141449900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449900_1) == 16, "");

struct s_141449900_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449900_32) == 8, "");

struct s_141449900_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449900_33) == 16, "");

// 0x141449900 class_14200edb0__vf7 (430 bytes)
// likely: that there is no result (heuristic)
void class_14200edb0__vf7(struct class_14200edb0 *this, struct s_141449900_1 *a2, struct s_141449900_2 *a3)
{
    void *v1, *v2, *v3, *v12, *v14;
    struct s_141449900_32 *v4;
    uint32_t v5, v15, v18, v19;
    int32_t v6, v8, v9, v10, v16, v17;
    uint8_t v7;
    uint64_t v11, v13;
    struct s_141449900_33 *v20;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint128_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_60 = 0;
    local_68 = (uint64_t)v3;
    local_58 = (uint64_t)a3;
    local_50 = 0;
    local_48 = 0;
    VCALL(v3, 1)(v3, &local_68) /* likely */;
    v4 = (struct s_141449900_32 *)a3->f0x10_64;
    shadow_0 = 0;
    v5 = v4->f0x4_32;
    v6 = v4->f0x0_32;
    if (v5 == 0) {
        v7 = 0;
        v8 = v5;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = 0;
        v8 = v5;
        v9 = 0;
        v10 = 0;
        do {
            v12 = (void *)local_68;
            VCALL(v12, 2)(v12, &local_68, (uint32_t)v11) /* likely */;
            if (*(uint32_u *)a3->f0x10_64 == 0) goto continue_b10;
            v13 = 0;
            do {
                v14 = (void *)local_68;
                VCALL(v14, 5)(v14, &shadow_1, &local_68, (uint32_t)v13) /* likely */;
                v15 = this->f0x10_32 & shadow_1;
                if (this->f0x18_8 == 0) {
                    if (v15 == this->f0x14_32) goto continue_b9;
                } else if (v15 != this->f0x14_32) goto continue_b9;
                shadow_0 = 1;
                v16 = v13 + 1;
                v17 = v11 + 1;
                v6 = v6 < (int32_t)v13 ? (uint32_t)v6 : (uint32_t)v13;
                v8 = v8 < (int32_t)v11 ? (uint32_t)v8 : (uint32_t)v11;
                v9 = v16 < v9 ? v9 : v16;
                v10 = v17 < v10 ? v10 : v17;
            continue_b9:
                v18 = (uint32_t)v13 + 1;
                v13 = v18;
            } while (v18 < *(uint32_u *)a3->f0x10_64);
        continue_b10:
            v19 = (uint32_t)v11 + 1;
            v11 = v19;
        } while (v19 < *(uint32_u *)(a3->f0x10_64 + 4));
        v7 = shadow_0;
    }
    v20 = (struct s_141449900_33 *)this->f0x20_64;
    if (v20 != NULL) {
        if (v7 != 0) {
            v20->f0x0_32 = v6;
            v20->f0x4_32 = v8;
            v20->f0x8_32 = v9;
            v20->f0xc_32 = v10;
            return;
        }
        v20->f0x0_64 = 0;
        v20->f0x8_64 = 0;
    }
    return;
}
