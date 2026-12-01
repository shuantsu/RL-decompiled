/* class_1420549c8::vf2 @ 0x141644170
 * name: class_1420549c8::vf2 (vtable); C name class_1420549c8__vf2
 * 472 bytes, 33 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416441ca sub_1415fb170
 *   0x14164421a sub_141633190
 *   0x14164422b sub_1415b41e0
 *   0x141644259 (indirect)
 *   0x141644279 sub_141650390
 *   0x1416442af (indirect)
 *   0x1416442b9 sub_141650390
 *   0x14164430b sub_14163e670
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420549c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420549c8 vtable_1420549c8 [code]
 * interface:
 *   signature: i8@rax class_1420549c8__vf2(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_32, f0x50_32, f0x54_32, f0x60_64, f0x6c_8, f0x6d_8 */

struct s_141644170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141644170_32 * */
    uint8_t _pad_0x20[576];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644170_1) == 616, "");

struct s_141644170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141644170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644170_32) == 80, "");

struct s_1415fb170_0; /* likely: accessed elsewhere (types.h) */

struct s_141644170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644170_33) == 177, "");

// 0x141644170 class_1420549c8__vf2 (472 bytes)
// likely: the result (heuristic)
int8_t class_1420549c8__vf2(struct class_1420549c8 *this, struct s_141644170_1 *a2, float a3)
{
    uint8_t v1;
    uint64_t v2, v5, v14, v21;
    struct s_141644170_32 *v3;
    struct s_1415fb170_0 *v4;
    struct s_141644170_33 *v6;
    uint32_t v7, v8, v10, v12, v13, v16, v18, v19;
    void *v9, *v11, *v15, *v17;
    float v20;
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    v1 = 0;
    if (this->f0x6c_8 == 0) {
        return v1;
    }
    v2 = a2->f0x260_64;
    v3 = (struct s_141644170_32 *)a2->f0x18_64;
    if (v2 < this->f0x60_64) {
        return v1;
    }
    v4 = (struct s_1415fb170_0 *)this->f0x30_64;
    if (v4 == NULL) {
        v5 = this->f0x38_64;
        v6 = (struct s_141644170_33 *)v3->f0x48_64;
        v7 = this->f0x40_32;
        local_38 = 0;
        local_30 = 0;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        sub_141633190(v6, (void *)this + 16, &local_38, &local_58, v7, v5, 0);
        if (v6->f0xb0_8 != 0) {
            sub_1415b41e0(v6);
        }
        v8 = local_58;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                v9 = *(ptr_u *)local_50;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 - 1;
                if (v10 == 1) {
                    v11 = *(ptr_u *)&g_14251f348;
                    VCALL(v11, 12)(v11, v9) /* likely */;
                }
                local_58 = local_58 & 0xfffffde0;
                *(uint128_u *)local_50 = 0;
                local_40 = 0;
            }
        }
        v12 = local_38;
        v13 = v12 & 0x1f;
        if ((uint8_t)v13 < 10) {
            v14 = v13;
        } else if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_38, /*out rax*/ &v14);
        } else {
            v15 = (void *)local_30;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16 - 1;
            if (v16 != 1) {
                v14 = v13;
            } else {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v15, /*out rax*/ &v14) /* likely */;
            }
        }
    } else {
        v18 = this->f0x54_32;
        if (v18 == 0 || this->f0x50_32 < v18) {
            this->f0x50_32 = this->f0x50_32 + 1;
            sub_1415fb170(v4, /*out rax*/ &v14);
        } else {
            v14 = v18;
        }
    }
    if (this->f0x6d_8 != 0) {
        this->f0x6c_8 = 0;
        return 1;
    }
    v19 = this->f0x54_32;
    if (v19 != 0 && this->f0x50_32 >= v19) {
        v14 = v19;
        this->f0x6c_8 = 0;
        return 1;
    }
    v20 = a3 * 1000000.0f;
    if (!(v20 >= 9.223372e18f)) {
        v21 = 0;
    } else {
        v20 = v20 - 9.223372e18f;
        if (v20 >= 9.223372e18f) {
            v21 = 0;
        } else {
            v21 = 0x8000000000000000;
        }
    }
    v14 = sub_14163e670(this, v2, f32_to_i64_trunc(v20) + v21);
    if (v14 == 0) {
        this->f0x60_64 = v2;
        return 1;
    }
    this->f0x60_64 = this->f0x60_64 + v14;
    return 1;
}
