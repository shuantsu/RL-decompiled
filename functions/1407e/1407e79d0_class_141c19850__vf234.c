/* class_141c19850::vf234 @ 0x1407e79d0
 * name: class_141c19850::vf234 (vtable); C name class_141c19850__vf234
 * 548 bytes, 16 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e79dc (indirect)
 *   0x1407e79fb (indirect)
 *   0x1407e7a3e (indirect)
 *   0x1407e7ab7 (indirect)
 *   0x1407e7afa (indirect)
 *   0x1407e7b60 (indirect)
 *   0x1407e7b8e sub_1403a9c70
 *   0x1407e7bca sub_1403a6150
 *   0x1407e7be9 sub_140895280
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c9f878 u"StoppedMoving"
 * globals:
 *   0x1424fc840 g_1424fc840 read 8
 * class: class_141c19850 (slot 234, overrides class_141c13d48::vf234) [likely]
 * vtable slots:
 *   slot 234 of 0x141c19850 vtable_141c19850 [code]
 * interface:
 *   signature: void class_141c19850__vf234(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c13d48::vf191 at 0x1407fd75b, through class_141c13d48::vf234
 */
struct class_141c19850; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x398_64, f0x3a0_64, f0x410_8, f0x4a8_8 */

struct s_1407e79d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e79d0_32) == 704, "");

struct s_1407e79d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e79d0_33) == 704, "");

struct s_1407e79d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e79d0_34) == 8, "");

// 0x1407e79d0 class_141c19850__vf234 (548 bytes)
// likely: that there is no result (heuristic)
void class_141c19850__vf234(struct class_141c19850 *this)
{
    uint64_t v1, v6, v12, v17, v23;
    uint128_t v2, v3, v4, v7, v8, v9, v13, v14, v15, v18, v19, v20;
    struct s_1407e79d0_32 *v5, *v10;
    uint32_t v11, v22;
    struct s_1407e79d0_33 *v16, *v21;
    uint8_t local_48[64];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->vt->vf222(this) /* likely */;
    if (this->f0x398_64 != 0) {
        v1 = this->vt->vf238(this, local_48) /* likely */;
        v2 = *(uint128_u *)(v1 + 16);
        v3 = *(uint128_u *)(v1 + 32);
        v4 = *(uint128_u *)(v1 + 48);
        v5 = (struct s_1407e79d0_32 *)this->f0x398_64;
        *(uint128_u *)((void *)v5 + 864) = *(uint128_u *)v1;
        *(uint128_u *)((void *)v5 + 880) = v2;
        *(uint128_u *)((void *)v5 + 896) = v3;
        *(uint128_u *)((void *)v5 + 912) = v4;
        v6 = this->vt->vf237(this, local_48) /* likely */;
        v7 = *(uint128_u *)(v6 + 16);
        v8 = *(uint128_u *)(v6 + 32);
        v9 = *(uint128_u *)(v6 + 48);
        v10 = (struct s_1407e79d0_32 *)this->f0x398_64;
        *(uint128_u *)((void *)v10 + 800) = *(uint128_u *)v6;
        *(uint128_u *)((void *)v10 + 816) = v7;
        *(uint128_u *)((void *)v10 + 832) = v8;
        *(uint128_u *)((void *)v10 + 848) = v9;
        if ((this->f0xf8_8 & 1) == 0 || (this->f0x410_8 & 1) != 0) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        *(uint32_u *)(this->f0x398_64 + 700) = v11;
    }
    if (this->f0x3a0_64 != 0) {
        v12 = this->vt->vf238(this, local_48) /* likely */;
        v13 = *(uint128_u *)(v12 + 16);
        v14 = *(uint128_u *)(v12 + 32);
        v15 = *(uint128_u *)(v12 + 48);
        v16 = (struct s_1407e79d0_33 *)this->f0x3a0_64;
        *(uint128_u *)((void *)v16 + 864) = *(uint128_u *)v12;
        *(uint128_u *)((void *)v16 + 880) = v13;
        *(uint128_u *)((void *)v16 + 896) = v14;
        *(uint128_u *)((void *)v16 + 912) = v15;
        v17 = this->vt->vf237(this, local_48) /* likely */;
        v18 = *(uint128_u *)(v17 + 16);
        v19 = *(uint128_u *)(v17 + 32);
        v20 = *(uint128_u *)(v17 + 48);
        v21 = (struct s_1407e79d0_33 *)this->f0x3a0_64;
        *(uint128_u *)((void *)v21 + 800) = *(uint128_u *)v17;
        *(uint128_u *)((void *)v21 + 816) = v18;
        *(uint128_u *)((void *)v21 + 832) = v19;
        *(uint128_u *)((void *)v21 + 848) = v20;
        if ((this->f0xf8_8 & 1) == 0 || (this->f0x410_8 & 1) != 0) {
            v22 = 1;
        } else {
            v22 = 0;
        }
        *(uint32_u *)(this->f0x3a0_64 + 700) = v22;
    }
    this->vt->vf221(this) /* likely */;
    if ((this->f0x4a8_8 & 1) != 0) {
        sub_140895280(this, 0.5f, 0, *(uint64_u *)sub_1403a6150(shadow_0, u"StoppedMoving", 1), 0);
        return;
    }
    v23 = (uint64_t)this->vt->vf67;
    ((fn_t)v23)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc840, 0), 0, 0) /* likely */; return;
}
