/* class_141c0e218::vf1 @ 0x1405b9fc0
 * name: class_141c0e218::vf1 (vtable); C name class_141c0e218__vf1
 * 907 bytes, 33 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b9ffd (indirect)
 *   0x1405ba06e (indirect)
 *   0x1405ba096 (indirect)
 *   0x1405ba0bd (indirect)
 *   0x1405ba0da (indirect)
 *   0x1405ba0fe (indirect)
 *   0x1405ba11a (indirect)
 *   0x1405ba19b (indirect)
 *   0x1405ba1bc (indirect)
 *   0x1405ba1df (indirect)
 *   0x1405ba1fc (indirect)
 *   0x1405ba22f (indirect)
 *   0x1405ba24b (indirect)
 *   0x1405ba26f (indirect)
 *   0x1405ba278 sub_140589af0
 *   0x1405ba28b sub_1405902b0
 *   0x1405ba2c3 (indirect)
 *   0x1405ba2e5 (indirect)
 *   0x1405ba309 (indirect)
 *   0x1405ba326 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141c0a3f8 u"AuxColor"
 * globals:
 *   0x1422c3f74 g_1422c3f74 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c0e218 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141c0e218 vtable_141c0e218 [code]
 * interface:
 *   signature: void class_141c0e218__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0e218; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x68_64, f0x70_64, f0x78_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xe0_32 */

struct s_1405b9fc0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[336];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[7];
            uint32_t f0x158_32;
            uint8_t f0x15c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint32_t f0x150_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b9fc0_32) == 349, "");

// 0x1405b9fc0 class_141c0e218__vf1 (907 bytes)
// likely: that there is no result (heuristic)
void class_141c0e218__vf1(struct class_141c0e218 *this)
{
    uint128_t v1;
    struct s_1405b9fc0_32 *v2, *v16;
    void *v3, *v7, *v8, *v9, *v12, *v13, *v15, *v18, *v22, *v23, *v24, *v28, *v29, *v30, *v34, *v35, *v36;
    uint64_t v4, v5, v6, v10, v11, v19, v20, v21, v26, v27, v31, v32, v33;
    int32_t v14, v25;
    uint32_t v17;
    uint32_t local_48;
    uint128_t local_44;
    uint64_t local_34;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(int32_u *)(this->f0xa0_64 + 344) >= 1) {
        v1 = VCALL(&this->f0x68_64, 4)((void *)this + 104) /* likely */;
        v2 = (struct s_1405b9fc0_32 *)this->f0xa0_64;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 57)(v3, &shadow_0, v2->f0x158_32, v2->f0x15c_8, 1, ((v2->f0x150_32 & 4) << 3) | !(0.0001f > as_f32((uint32_t)(insert128(v1, as_u32(as_f32((uint32_t)v1) - 1.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) | 2, 0) /* likely */;
        v4 = shadow_0;
        v5 = this->f0xa8_64;
        if (v4 == 0) {
            v6 = v4;
        } else {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 196)(v7, v4) /* likely */;
            v6 = shadow_0;
        }
        this->f0xa8_64 = v4;
        if (v5 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 222)(v8, v5) /* likely */;
            v6 = shadow_0;
        }
        if (v6 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 222)(v9, v6) /* likely */;
        }
        v10 = this->f0xa8_64;
        v11 = this->f0x28_64;
        if (v10 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 200)(v12, v10) /* likely */;
        }
        this->f0x28_64 = v10;
        if (v11 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 226)(v13, v11) /* likely */;
        }
        v14 = 0;
        v15 = (void *)this + 176;
        do {
            v16 = (struct s_1405b9fc0_32 *)this->f0xa0_64;
            v17 = v16->f0x150_32;
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 62)(v18, &shadow_0, v16->f0x158_32, v16->f0x15c_8, this->f0xa8_64, v14, ((v17 >> 1) & 1) | (v17 & 4), u"AuxColor") /* likely */;
            v19 = shadow_0;
            v20 = *(uint64_u *)v15;
            if (v19 == 0) {
                v21 = v19;
            } else {
                v22 = *(ptr_u *)&g_1424f43b0;
                VCALL(v22, 201)(v22, v19) /* likely */;
                v21 = shadow_0;
            }
            *(uint64_u *)v15 = v19;
            if (v20 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 227)(v23, v20) /* likely */;
                v21 = shadow_0;
            }
            if (v21 != 0) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 227)(v24, v21) /* likely */;
            }
            v25 = v14 + 1;
            v14 = v25;
            v15 = v15 + 8;
        } while (v14 < 6);
        v26 = this->f0xb0_64;
        v27 = this->f0x70_64;
        if (v26 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 201)(v28, v26) /* likely */;
        }
        this->f0x70_64 = v26;
        if (v27 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 227)(v29, v27) /* likely */;
        }
        this->f0xe0_32 = 0;
        if ((*(uint8_t *)(this->f0xa0_64 + 336) & 1) == 0) {
            sub_140589af0((void *)this + 120, 1);
        } else {
            VCALL(&this->f0x78_64, 0)((void *)this + 120) /* likely */;
        }
    }
    local_48 = (uint32_t)sub_1405902b0(&g_1422c3f74, this->f0xa0_64);
    local_44 = u128(0x1, 0x100000001);
    local_34 = 0;
    local_2c = 0;
    v30 = *(ptr_u *)&g_1424f43b0;
    VCALL(v30, 3)(v30, &shadow_0, &local_48) /* likely */;
    v31 = shadow_0;
    v32 = this->f0x30_64;
    if (v31 == 0) {
        v33 = v31;
    } else {
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 216)(v34, v31) /* likely */;
        v33 = shadow_0;
    }
    this->f0x30_64 = v31;
    if (v32 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 242)(v35, v32) /* likely */;
        v33 = shadow_0;
    }
    if (v33 != 0) {
        v36 = *(ptr_u *)&g_1424f43b0;
        VCALL(v36, 242)(v36, v33) /* likely */;
    }
    return;
}
