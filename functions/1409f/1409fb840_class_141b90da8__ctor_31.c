/* class_141b90da8::class_141b90da8 (31) @ 0x1409fb840
 * name: class_141b90da8::class_141b90da8 (31) (vtable); C name class_141b90da8__ctor_31
 * 596 bytes, 22 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409fb87f (indirect)
 *   0x1409fb898 (indirect)
 *   0x1409fb8af (indirect)
 *   0x1409fb8bc (indirect)
 *   0x1409fb8cd (indirect)
 *   0x1409fb8de (indirect)
 *   0x1409fb96f (indirect)
 *   0x1409fb994 (indirect)
 *   0x1409fb996 (indirect)
 *   0x1409fb9a8 (indirect)
 *   0x1409fb9b8 sub_140501ff0
 *   0x1409fb9c8 (indirect)
 *   0x1409fb9d8 sub_140501ff0
 *   0x1409fba06 (indirect)
 *   0x1409fba12 sub_140501ff0
 *   0x1409fba61 (indirect)
 *   0x1409fba6d sub_140501ff0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422e22a0 g_1422e22a0 addr
 *   0x1422e23a0 g_1422e23a0 addr
 *   0x1422e24a0 g_1422e24a0 arg
 *   0x1422e25a0 g_1422e25a0 arg
 *   0x1422e36a0 g_1422e36a0 addr
 *   0x1422e37a0 g_1422e37a0 addr
 *   0x1422e38a0 g_1422e38a0 addr
 *   0x1422e39a0 g_1422e39a0 addr
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_31(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x54_32, f0x58_8, f0x58_32 */

struct s_1409fb840_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fb840_3) == 8, "");

struct s_1409fb840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fb840_32) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_1; /* likely: accessed elsewhere (types.h) */

// 0x1409fb840 class_141b90da8__ctor_31 (596 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_31(struct class_141b90da8 *this, void *a2, uint64_t a3, struct s_1409fb840_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17;
    bool v8, v21;
    uint64_t v9, v16, v19;
    void *v18, *v20;
    struct s_140501ff0_1 *v22;
    struct s_140501ff0_1 *v23;

    v1 = a8;
    v2 = a12;
    v3 = a11;
    v4 = a10;
    v5 = a6;
    v6 = a7;
    v7 = a9;
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_141b90da8;
    this->f0x10_64 = a3;
    this->f0x18_64 = (uint64_t)a4;
    v8 = (uint32_t)VCALL(a4, 7)(a4) /* likely */ != 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x20_32 = this->f0x20_32 | v8;
    v9 = VCALL(a4, 17)(a4) /* likely */;
    this->f0x20_32 = this->f0x20_32 ^ ((((uint32_t)v9 << 1) ^ this->f0x20_32) & 2);
    if ((uint32_t)VCALL(a4, 7)(a4) /* likely */ == 0) {
        v10 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 1) {
        v10 = 0;
    } else if ((uint32_t)VCALL(a4, 61)(a4) /* likely */ == 2) {
        v10 = 0;
    } else if ((uint32_t)VCALL(a4, 8)(a4) /* likely */ != 0) {
        v10 = 4;
    } else {
        v10 = 0;
    }
    this->f0x20_32 = this->f0x20_32 & 0xfffffffb;
    v11 = (v10 | this->f0x20_32) & 0xfffffff7;
    this->f0x24_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x20_32 = v11 | ((uint32_t)-(int32_t)(v7 != 0) & 8);
    v12 = this->f0x58_32 ^ v6;
    this->vt = (void *)&g_141b90da8;
    v13 = (v12 & 1) ^ this->f0x58_32;
    this->f0x54_32 = v5;
    v14 = (((v4 << 1) ^ v13) & 2) ^ v13;
    v15 = (((v3 << 2) ^ v14) & 4) ^ v14;
    this->f0x58_32 = (((v2 << 3) ^ v15) & 8) ^ v15;
    v16 = VCALL(a4, 49)(a4, v14) /* likely */;
    v17 = *(uint32_u *)&g_1422c2a40;
    if (v17 == 4 || v17 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v16 != 0) {
            v18 = (void *)this->f0x8_64;
            v19 = sub_140501ff0(a4, &g_1422e24a0, VCALL(v18, 10)(v18) /* likely */);
            v20 = (void *)this->f0x8_64;
            this->f0x38_64 = v19;
            this->f0x40_64 = sub_140501ff0(a4, &g_1422e25a0, VCALL(v20, 10)(v20) /* likely */);
        }
    }
    v21 = v1 == 0;
    if (v21) {
        v22 = (struct s_140501ff0_1 *)&g_1422e22a0;
    } else {
        v22 = (struct s_140501ff0_1 *)&g_1422e23a0;
    }
    this->f0x30_64 = sub_140501ff0(a4, v22, VCALL(a2, 10)(a2) /* likely */);
    if ((this->f0x58_8 & 1) == 0) {
        if (v21) {
            v23 = (struct s_140501ff0_1 *)&g_1422e36a0;
        } else {
            v23 = (struct s_140501ff0_1 *)&g_1422e38a0;
        }
    } else if (v21) {
        v23 = (struct s_140501ff0_1 *)&g_1422e37a0;
    } else {
        v23 = (struct s_140501ff0_1 *)&g_1422e39a0;
    }
    this->f0x48_64 = sub_140501ff0(a4, v23, VCALL(a2, 10)(a2) /* likely */);
    return this;
}
