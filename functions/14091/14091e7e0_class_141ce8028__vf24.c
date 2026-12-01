/* class_141ce8028::vf24 @ 0x14091e7e0
 * name: class_141ce8028::vf24 (vtable); C name class_141ce8028__vf24
 * 323 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091e806 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8028 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: i32@rax class_141ce8028__vf24(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0x98_64 */

struct s_14091e7e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14091e7e0_33 * */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[28];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e7e0_32) == 224, "");

struct s_14091e7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e7e0_33) == 312, "");

struct s_14091e7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e7e0_34) == 88, "");

struct s_14091e7e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e7e0_35) == 312, "");

struct s_14091e7e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e7e0_36) == 88, "");

// 0x14091e7e0 class_141ce8028__vf24 (323 bytes)
// likely: the result (heuristic)
int32_t class_141ce8028__vf24(struct class_141ce8028 *this)
{
    void *v1;
    uint32_t v2, v4, v7, v8, v9, v10;
    int32_t v3;
    struct s_14091e7e0_32 *v5;
    uint64_t v6;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = 168;
    } else {
        v2 = (uint32_t)VCALL(v1, 1)(v1) /* likely */ + 168;
    }
    v3 = this->f0x90_32;
    v4 = v2 + this->f0x94_32 * 352;
    if (v3 < 1) {
        return v4;
    }
    v5 = (struct s_14091e7e0_32 *)(this->f0x88_64 + 128);
    v6 = v3;
    do {
        if (*(uint64_u *)((void *)v5 - 8) == 0) {
            v7 = 64;
        } else {
            v7 = ((uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x8_64 + 304) + ((int64_t)(int32_t)v5->f0x0_32 << 3)) + 84) << 3) + 64;
        }
        if (*(uint64_u *)((void *)v5 - 72) == 0) {
            v8 = 64;
        } else {
            v8 = (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)v5 - 56) + 304) + ((int64_t)*(int32_u *)((void *)v5 - 60) << 3)) + 84) + 4) << 4;
        }
        v9 = (v5->f0x8c_32 + v5->f0x2c_32) * 1000 + v8 + ((((v5->f0x9c_32 + v5->f0x3c_32) * 66 + v5->f0xcc_32 + v5->f0x6c_32) << 4) + (v5->f0xac_32 + v5->f0x4c_32) * 1208) + (v5->f0x7c_32 + v5->f0x1c_32) * 856 + v7;
        v10 = v5->f0xd0_64 == 0 ? v9 : v9 + 8;
        v4 = v4 + (v5->f0xd8_64 == 0 ? v10 : v10 + 8);
        v5 = (void *)v5 + 352;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v4;
}
