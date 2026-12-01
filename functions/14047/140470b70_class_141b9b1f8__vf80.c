/* class_141b9b1f8::vf80 @ 0x140470b70
 * name: class_141b9b1f8::vf80 (vtable); C name class_141b9b1f8__vf80
 * 528 bytes, 25 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140470b8e (indirect)
 *   0x140470bb2 sub_140487490
 *   0x140470be5 (indirect)
 *   0x140470bf7 (indirect)
 *   0x140470c02 sub_140486f40
 *   0x140470c12 sub_140486a10
 *   0x140470c2c sub_1403963c0
 *   0x140470c51 sub_1403963c0
 *   0x140470c67 (indirect)
 *   0x140470c76 sub_140475890
 *   0x140470c84 sub_140475950
 *   0x140470cb1 sub_140324c10
 *   0x140470ce5 sub_140324c10
 *   0x140470d19 sub_140324c10
 *   0x140470d4d sub_140324c10
 *   0x140470d62 sub_1402d7cd0
 *   0x140470d70 sub_1402d7cd0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96d10 u"Failed to serialize footer, file will not be readable."
 *   0x141b96d80 u"Closing game stats recording file %s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b9b1f8 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9b1f8::vf83 at 0x14047664a, through class_141b9b1f8::vf80
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_32, f0x80_32, f0x88_32, f0x8c_32, f0x90_32, f0xa8_32, f0x1b0_64, f0x1b8_32, f0x1bc_32, f0x1c0_64, f0x1c8_32, f0x1cc_32, f0x1d0_64, f0x1d8_32, … (20 in all) */

struct s_140470b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470b70_32) == 64, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140470b70 class_141b9b1f8__vf80 (528 bytes)
// likely: that there is no result (heuristic)
void class_141b9b1f8__vf80(struct class_141b9b1f8 *this)
{
    struct s_140470b70_32 *v1, *v2, *v4, *v6;
    uint64_t v3, v5, v7, v8, v9, v10;

    v1 = (struct s_140470b70_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    this->f0x88_32 = (uint32_t)VCALL(v1, 11)(v1) /* likely */;
    *(uint32_u *)(this->f0x60_64 + 40) = 0;
    sub_140487490(this->f0x60_64, this, this->f0xa8_32 & 1);
    *(uint32_u *)(this->f0x60_64 + 40) = 1;
    v2 = (struct s_140470b70_32 *)this->f0x60_64;
    if (v2->f0x3c_32 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to serialize footer, file will not be readable.") /* likely */;
    } else {
        this->f0x8c_32 = this->f0x88_32 - this->f0x80_32;
        v3 = VCALL(v2, 12)(v2) /* likely */;
        v4 = (struct s_140470b70_32 *)this->f0x60_64;
        this->f0x90_32 = v3;
        VCALL(v4, 14)(v4, 0) /* likely */;
        sub_140486f40(this->f0x60_64, (void *)this + 120);
        sub_140486a10(this->f0x60_64, (void *)this + 176);
    }
    if (this->f0x70_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = this->f0x68_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Closing game stats recording file %s...", v5) /* likely */;
    v6 = (struct s_140470b70_32 *)this->f0x60_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1) /* likely */;
    }
    this->f0x60_64 = 0;
    sub_140475890((void *)this + 384, 0);
    sub_140475950((void *)this + 400, 0);
    this->f0x1b8_32 = 0;
    if (this->f0x1bc_32 != 0) {
        this->f0x1bc_32 = 0;
        v7 = this->f0x1b0_64;
        if (v7 != 0) {
            this->f0x1b0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x1c8_32 = 0;
    if (this->f0x1cc_32 != 0) {
        this->f0x1cc_32 = 0;
        v8 = this->f0x1c0_64;
        if (v8 != 0) {
            this->f0x1c0_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x1d8_32 = 0;
    if (this->f0x1dc_32 != 0) {
        this->f0x1dc_32 = 0;
        v9 = this->f0x1d0_64;
        if (v9 != 0) {
            this->f0x1d0_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    this->f0x1e8_32 = 0;
    if (this->f0x1ec_32 != 0) {
        this->f0x1ec_32 = 0;
        v10 = this->f0x1e0_64;
        if (v10 != 0) {
            this->f0x1e0_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    sub_1402d7cd0((void *)this + 496, 0);
    sub_1402d7cd0((void *)this + 512, 0);
    return;
}
