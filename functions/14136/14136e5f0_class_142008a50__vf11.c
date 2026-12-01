/* class_142008a50::vf11 @ 0x14136e5f0
 * name: class_142008a50::vf11 (vtable); C name class_142008a50__vf11
 * 379 bytes, 10 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e61a (indirect)
 *   0x14136e632 sub_141374040
 *   0x14136e63d (indirect)
 *   0x14136e676 (indirect)
 *   0x14136e699 sub_14136e4d0
 *   0x14136e6a4 (indirect)
 *   0x14136e6ba (indirect)
 *   0x14136e6ec sub_14136b1c0
 *   0x14136e705 (indirect)
 *   0x14136e747 (indirect)
 *   0x14136e755 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142008cd8 "Scaleform::Render::HAL::beginDisplay"
 * class: class_142008a50 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x28_64, f0x21c_32, f0x220_8, f0x221_8, f0x2b0_64, f0x2f8_64, f0x300_32 */

struct s_14136e5f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e5f0_1) == 64, "");

struct class_141dfa818; /* likely: a class, its layout is in types.h */

struct s_14136e5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e5f0_32) == 44, "");

// 0x14136e5f0 class_142008a50__vf11 (379 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf11(struct class_142008a50 *this, struct s_14136e5f0_1 *a2)
{
    void *v1, *v2, *v3, *v9;
    uint32_t v4, v5;
    uint8_t v6;
    struct class_141dfa818 *v7;
    struct s_14136e5f0_32 *v8;
    uint8_t local_68[4];
    uint8_t local_60[48];
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)this->vt->vf57(this, 4) /* likely */;
    v2 = *(ptr_u *)v1;
    v3 = (void *)sub_141374040(local_68, "Scaleform::Render::HAL::beginDisplay");
    VTCALL(v2, 2)(v1, v3) /* likely */;
    v4 = this->f0x10_32;
    if (((uint8_t)v4 & 2) == 0) {
        return;
    }
    this->f0x10_32 = v4 | 8;
    v5 = a2->f0x10_32;
    a2->f0x0_64 = this->f0x2b0_64;
    this->f0x2b0_64 = (uint64_t)a2;
    v6 = this->f0x10_8 & 4;
    *(uint32_u *)local_68 = v5;
    if (v6 == 0) {
        this->vt->vf9(this) /* likely */;
        this->f0x10_32 = this->f0x10_32 | 0x200;
    }
    sub_14136e4d0(this, this->f0x21c_32, this->f0x220_8, this->f0x221_8);
    this->vt->vf74(this) /* likely */;
    v7 = (struct class_141dfa818 *)this->f0x28_64;
    v8 = (struct s_14136e5f0_32 *)v7->vt->vf5(v7, local_60, (void *)a2 + 20) /* likely */;
    v9 = (void *)this + 728;
    *(uint128_u *)v9 = *(uint128_u *)v8;
    *(uint128_u *)((void *)this + 744) = *(uint128_u *)((void *)v8 + 16);
    this->f0x2f8_64 = v8->f0x20_64;
    this->f0x300_32 = v8->f0x28_32;
    if ((uint8_t)sub_14136b1c0(v9, (void *)this + 772, 0) == 0) {
        this->f0x10_32 = this->f0x10_32 & 0xffffffdf;
    } else {
        this->f0x10_32 = this->f0x10_32 | 0x20;
    }
    this->vt->vf17__purecall(this) /* likely */;
    if (*(uint8_t *)&local_68[3] != 0 && (a2->f0x3c_32 & 0x200) == 0) {
        *(uint32_u *)local_68 = v5;
        local_30 = 0;
        local_28 = a2->f0x24_32;
        local_24 = a2->f0x28_32;
        this->vt->vf18__purecall(this, &local_30, local_68) /* likely */;
    }
    return;
}
