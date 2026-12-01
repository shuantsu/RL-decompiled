/* class_141d04710::vf169 @ 0x1409b77e0
 * name: class_141d04710::vf169 (vtable); C name class_141d04710__vf169
 * 611 bytes, 17 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b7814 sub_14096d970
 *   0x1409b782b (indirect)
 *   0x1409b7835 sub_1409862b0
 *   0x1409b78de sub_140969f20
 *   0x1409b78f5 (indirect)
 *   0x1409b7917 (indirect)
 *   0x1409b791f sub_1409afec0
 *   0x1409b7931 sub_1409b0100
 *   0x1409b793c (indirect)
 *   0x1409b7979 sub_1402d7bd0
 *   0x1409b79a1 sub_140324c10
 *   0x1409b79c6 (indirect)
 *   0x1409b79d7 (indirect)
 *   0x1409b79e3 (indirect)
 *   0x1409b7a01 free (import)
 *   0x1409b7a1c free (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d04710 (slot 169, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 169 of 0x141d04710 vtable_141d04710 [code]
 *   slot 169 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 169 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 169 of 0x141d05748 vtable_141d05748 [code]
 *   slot 169 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: void class_141d04710__vf169(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf88 at 0x1409b77d0, through class_141d04710::vf169
 */
struct s_1409b77e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b77e0_1) == 152, "");

struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x189_8, f0x26c_8, f0x278_64, f0x280_64, f0x288_32, f0x28c_32, f0x2b0_32, f0x2c0_64 */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1409afec0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cfd358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409b77e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b77e0_32) == 88, "");

struct s_1409b77e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409b77e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b77e0_33) == 16, "");

struct s_1409b77e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b77e0_34) == 16, "");

// 0x1409b77e0 class_141d04710__vf169 (611 bytes)
// likely: that there is no result (heuristic)
void class_141d04710__vf169(struct class_141d04710 *this, struct s_1409b77e0_1 *a2)
{
    void *v1, *v3, *v12, *v13;
    uint64_t v2, v6, v10, v11, v14, v15;
    bool v4;
    struct s_1409b77e0_32 *v5;
    int32_t v7, v8, v9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint16_t local_88;
    uint8_t local_84[16];
    uint64_t local_70;
    uint16_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_38[16];

    this->f0x2c0_64 = (uint64_t)a2;
    v1 = (void *)sub_14096d970(a2);
    if (v1 == NULL) {
        return;
    }
    this->vt->vf168_DumpTempAllocsToFile(this) /* likely */;
    sub_1409862b0(v1);
    local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    local_f8 = 0x3f800000;
    local_e8 = 0x3f800000;
    local_d8 = 0x3f800000;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b0 = 0;
    local_88 = 0;
    *(uint64_u *)local_84 = 0;
    *(uint64_u *)&local_84[8] = 0;
    local_70 = 0;
    local_54 = 480;
    local_68 = 0;
    local_60 = 3;
    local_5c = 3;
    local_58 = 3;
    local_50 = 0;
    local_48 = 0;
    local_64 = 2;
    if ((this->f0x26c_8 & 1) == 0) {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v3 = NULL;
    } else {
        v2 = this->f0x189_8;
        v3 = (void *)this + 624;
    }
    *(uint128_u *)local_84 = *(uint128_u *)sub_140969f20(local_38, v2, v3);
    this->vt->vf170_DumpTempAllocsToFile(this, &local_f8) /* likely */;
    v4 = local_c0 == 2;
    this->f0x278_64 = sub_1409afec0(VCALL(v1, 14)(v1, &local_f8) /* likely */, v4);
    sub_1409b0100(this);
    v5 = (struct s_1409b77e0_32 *)this->vt->vf171_Bytes(this) /* likely */;
    if (v5 != NULL) {
        if (v5->f0x8_32 == 5) {
            v6 = v5->f0x50_64;
            v7 = this->f0x288_32;
            v8 = v7 + 1;
            this->f0x288_32 = v8;
            v9 = this->f0x28c_32;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
                this->f0x28c_32 = v10;
                v11 = this->f0x280_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    this->f0x280_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x280_64 + ((int64_t)v7 << 3)) = v6;
        }
        v12 = *(ptr_u *)(this->f0x278_64 + 8);
        v13 = *(ptr_u *)(*(uint64_u *)(VCALL(v12, 8)(v12) /* likely */ + 8) + 8);
        VCALL(v13, 1)(v13, v5) /* likely */;
        VCALL(v5, 0)(v5, 1) /* likely */;
    }
    this->f0x2b0_32 = a2->f0x94_32;
    this->f0x98_32 = this->f0x98_32 | 8;
    v14 = *(uint64_u *)&local_a8[8];
    if (v14 != 0) {
        free(v14) /* likely */;
    }
    *(uint64_u *)&local_a8[8] = 0;
    local_98 = 0;
    v15 = local_b8;
    if (v15 != 0) {
        free(v15) /* likely */;
    }
    return;
}
