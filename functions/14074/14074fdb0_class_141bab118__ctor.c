/* class_141bab118::class_141bab118 @ 0x14074fdb0
 * name: class_141bab118::class_141bab118 (vtable); C name class_141bab118__ctor
 * 362 bytes, 7 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074fe97 sub_140324c10
 *   0x14074fead memcpy (import)
 *   0x14074fedf sub_1403e2db0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab118 g_141bab118 stored
 *   0x141bab170 g_141bab170 stored
 * constructor candidate of class_141bab118 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bab118__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_32, f0x48_64, f0x4c_32, f0x50_64, f0x68_64, f0x70_32, … (18 in all) */

struct s_14074fdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fdb0_32) == 8, "");

struct s_14074fdb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fdb0_33) == 400, "");

struct s_14074fdb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fdb0_34) == 12, "");

struct s_14074fdb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074fdb0_35) == 28, "");

// 0x14074fdb0 class_141bab118__ctor (362 bytes)
// likely: the result (heuristic)
struct class_141bab118 *class_141bab118__ctor(struct class_141bab118 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    void *v1;
    struct s_14074fdb0_35 *v2;
    struct s_14074fdb0_34 *v3;
    uint32_t v4, v5, v6, v8, v9, v10, v11, v12;
    struct s_14074fdb0_33 *v7;
    int32_t v13;
    uint64_t v14;

    v1 = (void *)a13;
    v2 = (struct s_14074fdb0_35 *)a12;
    v3 = (struct s_14074fdb0_34 *)a10;
    v4 = a9;
    v5 = a8;
    v6 = a7;
    v7 = (struct s_14074fdb0_33 *)a11;
    v8 = a6;
    v9 = a5;
    this->vt = (void *)&g_141bab118;
    *(ptr_u *)((void *)this + *(int32_u *)(this->f0x8_64 + 4) + 8) = (void *)&g_141bab170;
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    this->f0x1c_32 = v9;
    this->f0x20_32 = v8;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    if (v6 == 0) {
        v10 = 0;
    } else if ((v7->f0x18c_32 & 0x400000) != 0) {
        v10 = 1;
    } else {
        v10 = 0;
    }
    v11 = (this->f0x38_32 & 0xfffffffe) | v10;
    v12 = (((v5 << 1) ^ v11) & 2) ^ v11;
    this->f0x38_32 = (((v4 << 2) ^ v12) & 4) ^ v12;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    if ((void *)&this->f0x40_64 != v3) {
        v13 = v3->f0x8_32;
        if (v13 >= 1) {
            this->f0x4c_32 = v13;
            v14 = sub_140324c10(0, (uint32_t)(v13 << 3), 8) /* likely */;
            this->f0x40_64 = v14;
            memcpy(v14, v3->f0x0_64, (int64_t)(int32_t)v3->f0x8_32 << 3) /* likely */;
            this->f0x48_32 = v3->f0x8_32;
        }
    }
    this->f0x50_64 = (uint64_t)v7;
    *(uint128_u *)((void *)this + 88) = *(uint128_u *)v2;
    this->f0x68_64 = v2->f0x10_64;
    this->f0x70_32 = v2->f0x18_32;
    sub_1403e2db0((void *)this + 116);
    *(uint128_u *)((void *)this + 132) = *(uint128_u *)v1;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    return this;
}
