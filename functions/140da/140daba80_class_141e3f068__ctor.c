/* class_141e3f068::class_141e3f068 @ 0x140daba80
 * name: class_141e3f068::class_141e3f068 (vtable); C name class_141e3f068__ctor
 * 585 bytes, 13 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4f00, unwind sub_1419f4f10
 * calls:
 *   0x140dabb24 sub_1402d7bd0
 *   0x140dabb4c sub_140324c10
 *   0x140dabb67 sub_140db95b0
 *   0x140dabb8d (indirect)
 *   0x140dabb98 ShowWindow (import)
 *   0x140dabc10 (indirect)
 *   0x140dabc2b (indirect)
 *   0x140dabc3e sub_140db8860
 *   0x140dabc75 (indirect)
 *   0x140dabc86 PostMessageW (import)
 *   0x140dabc99 (indirect)
 *   0x140dabca7 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f068 g_141e3f068 stored
 *   0x141f559d0 g_141f559d0 arg
 * constructor candidate of class_141e3f068 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141e3f068__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xbc_32 */

struct class_141e3f068; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_64, f0x40_64, f0x48_64, f0x50_32 */

struct s_140daba80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daba80_32) == 12, "");

// 0x140daba80 class_141e3f068__ctor (585 bytes)
// likely: the result (heuristic)
struct class_141e3f068 *class_141e3f068__ctor(struct class_141e3f068 *this, struct class_141e3f268 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6, *v7, *v8, *v9, *v10, *v14;
    struct s_140daba80_32 *v11, *v12;
    uint32_t v13;
    uint64_t local_98;
    uint64_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    local_88 = (uint64_t)this;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141e3f068;
    this->f0x10_64 = (uint64_t)&g_141b5d378;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = a3;
    this->f0x28_32 = a4;
    this->f0x2c_32 = a5;
    this->f0x30_32 = a6;
    this->f0x34_32 = 1;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    v1 = a2->f0xb8_32;
    v2 = v1 + 1;
    a2->f0xb8_32 = v2;
    v3 = a2->f0xbc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a2->f0xbc_32 = v4;
        v5 = a2->f0xb0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0xb0_64 + ((int64_t)v1 << 3)) = this;
    sub_140db95b0(this->f0x18_64);
    local_98 = 0;
    v6 = *(ptr_u *)(this->f0x18_64 + 160);
    v7 = *(ptr_u *)v6;
    local_98 = 0;
    VTCALL(v7, 0)(v6, &g_141f559d0, &local_98) /* likely */;
    ShowWindow(this->f0x20_64, 9) /* likely */;
    local_50 = 1;
    local_38 = 2;
    local_78 = this->f0x28_32;
    local_74 = this->f0x2c_32;
    local_70 = 0;
    local_68 = 28;
    local_60 = 0;
    local_5c = 1;
    local_54 = 32;
    local_48 = this->f0x20_64;
    local_40 = this->f0x30_32 == 0;
    local_3c = 0;
    v8 = *(ptr_u *)(this->f0x18_64 + 152);
    v9 = *(ptr_u *)v8;
    this->f0x38_64 = 0;
    VTCALL(v9, 10)(v8, local_98, &local_78, (void *)this + 56) /* likely */;
    v10 = *(ptr_u *)(this->f0x18_64 + 152);
    VCALL(v10, 8)(v10, this->f0x20_64, 1) /* likely */;
    v11 = (struct s_140daba80_32 *)sub_140db8860(this->f0x18_64, this->f0x38_64, this->f0x28_32, this->f0x2c_32);
    v12 = (struct s_140daba80_32 *)this->f0x40_64;
    if (v12 != v11) {
        this->f0x40_64 = (uint64_t)v11;
        if (v11 != NULL) {
            v11->f0x8_32 = v11->f0x8_32 + 1;
        }
        if (v12 != NULL) {
            v13 = v12->f0x8_32;
            v12->f0x8_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v12, 0)(v12, 1) /* likely */;
            }
        }
    }
    PostMessageW(this->f0x20_64, 15, 0, 0) /* likely */;
    v14 = (void *)local_98;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14) /* likely */;
    }
    return this;
}
