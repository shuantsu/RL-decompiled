/* class_14200ee70::vf7 @ 0x141449c20
 * name: class_14200ee70::vf7 (vtable); C name class_14200ee70__vf7
 * 332 bytes, 8 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141449c3a (indirect)
 *   0x141449c46 (indirect)
 *   0x141449c74 (indirect)
 *   0x141449cb0 (indirect)
 *   0x141449ce5 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200ee70 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ee70 vtable_14200ee70 [code]
 * interface:
 *   signature: void class_14200ee70__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ee70; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64 */

struct s_141449c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141449c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449c20_2) == 24, "");

struct s_141449c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449c20_1) == 16, "");

struct s_141449c20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449c20_32) == 8, "");

// 0x141449c20 class_14200ee70__vf7 (332 bytes)
// likely: that there is no result (heuristic)
void class_14200ee70__vf7(struct class_14200ee70 *this, struct s_141449c20_1 *a2, struct s_141449c20_2 *a3)
{
    void *v1, *v2, *v3, *v9, *v15;
    int32_t v4, v5, v6, v11, v12, v13, v17, v23, v24, v25;
    uint64_t v7, v18, v19, v20, v21, v26;
    uint32_t v8, v14, v16;
    struct s_141449c20_32 *v10, *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint128_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_38 = (uint64_t)a3;
    local_48 = (uint64_t)v3;
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    VCALL(v3, 1)(v3, &local_48) /* likely */;
    v4 = this->f0x14_32;
    v5 = this->f0x1c_32;
    v6 = v4 < 0 ? 0 : v4;
    v7 = a3->f0x10_64 + 4;
    if (v6 >= (int32_t)(*(int32_u *)v7 < v5 ? *(uint32_u *)v7 : (uint32_t)v5)) {
        return;
    }
    v8 = v6;
    do {
        v9 = (void *)local_48;
        VCALL(v9, 2)(v9, &local_48, v8) /* likely */;
        v10 = (struct s_141449c20_32 *)a3->f0x10_64;
        v11 = this->f0x10_32;
        v12 = this->f0x18_32;
        v13 = v11 < 0 ? 0 : v11;
        if (v13 >= (int32_t)((int32_t)v10->f0x0_32 < v12 ? v10->f0x0_32 : (uint32_t)v12)) goto continue_b5;
        v14 = v13;
        do {
            v15 = (void *)local_48;
            VCALL(v15, 5)(v15, &shadow_0, &local_48, v14) /* likely */;
            v16 = shadow_0;
            v17 = v14 + 1;
            v18 = this->f0x20_64 + ((uint64_t)((uint32_t)(uint8_t)v16 + 512) << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            v19 = this->f0x20_64 + ((uint64_t)((uint32_t)(uint8_t)(v16 >> 8) + 256) << 2);
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            v20 = this->f0x20_64 + ((uint64_t)(uint8_t)(v16 >> 16) << 2);
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            v21 = this->f0x20_64 + ((uint64_t)((v16 >> 24) + 768) << 2);
            *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
            v22 = (struct s_141449c20_32 *)a3->f0x10_64;
            v23 = this->f0x18_32;
            v14 = v17;
        } while ((int32_t)v14 < (int32_t)((int32_t)v22->f0x0_32 < v23 ? v22->f0x0_32 : (uint32_t)v23));
    continue_b5:
        v24 = v8 + 1;
        v25 = this->f0x1c_32;
        v26 = a3->f0x10_64 + 4;
        v8 = v24;
    } while ((int32_t)v8 < (int32_t)(*(int32_u *)v26 < v25 ? *(uint32_u *)v26 : (uint32_t)v25));
    return;
}
