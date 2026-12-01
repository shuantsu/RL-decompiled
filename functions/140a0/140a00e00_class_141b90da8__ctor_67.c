/* class_141b90da8::class_141b90da8 (67) @ 0x140a00e00
 * name: class_141b90da8::class_141b90da8 (67) (vtable); C name class_141b90da8__ctor_67
 * 618 bytes, 22 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a00e3f (indirect)
 *   0x140a00e58 (indirect)
 *   0x140a00e6f (indirect)
 *   0x140a00e7c (indirect)
 *   0x140a00e8d (indirect)
 *   0x140a00e9e (indirect)
 *   0x140a00f45 (indirect)
 *   0x140a00f6a (indirect)
 *   0x140a00f6c (indirect)
 *   0x140a00f7e (indirect)
 *   0x140a00f8e sub_140501ff0
 *   0x140a00f9e (indirect)
 *   0x140a00fae sub_140501ff0
 *   0x140a00fdc (indirect)
 *   0x140a00fe8 sub_140501ff0
 *   0x140a01037 (indirect)
 *   0x140a01043 sub_140501ff0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422eeea0 g_1422eeea0 addr
 *   0x1422eefa0 g_1422eefa0 addr
 *   0x1422ef0a0 g_1422ef0a0 arg
 *   0x1422ef1a0 g_1422ef1a0 arg
 *   0x1422ef6a0 g_1422ef6a0 addr
 *   0x1422ef7a0 g_1422ef7a0 addr
 *   0x1422ef8a0 g_1422ef8a0 addr
 *   0x1422ef9a0 g_1422ef9a0 addr
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_67(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x60_64, f0x68_32, f0x6c_8, f0x6c_32 */

struct s_140a00e00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a00e00_3) == 8, "");

struct s_140a00e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a00e00_32) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a00e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a00e00_33) == 24, "");

// 0x140a00e00 class_141b90da8__ctor_67 (618 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_67(struct class_141b90da8 *this, void *a2, uint64_t a3, struct s_140a00e00_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v15, v16, v17, v19;
    struct s_140a00e00_33 *v7;
    bool v9, v23;
    uint64_t v10, v14, v18, v21;
    uint128_t v13;
    void *v20, *v22;
    struct s_140501ff0_1 *v24;
    struct s_140501ff0_1 *v25;

    v1 = a8;
    v2 = a12;
    v3 = a11;
    v4 = a10;
    v5 = a6;
    v6 = a7;
    v7 = (struct s_140a00e00_33 *)a5;
    v8 = a9;
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_141b90da8;
    this->f0x10_64 = a3;
    this->f0x18_64 = (uint64_t)a4;
    v9 = (uint32_t)VCALL(a4, 7)(a4) /* likely */ != 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x20_32 = this->f0x20_32 | v9;
    v10 = VCALL(a4, 17)(a4) /* likely */;
    this->f0x20_32 = this->f0x20_32 ^ ((((uint32_t)v10 << 1) ^ this->f0x20_32) & 2);
    if ((uint32_t)VCALL(a4, 7)(a4) /* likely */ == 0) {
        v11 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 1) {
        v11 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 2) {
        v11 = 0;
    } else if ((uint32_t)VCALL(a4, 8)(a4) /* likely */ != 0) {
        v11 = 4;
    } else {
        v11 = 0;
    }
    this->f0x20_32 = this->f0x20_32 & 0xfffffffb;
    v12 = (v11 | this->f0x20_32) & 0xfffffff7;
    this->f0x24_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->vt = (void *)&g_141b90da8;
    this->f0x20_32 = v12 | ((uint32_t)-(int32_t)(v8 != 0) & 8);
    v13 = *(uint128_u *)v7;
    v14 = v7->f0x10_64;
    v15 = ((this->f0x6c_32 ^ v6) & 1) ^ this->f0x6c_32;
    this->f0x68_32 = v5;
    *(uint128_u *)((void *)this + 80) = v13;
    this->f0x60_64 = v14;
    v16 = (((v4 << 1) ^ v15) & 2) ^ v15;
    v17 = (((v3 << 2) ^ v16) & 4) ^ v16;
    this->f0x6c_32 = (((v2 << 3) ^ v17) & 8) ^ v17;
    v18 = VCALL(a4, 49)(a4, v16) /* likely */;
    v19 = *(uint32_u *)&g_1422c2a40;
    if (v19 == 4 || v19 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v18 != 0) {
            v20 = (void *)this->f0x8_64;
            v21 = sub_140501ff0(a4, &g_1422ef0a0, VCALL(v20, 10)(v20) /* likely */);
            v22 = (void *)this->f0x8_64;
            this->f0x38_64 = v21;
            this->f0x40_64 = sub_140501ff0(a4, &g_1422ef1a0, VCALL(v22, 10)(v22) /* likely */);
        }
    }
    v23 = v1 == 0;
    if (v23) {
        v24 = (struct s_140501ff0_1 *)&g_1422eeea0;
    } else {
        v24 = (struct s_140501ff0_1 *)&g_1422eefa0;
    }
    this->f0x30_64 = sub_140501ff0(a4, v24, VCALL(a2, 10)(a2) /* likely */);
    if ((this->f0x6c_8 & 1) == 0) {
        if (v23) {
            v25 = (struct s_140501ff0_1 *)&g_1422ef6a0;
        } else {
            v25 = (struct s_140501ff0_1 *)&g_1422ef8a0;
        }
    } else if (v23) {
        v25 = (struct s_140501ff0_1 *)&g_1422ef7a0;
    } else {
        v25 = (struct s_140501ff0_1 *)&g_1422ef9a0;
    }
    this->f0x48_64 = sub_140501ff0(a4, v25, VCALL(a2, 10)(a2) /* likely */);
    return this;
}
