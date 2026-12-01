/* class_1420a1c48::vf4 @ 0x141901480
 * name: class_1420a1c48::vf4 (vtable); C name class_1420a1c48__vf4
 * 354 bytes, 4 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419014ca sub_1417bd820
 *   0x141901548 sub_1417bd8c0
 *   0x14190155a sub_14181c0b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420a1c48 (slot 4, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 4 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 4 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 4 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: void class_1420a1c48__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a1c48::class_1420a1c48 (2) at 0x141900bf0, through class_1420a1c48::vf4
 * virtual caller (likely): class_1420a1c48::vf16 at 0x1419016a4, through class_1420a1c48::vf4
 * virtual caller (likely): class_1420a1c48::vf6 at 0x141902728, through class_1420a1c48::vf4
 * virtual caller (likely): class_1420a1c48::vf5 at 0x141902754, through class_1420a1c48::vf4
 */
struct s_141901480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901480_1) == 48, "");

struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_8 */

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_141901480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901480_32) == 48, "");

struct s_141901480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901480_33) == 48, "");

// 0x141901480 class_1420a1c48__vf4 (354 bytes)
// likely: that there is no result (heuristic)
void class_1420a1c48__vf4(struct class_1420a1c48 *this, struct s_141901480_1 *a2)
{
    uint128_t v1, v7, v8;
    void *v2, *v3;
    struct s_1417bd820_0 *v4;
    uint32_t v5, v9, v10;
    struct s_141901480_32 *v6;
    struct s_141901480_33 *v11;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_40;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = *(uint128_u *)a2;
    v2 = (void *)this + 224;
    *(uint128_u *)v2 = v1;
    v3 = (void *)this + 240;
    *(uint128_u *)v3 = *(uint128_u *)((void *)a2 + 16);
    this->f0x100_32 = a2->f0x20_32;
    this->f0x104_32 = a2->f0x24_32;
    this->f0x108_32 = a2->f0x28_32;
    this->f0x10c_32 = a2->f0x2c_32;
    v4 = (struct s_1417bd820_0 *)this->f0x78_64;
    if (v4 == NULL) {
        *(uint128_u *)((void *)this + 128) = v1;
        *(uint128_u *)((void *)this + 144) = *(uint128_u *)v3;
        this->f0xa0_32 = this->f0x100_32;
        this->f0xa4_32 = this->f0x104_32;
        this->f0xa8_32 = this->f0x108_32;
        v5 = this->f0x10c_32;
    } else {
        v6 = (struct s_141901480_32 *)sub_1417bd820(v4);
        local_18 = 0;
        local_1c = 0;
        v7 = *(uint128_u *)v6;
        v8 = *(uint128_u *)((void *)v6 + 16);
        local_58 = v6->f0x20_32;
        local_78 = v7;
        local_54 = v6->f0x24_32;
        v9 = v6->f0x2c_32;
        local_68 = v8;
        v10 = v6->f0x28_32;
        local_4c = v9;
        local_50 = v10;
        local_40 = 0x3f800000;
        local_30 = 0x3f800000;
        local_20 = 0x3f800000;
        sub_1417bd8c0(&local_78, &local_40);
        v11 = (struct s_141901480_33 *)sub_14181c0b0(&local_40, &local_78, v2);
        *(uint128_u *)((void *)this + 128) = *(uint128_u *)v11;
        *(uint128_u *)((void *)this + 144) = *(uint128_u *)((void *)v11 + 16);
        this->f0xa0_32 = v11->f0x20_32;
        this->f0xa4_32 = v11->f0x24_32;
        this->f0xa8_32 = v11->f0x28_32;
        v5 = v11->f0x2c_32;
    }
    this->f0xac_32 = v5;
    this->f0x110_8 = 1;
    return;
}
