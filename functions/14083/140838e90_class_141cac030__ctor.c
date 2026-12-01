/* class_141cac030::class_141cac030 @ 0x140838e90
 * name: class_141cac030::class_141cac030 (vtable); C name class_141cac030__ctor
 * 673 bytes, 19 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce6e0
 * calls:
 *   0x1408390af sub_140315950
 *   0x1408390f3 sub_140344020
 *   0x14083910c (indirect)
 *   0x14083911d (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141cac030 g_141cac030 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141cac030 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141cac030__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x18_64, f0x1c_32, f0x20_64, f0x24_32, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, … (38 in all) */

struct s_140838e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_140838e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838e90_1) == 88, "");

struct s_140838e90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838e90_2) == 56, "");

struct s_140838e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838e90_32) == 8, "");

// 0x140838e90 class_141cac030__ctor (673 bytes)
// likely: the result (heuristic)
struct class_141cac030 *class_141cac030__ctor(struct class_141cac030 *this, struct s_140838e90_1 *a2, struct s_140838e90_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v10, v14;
    int32_t v2, v13;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v15;
    void *v12;
    struct s_140838e90_2 *v16;
    struct s_140838e90_1 *v17;
    struct s_140838e90_32 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x30_32 = 1;
    this->f0x34_32 = 1;
    this->f0x38_32 = 1;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_32 = 0;
    this->f0x60_32 = 0;
    this->f0x64_64 = 1;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->vt = (void *)&g_141cac030;
    this->f0x90_64 = (uint64_t)a2;
    this->f0x98_64 = (uint64_t)a3;
    this->f0xa0_32 = 0;
    shadow_1 = (uint64_t)&this->f0xa8_64;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_32 = a4;
    this->f0xfc_32 = a8;
    this->f0x6c_32 = 1;
    this->f0x58_32 = a6;
    this->f0x5c_32 = a5;
    if (a7 != 0) {
        return this;
    }
    v1 = this->f0x90_64;
    if (v1 == 0) {
        return this;
    }
    v2 = this->f0xf0_32;
    if (v2 != 0) {
        v3 = (0x9e3779b9 - (uint32_t)v1) ^ ((uint32_t)v1 << 8);
        v4 = -(uint32_t)(v3 + v1) ^ (v3 >> 13);
        v5 = ((uint32_t)v1 - v4 - v3) ^ (v4 >> 12);
        v6 = (v3 - v5 - v4) ^ (v5 << 16);
        v7 = (v4 - v6 - v5) ^ (v6 >> 5);
        v8 = (v5 - v7 - v6) ^ (v7 >> 3);
        v9 = (v8 << 10) ^ (v6 - v8 - v7);
        v10 = this->f0xe8_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)this + 224 : 0) | v10) + ((((int32_t)(v7 - v9 - v8) ^ ((uint64_t)v9 >> 15)) & ((int64_t)v2 - 1)) << 2));
        v12 = (void *)this->f0xa8_64;
        v13 = v11;
        while (v13 != -1) {
            v14 = ((int64_t)v13 << 4) + (uint64_t)v12;
            if (*(uint64_u *)v14 == v1) {
                if (v14 == 0) break;
                return this;
            }
            v15 = *(uint32_u *)(v14 + 8);
            v13 = v15;
        }
    }
    v16 = (struct s_140838e90_2 *)this->f0x98_64;
    if ((int32_t)(v16->f0x8_32 - v16->f0x34_32) <= 0 && a4 == 0) {
        return this;
    }
    sub_140315950((void *)this + 168, &a8, (void *)this + 144, 0);
    v17 = (struct s_140838e90_1 *)this->f0x90_64;
    if ((v17->f0x10_32 >> 9) & 1) {
        v18 = (struct s_140838e90_32 *)v17->f0x50_64;
        this->f0x54_32 = this->f0x54_32 + 1;
        if (this->f0x24_32 != 0 || (this->f0x18_32 == 0 && this->f0x1c_32 == 0)) {
            VCALL(v18, 84)(v18, this, v17, 0) /* likely */;
            this->f0x54_32 = this->f0x54_32 - 1;
        } else {
            sub_140344020(v18, this, v17, v18, 0, 0);
            this->f0x54_32 = this->f0x54_32 - 1;
        }
    } else {
        VCALL(v17, 13)(v17, this) /* likely */;
    }
    return this;
}
