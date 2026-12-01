/* class_141dfaab0::vf36 @ 0x140cd5060
 * name: class_141dfaab0::vf36 (vtable); C name class_141dfaab0__vf36
 * 806 bytes, 29 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5099 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cd50af (indirect)
 *   0x140cd510e (indirect)
 *   0x140cd5132 (indirect)
 *   0x140cd5151 (indirect)
 *   0x140cd516a (indirect)
 *   0x140cd517e (indirect)
 *   0x140cd51bd (indirect)
 *   0x140cd51c8 sub_14043a6e0
 *   0x140cd51e1 (indirect)
 *   0x140cd51f5 (indirect)
 *   0x140cd521b sub_140cda690
 *   0x140cd522f sub_140cd5b50
 *   0x140cd524d sub_14135f680
 *   0x140cd525a sub_14135f700
 *   0x140cd52b5 (indirect)
 *   0x140cd52c6 sub_140cda690
 *   0x140cd52f6 (indirect)
 *   0x140cd5313 (indirect)
 *   0x140cd5332 (indirect)
 *   0x140cd534b (indirect)
 *   0x140cd535f (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 36, overrides _purecall) [likely]
 * vtable slots:
 *   slot 36 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd5060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5060_1) == 40, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x40_32, f0x240_64, f0x248_64, f0x258_32, f0x304_32, f0x308_32, f0x30c_32, f0x310_32, f0x45e0_64, f0x45e8_64 */

struct s_140cd5060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5060_32) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd5060 class_141dfaab0__vf36 (806 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf36(struct class_141dfaab0 *this, struct s_140cd5060_1 *a2)
{
    void *v1, *v3, *v7, *v8, *v9, *v10, *v12, *v14, *v15, *v22, *v23, *v27, *v28, *v29, *v30;
    uint32_t v2, v11, v19, v20, v21;
    uint64_t v4, v5, v6, v13, v17, v24, v25, v26;
    struct s_140cd5060_32 *v16;
    struct s_14135f700_0 *v18;
    uint32_t local_68;
    uint8_t local_64[16];
    uint32_t local_54;
    uint128_t local_50;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x10_8 & 8) != 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 155)(v1, 0) /* likely */;
        v2 = this->f0x10_32 & 0x20;
        local_68 = 1;
        *(uint64_u *)local_64 = 1;
        *(uint64_u *)&local_64[8] = 0;
        local_54 = 0;
        local_50 = 7;
        local_40 = 255;
        local_3c = 255;
        local_38 = this->f0x258_32;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 6)(v3, &shadow_0, &local_68) /* likely */;
        v4 = shadow_0;
        v5 = this->f0x45e8_64;
        if (v4 == 0) {
            v6 = v4;
        } else {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 213)(v7, v4) /* likely */;
            v6 = shadow_0;
        }
        this->f0x45e8_64 = v4;
        if (v5 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 239)(v8, v5) /* likely */;
            v6 = shadow_0;
        }
        if (v6 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 239)(v9, v6) /* likely */;
        }
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 150)(v10, this->f0x45e8_64) /* likely */;
        v11 = this->f0x258_32;
        if (v11 != 0 && this->f0x248_64 > v11 && v2 != 0) {
            *(uint32_u *)&local_64[12] = 2;
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 6)(v12, &shadow_0, &local_68) /* likely */;
            sub_14043a6e0((void *)this + 0x45e8, &shadow_0);
            v13 = shadow_0;
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_1424f43b0;
                VCALL(v14, 239)(v14, v13) /* likely */;
            }
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 150)(v15, this->f0x45e8_64) /* likely */;
            v16 = *(ptr_u *)(((uint64_t)this->f0x258_32 << 5) + this->f0x240_64);
            sub_140cda690(this, v16->f0x18_64, v16->f0x20_64);
        }
        sub_140cd5b50((void *)this + 576, this->f0x258_32 + 1);
        v17 = ((uint64_t)this->f0x258_32 << 5) + this->f0x240_64;
        if (a2 != NULL) {
            sub_14135f680(a2);
        }
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            sub_14135f700(v18);
        }
        *(ptr_u *)v17 = a2;
        *(uint8_t *)(v17 + 8) = v2 != 0;
        v19 = this->f0x310_32;
        v20 = this->f0x30c_32;
        v21 = this->f0x308_32;
        *(uint32_u *)(v17 + 12) = this->f0x304_32;
        *(uint32_u *)(v17 + 16) = v21;
        *(uint32_u *)(v17 + 20) = v20;
        *(uint32_u *)(v17 + 24) = v19;
        this->f0x258_32 = this->f0x258_32 + 1;
        this->f0x10_32 = this->f0x10_32 | 0x40;
        if (this->f0x258_32 == 1 && v2 != 0) {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 150)(v22, this->f0x45e0_64, v19) /* likely */;
            sub_140cda690(this, a2->f0x18_64, a2->f0x20_64);
        }
        *(uint32_u *)local_64 = 4;
        *(uint32_u *)&local_64[12] = 6;
        local_38 = this->f0x258_32 - 1;
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 6)(v23, &shadow_0, &local_68) /* likely */;
        v24 = shadow_0;
        v25 = this->f0x45e8_64;
        if (v24 == 0) {
            v26 = v24;
        } else {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 213)(v27, v24) /* likely */;
            v26 = shadow_0;
        }
        this->f0x45e8_64 = v24;
        if (v25 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 239)(v28, v25) /* likely */;
            v26 = shadow_0;
        }
        if (v26 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 239)(v29, v26) /* likely */;
        }
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 150)(v30, this->f0x45e8_64) /* likely */;
        this->f0x40_32 = this->f0x40_32 + 1;
    } else {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return;
}
