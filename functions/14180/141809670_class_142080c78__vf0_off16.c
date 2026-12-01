/* class_142080c78::vf0_off16 @ 0x141809670
 * name: class_142080c78::vf0_off16 (vtable); C name class_142080c78__vf0_off16
 * 245 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809688 sub_141864c90
 *   0x141809694 sub_141865fd0
 *   0x1418096a0 sub_141865fd0
 *   0x1418096ab (indirect)
 *   0x1418096b8 (indirect)
 *   0x1418096dc sub_141753c30
 *   0x14180971f sub_141753c30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080c78 (slot 0 of its table at +0x10, overrides class_142080c40::vf0)
 * vtable slots:
 *   slot 0 of 0x142080c90 vtable_142080c90 [code]
 * interface:
 *   signature: void class_142080c78__vf0_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_16, f0x3a_16 */

struct s_141809670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809670_32) == 24, "");

struct s_141865fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141809670_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809670_33) == 64, "");

struct s_141809670_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809670_34) == 64, "");

// 0x141809670 class_142080c78__vf0_off16 (245 bytes)
// likely: that there is no result (heuristic)
void class_142080c78__vf0_off16(struct class_142080c40 *this)
{
    struct s_141809670_33 *v1;
    uint64_t v2, v4;
    struct s_141809670_34 *v3;
    uint16_t v5;

    sub_141864c90(*(uint64_u *)(this->f0x8_64 + 16), this);
    sub_141865fd0(this->f0x8_64, this);
    sub_141865fd0(this->f0x10_64, this);
    if ((uint8_t)this->vt->vf2__purecall(this) /* likely */ != 0) {
        this->vt->vf5_DumpTempAllocsToFile(this) /* likely */;
    }
    v1 = (struct s_141809670_33 *)this->f0x28_64;
    v2 = v1->f0x30_64;
    if (v1->f0x38_64 <= v2) {
        sub_141753c30((void *)v1 + 40, (uint32_t)(((int64_t)(v2 - v1->f0x28_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v1->f0x30_64 = this;
    v1->f0x30_64 = v1->f0x30_64 + 8;
    v3 = (struct s_141809670_34 *)this->f0x30_64;
    this->f0x38_16 = (uint16_t)((v1->f0x30_32 - v1->f0x28_32) >> 3) - 1;
    v4 = v3->f0x30_64;
    if (v3->f0x38_64 <= v4) {
        sub_141753c30((void *)v3 + 40, (uint32_t)(((int64_t)(v4 - v3->f0x28_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v3->f0x30_64 = this;
    v3->f0x30_64 = v3->f0x30_64 + 8;
    v5 = (uint16_t)((v3->f0x30_32 - v3->f0x28_32) >> 3) - 1;
    if (this->f0x28_64 != this->f0x30_64) {
        this->f0x3a_16 = v5;
        return;
    }
    this->f0x38_16 = v5;
    return;
}
