/* class_141b90da8::class_141b90da8 (11) @ 0x14055af90
 * name: class_141b90da8::class_141b90da8 (11) (vtable); C name class_141b90da8__ctor_11
 * 371 bytes, 6 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055afcd class_141b90da8::class_141b90da8 (79)
 *   0x14055b03b (indirect)
 *   0x14055b060 (indirect)
 *   0x14055b062 (indirect)
 *   0x14055b074 (indirect)
 *   0x14055b084 sub_140501ff0
 *   0x14055b094 (indirect)
 *   0x14055b0a4 sub_140501ff0
 *   0x14055b0b3 (indirect)
 *   0x14055b0c3 sub_140501ff0
 *   0x14055b0d2 (indirect)
 *   0x14055b0e2 sub_140501ff0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c5b60 g_1422c5b60 arg
 *   0x1422c5c60 g_1422c5c60 arg
 *   0x1422c5d60 g_1422c5d60 arg
 *   0x1422c5e60 g_1422c5e60 arg
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14055af90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055af90_3) == 8, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64 */

struct s_14055af90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055af90_32) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

// 0x14055af90 class_141b90da8__ctor_11 (371 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_11(struct class_141b90da8 *this, void *a2, uint64_t a3, struct s_14055af90_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t v1, v4, v9, v12;
    uint32_t v2, v3, v5, v6, v7, v8, v10;
    void *v11, *v13;

    v1 = a9;
    v2 = a11;
    v3 = a10;
    v4 = a5;
    v5 = a7;
    class_141b90da8__ctor_79(this, a2, a3, a4, a8, 0, 0, 0, 0);
    v6 = this->f0x38_32 ^ v5;
    this->vt = (void *)&g_141b90da8;
    v7 = (v6 & 1) ^ this->f0x38_32;
    this->f0x30_64 = v4;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    v8 = (((v3 << 1) ^ v7) & 2) ^ v7;
    this->f0x38_32 = (((v2 << 2) ^ v8) & 4) ^ v8;
    this->f0x68_64 = v1;
    v9 = VCALL(a4, 49)(a4, v8) /* likely */;
    v10 = *(uint32_u *)&g_1422c2a40;
    if (v10 == 4 || v10 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v9 != 0) {
            v11 = (void *)this->f0x8_64;
            v12 = sub_140501ff0(a4, &g_1422c5c60, VCALL(v11, 10)(v11) /* likely */);
            v13 = (void *)this->f0x8_64;
            this->f0x50_64 = v12;
            this->f0x58_64 = sub_140501ff0(a4, &g_1422c5d60, VCALL(v13, 10)(v13) /* likely */);
        }
    }
    this->f0x40_64 = sub_140501ff0(a4, &g_1422c5b60, VCALL(a2, 10)(a2) /* likely */);
    this->f0x48_64 = sub_140501ff0(a4, &g_1422c5e60, VCALL(a2, 10)(a2) /* likely */);
    return this;
}
