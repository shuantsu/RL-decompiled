/* class_141ed9a88::vf98 @ 0x140f2a130
 * name: class_141ed9a88::vf98 (vtable); C name class_141ed9a88__vf98
 * 942 bytes, 35 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2a199 class_141b7eaa0::vf98
 *   0x140f2a1ec sub_140f587c0
 *   0x140f2a251 (indirect)
 *   0x140f2a2d2 sub_140f587c0
 *   0x140f2a322 sub_140f41f30
 *   0x140f2a365 sub_140372420
 *   0x140f2a372 sub_1403886e0
 *   0x140f2a3e3 sub_140730370
 *   0x140f2a44f sub_140372420
 *   0x140f2a45c sub_1403886e0
 *   0x140f2a4c0 sub_140735830
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515720 g_142515720 read 8
 *   0x142515730 g_142515730 read 4
 * class: class_141ed9a88 (slot 98, overrides class_141b7eaa0::vf98; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 98 of 0x141eda310 vtable_141eda310 [code]
 *   slot 98 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 98 of 0x141edb440 vtable_141edb440 [code]
 *   slot 98 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 98 of 0x141edc570 vtable_141edc570 [code]
 *   slot 98 of 0x141edce08 vtable_141edce08 [code]
 *   slot 98 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_64, f0xa4_32, f0x130_64, f0x1a8_64, f0x1b0_32, f0x1c0_64, f0x1c8_32, f0x57c_8, f0x57c_32, f0x630_32, f0x634_32, f0x638_32, f0x63c_64, … (24 in all) */

struct s_140f2a130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
    uint8_t _pad_0x578[96];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_32) == 1497, "");

struct s_140f2a130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_33) == 164, "");

struct s_140f2a130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_34) == 500, "");

struct s_140f2a130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_35) == 500, "");

struct s_140f2a130_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140f2a130_37 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_36) == 136, "");

struct s_140f2a130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint8_t f0x658_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_37) == 1625, "");

struct s_140f2a130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[47];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_38) == 504, "");

struct s_140f2a130_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_39) == 441, "");

