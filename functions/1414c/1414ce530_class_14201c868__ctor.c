/* class_14201c868::class_14201c868 @ 0x1414ce530
 * name: class_14201c868::class_14201c868 (vtable); C name class_14201c868__ctor
 * 411 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce554 class_14201a758::class_14201a758 (7)
 *   0x1414ce5eb sub_1413c5580
 *   0x1414ce61a sub_141520570
 *   0x1414ce668 sub_1413caf30
 *   0x1414ce68a sub_1413ca3e0
 *   0x1414ce69c (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c868 g_14201c868 stored
 *   0x14201c8f0 g_14201c8f0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201c868 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c868__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ce530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_2) == 12, "");

struct s_1414ce530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414ce530_36 * */
    uint64_t f0xe8_64; /* struct s_1414ce530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_1) == 240, "");

struct class_14201c868; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_32, f0x9c_32, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_16, f0xca_8, f0xcb_8 */

struct s_1414ce530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ce530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_32) == 48, "");

struct s_1414ce530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ce530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_33) == 32, "");

struct s_1414ce530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414ce530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_34) == 320, "");

struct s_1414ce530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_35) == 28, "");

struct s_1414ce530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ce530_38 * */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_1414ce530_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_36) == 120, "");

struct s_1414ce530_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_37) == 4, "");

struct s_1414ce530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_38) == 24, "");

struct s_1414ce530_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce530_39) == 16, "");

// 0x1414ce530 class_14201c868__ctor (411 bytes)
// likely: the result (heuristic)
struct class_14201c868 *class_14201c868__ctor(struct class_14201c868 *this, struct s_1414ce530_1 *a2, struct s_1414ce530_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3, v5;
    struct s_1414ce530_39 *v2;
    struct s_1414ce530_35 *v4;
    uint64_t v6, v7;
    struct s_1414ce530_36 *v8;
    struct s_1414ce530_37 *v9, *v10;
    void *v11;

    v1 = a7;
    v2 = (struct s_1414ce530_39 *)a6;
    v3 = a5;
    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201c868;
    this->class_14201a6b0_base.vt = (void *)&g_14201c8f0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    if (a3 != NULL) {
        a3->f0x8_32 = a3->f0x8_32 + 1;
    }
    this->f0x78_64 = (uint64_t)a3;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = a4;
    this->f0x9c_32 = v3;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 312);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = (uint64_t)v4;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5;
    if (v5 == 0) {
        sub_1413c5580(v4);
    }
    this->f0xc8_16 = 0;
    this->f0xca_8 = v1;
    this->f0xcb_8 = 0;
    if (v2 != NULL) {
        sub_141520570((void *)this + 128, v2->f0x8_64);
        if (this->f0x88_64 != 0) {
            v6 = 0;
            v7 = 0;
            do {
                v6 = v6 + 16;
                v7 = v7 + 1;
                *(uint128_u *)(v6 + this->f0x80_64 - 16) = *(uint128_u *)(v6 + v2->f0x0_64 - 16);
            } while (v7 < this->f0x88_64);
        }
    }
    if (v1 - 3 < 2) {
        return this;
    }
    v8 = (struct s_1414ce530_36 *)a2->f0xe0_64;
    v9 = (struct s_1414ce530_37 *)v8->f0x70_64;
    if (v9 != NULL) {
        v9->f0x0_32 = v9->f0x0_32 + 1;
    } else {
        v9 = (struct s_1414ce530_37 *)sub_1413caf30(v8);
        if (v9 != NULL) {
            v9->f0x0_32 = v9->f0x0_32 + 1;
        }
    }
    v10 = (struct s_1414ce530_37 *)this->f0x70_64;
    if (v10 != NULL) {
        v10->f0x0_32 = v10->f0x0_32 - 1;
        if ((int32_t)v10->f0x0_32 <= 0) {
            sub_1413ca3e0(v10);
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v10) /* likely */;
        }
    }
    this->f0x70_64 = (uint64_t)v9;
    this->f0x68_64 = *(uint64_u *)(v8->f0x20_64 + 16);
    return this;
}
