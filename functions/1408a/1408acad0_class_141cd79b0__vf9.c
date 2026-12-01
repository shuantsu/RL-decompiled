/* class_141cd79b0::vf9 @ 0x1408acad0
 * name: class_141cd79b0::vf9 (vtable); C name class_141cd79b0__vf9
 * 516 bytes, 28 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408acb2c sub_1402d86e0
 *   0x1408acb75 sub_1417096b8
 *   0x1408acb89 sub_1402d86e0
 *   0x1408acc09 sub_14030ce40
 *   0x1408acc36 sub_140324c10
 *   0x1408acc5c sub_1402dae00
 * tail calls:
 *   sub_1405d5630
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd79b0 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141cd79b0 vtable_141cd79b0 [code]
 * interface:
 *   signature: i64@rax class_141cd79b0__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf4_32, f0x110_32, f0x114_32, f0x118_64, f0x128_64, f0x130_32 */

struct s_1408acad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408acad0_32) == 28, "");

struct s_1408acad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408acad0_33) == 76, "");

// 0x1408acad0 class_141cd79b0__vf9 (516 bytes)
// likely: the result (heuristic)
uint64_t class_141cd79b0__vf9(struct class_141cd79b0 *this)
{
    void *v1;
    int32_t v2, v5, v7, v9, v10, v11, v13, v14;
    struct s_1408acad0_33 *v3;
    uint32_t v4, v6;
    uint64_t v8, v12;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    local_48 = (uint64_t)&this->f0xe8_64;
    local_40 = 0;
    local_3c = 1;
    v1 = (void *)this + 248;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x110_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)&this->f0xe8_64;
    local_18 = (uint64_t)&this->f0xe8_64;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        sub_14038f780();
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v3 = (struct s_1408acad0_33 *)local_18;
        v4 = v3->f0x8_32 - v3->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = v3->f0x48_32;
            if (v7 != 0) {
                if (v7 >= v5 && v7 <= v5) goto L_b15;
            }
            v3->f0x48_32 = v5;
            sub_14030ce40(v3);
        }
    }
L_b15:
    this->f0xf0_32 = 0;
    if (this->f0xf4_32 != 0) {
        this->f0xf4_32 = 0;
        v8 = this->f0xe8_64;
        if (v8 != 0) {
            this->f0xe8_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x118_64 = 0;
    this->f0x110_32 = 0;
    if (this->f0x114_32 != 0) {
        this->f0x114_32 = 0;
        sub_1402dae00(v1, 0);
    }
    v9 = this->f0x130_32;
    if (v9 != 0) {
        if (v9 >= 1) {
            v10 = v9;
            v11 = 0;
            do {
                v12 = this->f0x128_64;
                *(uint32_u *)(((v12 == 0 ? (uint64_t)this + 288 : 0) | v12) + ((((int64_t)v10 - 1) & v11) << 2)) = 0xffffffff;
                v13 = v11 + 1;
                v14 = this->f0x130_32;
                v10 = v14;
                v11 = v13;
            } while (v11 < v10);
        }
    }
    return sub_1405d5630(this);
}
