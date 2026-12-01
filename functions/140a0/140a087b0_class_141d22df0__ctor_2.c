/* class_141d22df0::class_141d22df0 (2) @ 0x140a087b0
 * name: class_141d22df0::class_141d22df0 (2) (vtable); C name class_141d22df0__ctor_2
 * 467 bytes, 9 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2cf0, unwind sub_1419d2d00, unwind sub_1419d2d20
 * calls:
 *   0x140a08897 sub_14094c5d0
 *   0x140a088b9 sub_1405778a0
 *   0x140a088ee (indirect)
 *   0x140a08914 (indirect)
 *   0x140a08935 (indirect)
 *   0x140a0894f (indirect)
 *   0x140a08965 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141d22df0 g_141d22df0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141d22df0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141d22df0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x58_64, f0x60_64, f0x68_32, f0x70_64 */

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_64 */

struct s_140a087b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a087b0_32) == 584, "");

struct s_140a087b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a087b0_33) == 96, "");

// 0x140a087b0 class_141d22df0__ctor_2 (467 bytes)
// likely: the result (heuristic)
struct class_141d22df0 *class_141d22df0__ctor_2(struct class_141d22df0 *this, void *a2, struct class_141b90da8 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7, v8, v9;
    struct s_140a087b0_33 *v5;
    void *v6, *v10, *v11, *v12;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[64];

    local_68 = (uint64_t)this;
    local_78 = 0;
    this->vt = (void *)&g_141d22df0;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_141b90da8;
    this->f0x30_64 = a3->f0x8_64;
    this->f0x38_64 = a3->f0x10_64;
    this->f0x40_64 = a3->f0x18_64;
    v1 = ((this->f0x48_32 ^ a3->f0x20_32) & 1) ^ this->f0x48_32;
    this->f0x48_32 = v1;
    v2 = ((v1 ^ a3->f0x20_32) & 2) ^ v1;
    this->f0x48_32 = v2;
    v3 = ((v2 ^ a3->f0x20_32) & 4) ^ v2;
    this->f0x48_32 = v3;
    this->f0x48_32 = ((v3 ^ a3->f0x20_32) & 8) ^ v3;
    this->f0x4c_32 = a3->f0x24_32;
    this->f0x50_32 = a3->f0x28_32;
    this->f0x28_64 = (uint64_t)&g_141b90da8;
    this->f0x58_64 = a3->f0x30_64;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0xffffffff;
    this->f0x70_64 = (uint64_t)a2;
    sub_14094c5d0(this->f0x30_64, local_58);
    v4 = *(uint64_u *)(this->f0x30_64 + 576);
    local_60 = 0;
    v5 = (struct s_140a087b0_33 *)this->f0x58_64;
    if ((v5->f0x20_8 & 1) == 0) {
        sub_1405778a0(v5);
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 22)(v6, &local_70, v4, local_58, v5->f0x58_64, 0, 0) /* likely */;
    local_78 = 3;
    v7 = local_70;
    v8 = this->f0x60_64;
    if (v7 == 0) {
        v9 = v7;
    } else {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 204)(v10, v7) /* likely */;
        v9 = local_70;
    }
    this->f0x60_64 = v7;
    if (v8 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 230)(v11, v8) /* likely */;
        v9 = local_70;
    }
    if (v9 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 230)(v12, v9) /* likely */;
    }
    return this;
}
