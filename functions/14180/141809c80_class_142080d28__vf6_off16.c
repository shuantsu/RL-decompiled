/* class_142080d28::vf6_off16 @ 0x141809c80
 * name: class_142080d28::vf6_off16 (vtable); C name class_142080d28__vf6_off16
 * 388 bytes, 12 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809cd7 sub_141873810
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080d28 (slot 6 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 6 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: void class_142080d28__vf6_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142080c78::vf1_off16 at 0x14180831a, through class_142080c40::vf6 (vf6_DumpTempAllocsToFile)
 * virtual caller (likely): class_142080c40::vf1 at 0x141808379, through class_142080c40::vf6 (vf6_DumpTempAllocsToFile)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x30_64, f0x40_32, f0x50_32 */

struct s_141809c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_32) == 1224, "");

struct s_141809c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141809c80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_33) == 1224, "");

struct s_141809c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_34) == 76, "");

struct s_141809c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141809c80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_35) == 1224, "");

struct s_141809c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_36) == 124, "");

struct s_141809c80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141809c80_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_37) == 648, "");

struct s_141809c80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_38) == 192, "");

struct s_141809c80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_39) == 100, "");

struct s_141809c80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809c80_40) == 1224, "");

// 0x141809c80 class_142080d28__vf6_off16 (388 bytes)
// likely: that there is no result (heuristic)
void class_142080d28__vf6_off16(struct class_142080c40 *this)
{
    void *v1, *v2, *v4, *v6, *v8, *v10, *v11, *v12, *v15;
    bool v3;
    uint64_t v5, v7, v9, v16;
    uint32_t v13;
    struct s_141809c80_38 *v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x28_64;
    v2 = (void *)this->f0x30_64;
    v3 = v1 == NULL;
    if ((uint8_t)sub_141873810(*(uint64_u *)(v3 ? 384 : (uint64_t)v1 + 376), v3 ? 0 : (uint64_t)v1 - 8, v2 == NULL ? 0 : (uint64_t)v2 - 8, 1, this->f0x20_32, &shadow_0) != 0) {
        v4 = (void *)this->f0x28_64;
        v5 = *(uint64_u *)(*(uint64_u *)(v4 == NULL ? 384 : (uint64_t)v4 + 376) + 1216) + (uint64_t)shadow_0 * 24;
        *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    }
    if (((uint8_t)(this->f0x40_32 >> 8) & 1) != 0) {
        v6 = (void *)this->f0x28_64;
        v7 = *(uint64_u *)(*(uint64_u *)(v6 == NULL ? 384 : (uint64_t)v6 + 376) + 1216) + 72;
        *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
    }
    if (((uint8_t)(this->f0x40_32 >> 11) & 1) != 0) {
        v8 = (void *)this->f0x28_64;
        v9 = *(uint64_u *)(*(uint64_u *)(v8 == NULL ? 384 : (uint64_t)v8 + 376) + 1216) + 120;
        *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
    }
    if (this->f0x50_32 == -1) {
        v10 = (void *)this->f0x28_64;
        v11 = *(ptr_u *)(*(uint64_u *)(v10 == NULL ? 384 : (uint64_t)v10 + 376) + 1216);
        *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
        return;
    }
    v12 = (void *)this->f0x28_64;
    v13 = this->f0x50_32;
    v14 = *(ptr_u *)(*(uint64_u *)(v12 == NULL ? 384 : (uint64_t)v12 + 376) + 640);
    this->f0x50_32 = 0xffffffff;
    v15 = (void *)v14->f0xb8_64;
    v16 = v14->f0xb0_64;
    if (v13 != (uint32_t)(((uint64_t)v15 - v16) >> 3) - 1) {
        *(uint64_u *)(v16 + ((uint64_t)v13 << 3)) = *(uint64_u *)(v15 - 8);
    }
    v14->f0xb8_64 = v14->f0xb8_64 - 8;
    if (v13 < (uint32_t)((v14->f0xb8_64 - v14->f0xb0_64) >> 3)) {
        *(uint32_u *)(*(uint64_u *)(v14->f0xb0_64 + ((uint64_t)v13 << 3)) + 96) = v13;
    }
    v10 = (void *)this->f0x28_64;
    v11 = *(ptr_u *)(*(uint64_u *)(v10 == NULL ? 384 : (uint64_t)v10 + 376) + 1216);
    *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
    return;
}