struct s_140f2a130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a130_40) == 60, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2a130 class_141ed9a88__vf98 (942 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf98(struct class_141ed9a88 *this)
{
    struct s_140f2a130_33 *v1;
    uint32_t v2, v13, v19, v21;
    struct s_140f2a130_40 *v3;
    struct s_140f2a130_34 *v4;
    struct s_140f2a130_36 *v5;
    int32_t v6, v7, v8, v11, v12;
    uint64_t v9, v20;
    struct s_140f2a130_38 *v10;
    uint128_t v14, v16, v17, v18;
    void *v15;
    float v22, v24;
    struct s_140737860_0 *v23;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_cc[20];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint128_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_48[64];

    v1 = (struct s_140f2a130_33 *)this->f0x730_64;
    if (*(uint8_t *)(this->f0x130_64 + 1496) != 3) {
        v2 = this->f0x57c_32;
        this->f0x57c_32 = ((v2 ^ v1->f0xa0_32) & 2) ^ v2;
    } else {
        v1->f0xa0_32 = v1->f0xa0_32 ^ ((v1->f0xa0_32 ^ this->f0x57c_32) & 2);
    }
    class_141b7eaa0__vf98((struct class_141b7eaa0 *)this);
    if ((this->f0x57c_8 & 2) != 0) {
        this->f0x720_64 = 0;
    }
    if (this->f0x720_64 == 0) {
        v3 = (void *)this + 1568;
        if ((this->f0x658_8 & 2) != 0 && *(uint32_u *)&g_142515730 != 0) {
            sub_140f587c0(this, v3);
            this->f0x658_32 = this->f0x658_32 & 0xfffffffd;
        }
    } else {
        if (this->f0x790_64 != 0) {
            if ((this->f0x658_8 & 2) != 0 && (v4 = *(uint64_u *)&g_142515720, (int32_t)v4->f0x1f0_32 >= (int32_t)v4->f0x1e8_32)) {
                sub_140f587c0(this, (void *)this + 1568);
            }
        }
        v5 = (struct s_140f2a130_36 *)this->f0x720_64;
        v6 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 496);
        v7 = v6 % (int32_t)v5->f0x78_32;
        v8 = *(uint32_u *)(v5->f0x70_64 + ((int64_t)v7 << 2)) == (uint32_t)v6 ? v7 : -1;
        if (v8 != -1) {
            if ((*(uint8_t *)(v5->f0x40_64 + 1624) & 2) == 0) {
                v9 = (uint32_t)v6;
            } else {
                *(uint32_u *)(v5->f0x80_64 + ((int64_t)v8 << 2)) = 1;
                v9 = v8;
            }
            if ((uint32_t)VCALL(v5, 81)(v5, (uint32_t)v8, v9) /* likely */ != 0) {
                v10 = *(ptr_u *)&g_142515720;
                v11 = v10->f0x1f0_32;
                if (v11 < (int32_t)v10->f0x1e8_32) {
                    v12 = v10->f0x1f4_32;
                    if ((v12 == -1 || v11 < v12) && (v10->f0x1b8_8 & 4) == 0) {
                        v10->f0x1f4_32 = v11;
                    }
                }
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)&g_142515720 + 440) & 1) != 0) {
            this->f0x658_32 = this->f0x658_32 & 0xfffffffd;
        }
        v3 = (void *)this + 1568;
    }
    v13 = v3->f0x38_32;
    if (((uint8_t)v13 & 2) != 0) {
        if (*(uint64_u *)(this->f0x130_64 + 1392) != 0 && this->f0x790_64 != 0) {
            this->f0x658_32 = v13 & 0xfffffffd;
            sub_140f41f30(this, v3);
            v14 = *(uint128_u *)v3;
            v15 = (void *)v3 + 16;
            v16 = *(uint128_u *)v15;
            *(uint64_u *)local_d8 = 0;
            *(uint128_u *)((void *)this + 1440) = v14;
            local_d0 = 0;
            v17 = *(uint128_u *)((void *)v3 + 32);
            *(uint128_u *)((void *)this + 1456) = v16;
            v18 = *(uint128_u *)((void *)v3 + 48);
            *(uint128_u *)((void *)this + 1472) = v17;
            *(uint128_u *)((void *)this + 1488) = v18;
            sub_140372420(local_48, v3, local_d8);
            sub_1403886e0(local_48, local_d8);
            v19 = local_d0;
            this->f0x9c_64 = *(uint64_u *)local_d8;
            this->f0x1a8_64 = this->f0x63c_64;
            v20 = this->f0x648_64;
            this->f0xa4_32 = v19;
            this->f0x1b0_32 = this->f0x644_32;
            v21 = this->f0x650_32;
            this->f0x1c0_64 = v20;
            this->f0x1c8_32 = v21;
            sub_140730370(*(uint64_u *)&g_1424ffc98, this, v15, 0, 1, 0);
        }
    }
    if ((this->f0x658_8 & 2) != 0 && this->f0x790_64 == 0) {
        local_b0 = 0;
        local_a8 = 0;
        local_88 = 0;
        local_78 = 0;
        local_98 = 0;
        local_90 = 0;
        local_8c = 0xffffffff;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0xffffffff;
        local_54 = 0;
        *(uint64_u *)local_d8 = 0;
        local_d0 = 0;
        sub_140372420(local_48, v3, local_d8);
        sub_1403886e0(local_48, local_cc);
        v22 = this->f0x634_f32 - this->f0x94_f32;
        v23 = *(ptr_u *)&g_1424ffc98;
        *(float_u *)local_d8 = this->f0x630_f32 - this->f0x90_f32;
        v24 = this->f0x638_f32 - this->f0x98_f32;
        *(float_u *)&local_d8[4] = v22;
        local_d0 = as_u32(v24);
        sub_140735830(v23, this, local_d8, local_cc, 0, local_b8);
    }
    return;
}
