/* class_1420162a0::class_1420162a0 @ 0x14147cd40
 * name: class_1420162a0::class_1420162a0 (vtable); C name class_1420162a0__ctor
 * 388 bytes, 3 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147cd8f sub_141464d50
 *   0x14147cdb1 (indirect)
 *   0x14147cdcd (indirect)
 *   0x14147cddb sub_141464d50
 *   0x14147ce00 (indirect)
 *   0x14147ce25 (indirect)
 *   0x14147ce66 sub_141370c80
 *   0x14147ce9f sub_141370d80
 *   0x14147ceaf __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420162a0 g_1420162a0 stored
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 * constructor candidate of class_1420162a0 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420162a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420162a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_8, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x78_64, f0x80_64, … (20 in all) */

struct s_14147cd40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147cd40_3) == 16, "");

struct s_14147cd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147cd40_32) == 16, "");

struct s_14147cd40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147cd40_33) == 16, "");

struct s_14147cd40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147cd40_34) == 16, "");

// 0x14147cd40 class_1420162a0__ctor (388 bytes)
// likely: the result (heuristic)
struct class_1420162a0 *class_1420162a0__ctor(struct class_1420162a0 *this, void *a2, void *a3, struct s_14147cd40_3 *a4, uint64_t a5)
{
    struct s_14147cd40_32 *v1;
    void *v2, *v4, *v7, *v9, *v11;
    uint64_t v3, v5, v8, v10, v12;
    struct s_14147cd40_33 *v6;
    struct s_14147cd40_34 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    this->f0x8_64 = a5;
    this->f0x10_32 = 0;
    this->vt = (void *)&g_1420162a0;
    this->f0x18_8 = 1;
    v1 = (struct s_14147cd40_32 *)sub_141464d50(&local_58, 8, a4->f0x8_64);
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v2 = (void *)v1->f0x0_64;
    this->f0x38_64 = (uint64_t)v2;
    v3 = v1->f0x8_64;
    this->f0x40_64 = v3;
    VCALL(v2, 1)(v2, v3) /* likely */;
    v4 = (void *)local_58;
    v5 = local_50;
    this->f0x48_64 = 0;
    this->f0x58_64 = (uint64_t)a2;
    this->f0x50_8 = 0;
    VCALL(v4, 2)(v4, v5) /* likely */;
    v6 = (struct s_14147cd40_33 *)sub_141464d50(&local_58, 9, 0);
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    v7 = (void *)v6->f0x0_64;
    this->f0x78_64 = (uint64_t)v7;
    v8 = v6->f0x8_64;
    this->f0x80_64 = v8;
    VCALL(v7, 1)(v7, v8) /* likely */;
    v9 = (void *)local_58;
    v10 = local_50;
    this->f0x88_64 = 0;
    this->f0x98_64 = (uint64_t)a2;
    this->f0x90_8 = 0;
    VCALL(v9, 2)(v9, v10) /* likely */;
    v11 = *(ptr_u *)a3;
    this->f0xa0_64 = (uint64_t)v11;
    if ((void *)v11 != &g_1423a1290) {
        v12 = *(uint64_u *)v11 + 8;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    }
    local_48 = 0;
    local_38 = 0;
    sub_141370c80((void *)this + 160, &local_48, 1);
    v13 = *(ptr_u *)*(uint64_u *)a3;
    sub_141370d80((void *)this + 160, (void *)v13 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v13->f0xf_8 & 0xf) * 5) + 1) << 4), 32) /* likely */;
    return this;
}
