/* class_142080c78::vf1_off16 @ 0x1418081f0
 * name: class_142080c78::vf1_off16 (vtable); C name class_142080c78__vf1_off16
 * 312 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418082e6 sub_141866170
 *   0x1418082f2 sub_141866170
 *   0x141808302 sub_141864d80
 *   0x14180830d (indirect)
 *   0x14180831a (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080c78 (slot 1 of its table at +0x10, overrides class_142080c40::vf1)
 * vtable slots:
 *   slot 1 of 0x142080c90 vtable_142080c90 [code]
 * interface:
 *   signature: void class_142080c78__vf1_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_16, f0x3a_16 */

struct s_1418081f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418081f0_32) == 56, "");

struct s_1418081f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418081f0_33) == 60, "");

struct s_1418081f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418081f0_34) == 56, "");

struct s_1418081f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418081f0_35) == 60, "");

struct s_1418081f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418081f0_36) == 24, "");

struct s_141866170_0; /* likely: accessed elsewhere (types.h) */

// 0x1418081f0 class_142080c78__vf1_off16 (312 bytes)
// likely: that there is no result (heuristic)
void class_142080c78__vf1_off16(struct class_142080c40 *this)
{
    uint16_t v1, v8;
    struct s_1418081f0_32 *v2, *v5;
    void *v3, *v9;
    uint64_t v4, v10, v12;
    struct s_1418081f0_33 *v6;
    struct s_1418081f0_34 *v7, *v13;
    uint32_t v11;
    struct s_1418081f0_35 *v14;
    struct s_1418081f0_36 *v15;

    v1 = this->f0x38_16;
    v2 = (struct s_1418081f0_32 *)this->f0x28_64;
    v3 = (void *)v2->f0x30_64;
    v4 = v2->f0x28_64;
    if (v1 != (uint32_t)(((uint64_t)v3 - v4) >> 3) - 1) {
        *(uint64_u *)(v4 + ((uint64_t)v1 << 3)) = *(uint64_u *)(v3 - 8);
    }
    v2->f0x30_64 = v2->f0x30_64 - 8;
    v5 = (struct s_1418081f0_32 *)this->f0x28_64;
    if (v1 < (uint32_t)((v5->f0x30_64 - v5->f0x28_64) >> 3)) {
        v6 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)v1 << 3));
        if (v6->f0x28_64 != (uint64_t)v5) {
            v6->f0x3a_16 = v1;
        } else {
            v6->f0x38_16 = v1;
        }
    }
    v7 = (struct s_1418081f0_34 *)this->f0x30_64;
    this->f0x38_16 = 0xffff;
    if (this->f0x28_64 == (uint64_t)v7) {
        v8 = 0xffff;
    } else {
        v8 = this->f0x3a_16;
    }
    v9 = (void *)v7->f0x30_64;
    v10 = v7->f0x28_64;
    v11 = v8;
    v12 = v8;
    if (v11 != (uint32_t)(((uint64_t)v9 - v10) >> 3) - 1) {
        *(uint64_u *)(v10 + (v12 << 3)) = *(uint64_u *)(v9 - 8);
    }
    v7->f0x30_64 = v7->f0x30_64 - 8;
    v13 = (struct s_1418081f0_34 *)this->f0x30_64;
    if (v11 < (uint32_t)((v13->f0x30_64 - v13->f0x28_64) >> 3)) {
        v14 = *(ptr_u *)(v13->f0x28_64 + (v12 << 3));
        if (v14->f0x28_64 != (uint64_t)v13) {
            v14->f0x3a_16 = v8;
        } else {
            v14->f0x38_16 = v8;
        }
    }
    v15 = (struct s_1418081f0_36 *)this->f0x8_64;
    this->f0x3a_16 = 0xffff;
    sub_141866170(v15, this);
    sub_141866170(this->f0x10_64, this);
    sub_141864d80(*(uint64_u *)(this->f0x8_64 + 16), this);
    if ((uint8_t)this->vt->vf2__purecall(this) /* likely */ != 0) {
        this->vt->vf6_DumpTempAllocsToFile(this) /* likely */;
    }
    return;
}
