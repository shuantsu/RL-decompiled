/* class_141c072a0::vf1 @ 0x140591cf0
 * name: class_141c072a0::vf1 (vtable); C name class_141c072a0__vf1
 * 576 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140591d68 (indirect)
 *   0x140591d78 sub_1403dea10
 *   0x140591d92 (indirect)
 *   0x140591da4 sub_140412430
 *   0x140591dfc (indirect)
 *   0x140591e09 sub_140512f80
 *   0x140591e23 (indirect)
 *   0x140591e30 sub_140589af0
 *   0x140591ebc (indirect)
 *   0x140591edb (indirect)
 *   0x140591efc (indirect)
 *   0x140591f16 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03718 u"AuxColor"
 * globals:
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c072a0 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141c072a0 vtable_141c072a0 [code]
 * interface:
 *   signature: void class_141c072a0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c072a0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0xa0_64, f0xa8_64 */

struct s_140591cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[125];
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[109];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t f0x158_8;
    uint8_t f0x159_8;
    uint8_t f0x15a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591cf0_32) == 347, "");

// 0x140591cf0 class_141c072a0__vf1 (576 bytes)
// likely: that there is no result (heuristic)
void class_141c072a0__vf1(struct class_141c072a0 *this)
{
    struct s_140591cf0_32 *v1, *v7, *v11;
    int32_t v2, v3;
    void *v4, *v6, *v8, *v10, *v17, *v21, *v22, *v23;
    uint64_t v5, v9, v18, v19, v20;
    uint8_t v12, v14;
    uint32_t v13, v15, v16;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_1c;
    uint64_t local_14;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140591cf0_32 *)this->f0xa0_64;
    v2 = v1->f0x150_32;
    if (v2 >= 1) {
        v3 = v1->f0x154_32;
        if (v3 >= 1) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 34)(v4, &shadow_0, (uint32_t)v2, (uint32_t)v3, v1->f0x158_8, 1, (v1->f0x60_32 & 1) | 2, 0) /* likely */;
            sub_1403dea10((void *)this + 168, &shadow_0);
            v5 = shadow_0;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_1424f43b0;
                VCALL(v6, 225)(v6, v5) /* likely */;
            }
            sub_140412430((void *)this + 40, (void *)this + 168);
            v7 = (struct s_140591cf0_32 *)this->f0xa0_64;
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 60)(v8, &shadow_0, v7->f0x150_32, v7->f0x154_32, v7->f0x158_8, this->f0xa8_64, 0, u"AuxColor") /* likely */;
            sub_140512f80((void *)this + 112, &shadow_0);
            v9 = shadow_0;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1424f43b0;
                VCALL(v10, 227)(v10, v9) /* likely */;
            }
            sub_140589af0((void *)this + 120, 0);
        }
    }
    v11 = (struct s_140591cf0_32 *)this->f0xa0_64;
    v12 = v11->f0x15a_8;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(v12 != 1) + 1;
    }
    v14 = v11->f0x159_8;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = (uint32_t)(v14 != 1) + 1;
    }
    if (v11 == NULL || v11->f0xe1_8 != 0) {
        v16 = *(uint32_u *)(g_1422c3f80 + (uint64_t)v11->f0xe2_8 * 24);
    } else {
        v16 = 0;
    }
    local_28 = v16;
    local_24 = v15;
    local_20 = v13;
    local_1c = 0;
    local_14 = 0;
    local_c = 0;
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 3)(v17, &shadow_0, &local_28) /* likely */;
    v18 = shadow_0;
    v19 = this->f0x30_64;
    if (v18 == 0) {
        v20 = v18;
    } else {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 216)(v21, v18) /* likely */;
        v20 = shadow_0;
    }
    this->f0x30_64 = v18;
    if (v19 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 242)(v22, v19) /* likely */;
        v20 = shadow_0;
    }
    if (v20 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 242)(v23, v20) /* likely */;
    }
    return;
}
