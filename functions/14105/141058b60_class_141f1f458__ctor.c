/* class_141f1f458::class_141f1f458 @ 0x141058b60
 * name: class_141f1f458::class_141f1f458 (vtable); C name class_141f1f458__ctor
 * 410 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058b85 class_141f1c4b0::class_141f1c4b0
 *   0x141058bcf sub_14104e910
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1f458 g_141f1f458 stored
 *   0x141f1f4d0 g_141f1f4d0 stored
 *   0x141f1f560 g_141f1f560 stored
 * constructor candidate of class_141f1f458 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1f458__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141058b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_141058b60_32 * */
    uint8_t _pad_0x90[608];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058b60_1) == 753, "");

struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x270_64, f0x278_64, f0x280_64, f0x31c_32, f0x380_64, f0x388_32, f0x3c8_32, f0x3cc_32, f0x3cc_64, f0x3d4_32, f0x3d8_32, f0x3dc_8 */

struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_141058b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14104e910_0 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058b60_32) == 36, "");

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

struct s_141058b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058b60_33) == 24, "");

// 0x141058b60 class_141f1f458__ctor (410 bytes)
// likely: the result (heuristic)
struct class_141f1f458 *class_141f1f458__ctor(struct class_141f1f458 *this, struct s_141058b60_1 *a2, struct s_14100cc20_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14104e910_0 *v1;
    uint8_t v2;
    struct s_141058b60_33 *v3;
    uint32_t v4, v5, v6;

    class_141f1c4b0__ctor((struct class_141f1c4b0 *)this, a2, a3, a4, a5, 0);
    this->vt = (void *)&g_141f1f458;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->class_141f1bd18_base.vt = (void *)&g_141f1f4d0;
    this->class_141f1bd18_base.class_141a60828_base.vt = (void *)&g_141f1f560;
    v1 = *(ptr_u *)(a2->f0x88_64 + 24);
    this->f0x380_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_14104e910(v1);
    }
    v2 = this->f0x3dc_8;
    this->f0x3d8_32 = this->f0x3d8_32 & 0xfffffff0;
    this->f0x3cc_64 = 0;
    this->f0x3d4_32 = 0;
    v3 = (struct s_141058b60_33 *)this->f0x280_64;
    this->f0x3dc_8 = (((a2->f0x2f0_8 >> 1) & 1) ^ (v2 & 0xfe)) & 0xf9;
    v3->f0x14_32 = v3->f0x14_32 + 1;
    this->f0x31c_32 = *(uint32_u *)(a2->f0x88_64 + 32);
    if (this->f0x270_64 == 0) {
        this->f0x270_64 = *(uint64_u *)a2->f0x88_64;
        *(uint64_u *)a2->f0x88_64 = 0;
    }
    if (this->f0x278_64 == 0) {
        this->f0x278_64 = *(uint64_u *)(a2->f0x88_64 + 8);
        *(uint64_u *)(a2->f0x88_64 + 8) = 0;
    }
    this->f0x388_32 = 0;
    *(uint128_u *)&this->f0x388_32 = *(uint128_u *)((void *)a2 + 56);
    *(uint128_u *)((void *)this + 920) = *(uint128_u *)((void *)a2 + 72);
    *(uint128_u *)((void *)this + 936) = *(uint128_u *)((void *)a2 + 88);
    *(uint128_u *)((void *)this + 952) = *(uint128_u *)((void *)a2 + 104);
    this->f0x3c8_32 = a2->f0x78_32;
    this->f0x3cc_32 = a2->f0x7c_32;
    v4 = this->f0x388_32;
    if (v4 == 0) {
        return this;
    }
    v5 = v4;
    for (;;) {
        v6 = v5 - 1;
        if (v6 > 31) {
            this->f0x388_32 = v6;
            v5 = v6;
        } else {
            if (((uint64_t)this->f0x3cc_32 >> ((uint64_t)v6 & 0x3f)) & 1) break;
            this->f0x388_32 = v6;
            if (v5 == 1) break;
            v5 = v6;
        }
    }
    return this;
}
