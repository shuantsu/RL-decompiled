/* class_141c13d48::vf234 @ 0x1407e7c00
 * name: class_141c13d48::vf234 (vtable); C name class_141c13d48__vf234
 * 415 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e7c10 (indirect)
 *   0x1407e7c30 (indirect)
 *   0x1407e7c73 (indirect)
 *   0x1407e7ce9 (indirect)
 *   0x1407e7d2c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 234, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 234 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 234 of 0x141c19050 vtable_141c19050 [code]
 *   slot 234 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf234(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c13d48::vf191 at 0x1407fd75b, through class_141c13d48::vf234
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x398_64, f0x3a0_64, f0x410_8 */

struct s_1407e7c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7c00_32) == 704, "");

struct s_1407e7c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7c00_33) == 704, "");

// 0x1407e7c00 class_141c13d48__vf234 (415 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf234(struct class_141c13d48 *this)
{
    uint64_t v1, v6, v12, v17;
    uint128_t v2, v3, v4, v7, v8, v9, v13, v14, v15, v18, v19, v20;
    struct s_1407e7c00_32 *v5, *v10;
    uint32_t v11, v22;
    struct s_1407e7c00_33 *v16, *v21;
    uint8_t local_48[64];

    this->vt->vf222(this) /* likely */;
    if (this->f0x398_64 != 0) {
        v1 = this->vt->vf238(this, local_48) /* likely */;
        v2 = *(uint128_u *)(v1 + 16);
        v3 = *(uint128_u *)(v1 + 32);
        v4 = *(uint128_u *)(v1 + 48);
        v5 = (struct s_1407e7c00_32 *)this->f0x398_64;
        *(uint128_u *)((void *)v5 + 864) = *(uint128_u *)v1;
        *(uint128_u *)((void *)v5 + 880) = v2;
        *(uint128_u *)((void *)v5 + 896) = v3;
        *(uint128_u *)((void *)v5 + 912) = v4;
        v6 = this->vt->vf237(this, local_48) /* likely */;
        v7 = *(uint128_u *)(v6 + 16);
        v8 = *(uint128_u *)(v6 + 32);
        v9 = *(uint128_u *)(v6 + 48);
        v10 = (struct s_1407e7c00_32 *)this->f0x398_64;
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
    if (this->f0x3a0_64 == 0) {
        this->vt->vf221(this) /* likely */; return;
    }
    v12 = this->vt->vf238(this, local_48) /* likely */;
    v13 = *(uint128_u *)(v12 + 16);
    v14 = *(uint128_u *)(v12 + 32);
    v15 = *(uint128_u *)(v12 + 48);
    v16 = (struct s_1407e7c00_33 *)this->f0x3a0_64;
    *(uint128_u *)((void *)v16 + 864) = *(uint128_u *)v12;
    *(uint128_u *)((void *)v16 + 880) = v13;
    *(uint128_u *)((void *)v16 + 896) = v14;
    *(uint128_u *)((void *)v16 + 912) = v15;
    v17 = this->vt->vf237(this, local_48) /* likely */;
    v18 = *(uint128_u *)(v17 + 16);
    v19 = *(uint128_u *)(v17 + 32);
    v20 = *(uint128_u *)(v17 + 48);
    v21 = (struct s_1407e7c00_33 *)this->f0x3a0_64;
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
    this->vt->vf221(this) /* likely */; return;
}
