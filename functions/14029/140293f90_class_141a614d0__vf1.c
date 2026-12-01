/* class_141a614d0::vf1 @ 0x140293f90
 * name: class_141a614d0::vf1 (vtable); C name class_141a614d0__vf1
 * 298 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140293fef (indirect)
 *   0x140294019 sub_14029a8d0
 *   0x14029404d (indirect)
 *   0x140294092 sub_1402adb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a614d0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a614d0 vtable_141a614d0 [code]
 * interface:
 *   signature: void class_141a614d0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a614d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x28_64, f0x30_64, f0x80_64 */

struct s_140293f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140293f90_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_1) == 24, "");

struct s_140293f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_32) == 12, "");

struct s_140293f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_33) == 1120, "");

struct s_140293f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_34) == 1124, "");

struct s_140293f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_35) == 24, "");

struct s_140293f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_36) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

struct s_140293f90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140293f90_34 * */
    uint64_t f0x10_64; /* struct s_140293f90_35 * */
    uint64_t f0x18_64; /* struct s_140293f90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140293f90_37) == 32, "");

// 0x140293f90 class_141a614d0__vf1 (298 bytes)
// likely: that there is no result (heuristic)
void class_141a614d0__vf1(struct class_141a614d0 *this, struct s_140293f90_1 *a2, struct s_140293f90_1 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140293f90_37 *v1;
    bool v2;
    struct s_140293f90_1 *v3, *v4;
    struct s_140293f90_32 *v5;
    uint128_t v6;
    void *v7, *v13;
    struct s_140293f90_33 *v8;
    uint64_t v9, v11;
    struct s_140293f90_34 *v10;
    struct s_1402adb30_1 *v12, *v14;

    v1 = (struct s_140293f90_37 *)a5;
    v2 = this->f0x10_8 != 0;
    v3 = v2 ? a2 : a3;
    v4 = v2 ? a3 : a2;
    v5 = (struct s_140293f90_32 *)v3->f0x8_64;
    if (v5->f0x8_32 - 21 > 8) {
        return;
    }
    if (*(int32_u *)(v4->f0x8_64 + 8) > 19) {
        return;
    }
    v6 = VCALL(v5, 12)(v5) /* likely */;
    v7 = (void *)this + 32;
    v1->f0x8_64 = this->f0x80_64;
    sub_14029a8d0(v7, v6, a4, v4, v3, v1);
    v8 = (struct s_140293f90_33 *)this->f0x80_64;
    v9 = v4->f0x10_64;
    v8->f0x458_64 = v3->f0x10_64;
    v8->f0x450_64 = v9;
    VCALL(v5, 16)(v5, v7, (void *)this + 64, (void *)this + 80) /* likely */;
    v10 = (struct s_140293f90_34 *)v1->f0x8_64;
    if (v10->f0x460_32 != 0) {
        v11 = *(uint64_u *)(v1->f0x10_64 + 16);
        v12 = (struct s_1402adb30_1 *)(v11 + 16);
        v13 = *(ptr_u *)(v1->f0x18_64 + 16);
        if (v10->f0x450_64 == v11) {
            v14 = v13 + 16;
        } else {
            v14 = v12;
            v12 = v13 + 16;
        }
        sub_1402adb30(v10, v12, v14);
    }
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    return;
}
