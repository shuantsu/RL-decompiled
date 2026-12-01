/* class_141b55e78::vf17 @ 0x14031efb0
 * name: class_141b55e78::vf17 (vtable); C name class_141b55e78__vf17
 * 536 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031f03e sub_140ddc960
 *   0x14031f050 (indirect)
 *   0x14031f0a6 sub_1403193b0
 *   0x14031f0b5 sub_1403193b0
 *   0x14031f0c4 sub_14031f8b0
 *   0x14031f0e5 sub_14031f8b0
 *   0x14031f0fb (indirect)
 *   0x14031f134 sub_140324820
 *   0x14031f14a sub_140324960
 *   0x14031f1a3 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1740 g_1423c1740 read 8
 * class: class_141b55e78 (slot 17, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 17 of 0x141b55e78 vtable_141b55e78 [code]
 * interface:
 *   signature: i32@rax class_141b55e78__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b55e78::vf1 at 0x140321d73, through class_141b55e78::vf17
 * virtual caller (likely): class_141b55e78::vf1 at 0x140321d94, through class_141b55e78::vf17
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xb8_32, f0xb8_64, f0xc0_64, f0xc8_32, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_32, f0xec_32, f0xf8_64 */

struct s_14031efb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031efb0_32) == 12, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x14031efb0 class_141b55e78__vf17 (536 bytes)
// likely: the result (heuristic)
int32_t class_141b55e78__vf17(struct class_141b55e78 *this, int64_t a2, int32_t a3)
{
    uint64_t v1, v9, v12;
    uint32_t v2, v3, v14;
    struct class_141b6a340 *v4;
    void *v5, *v8;
    int64_t v6, v7, v10, v11, v13;

    v1 = a3;
    v2 = this->f0xe8_32;
    v3 = this->f0xec_32;
    if (a2 >= (int64_t)this->f0xb8_64 && (int64_t)(a2 + v1) <= (int64_t)this->f0xc8_64) {
        return (uint32_t)(v2 == 0);
    }
    if (v2 != 0 || v3 != 0) {
        return 0;
    }
    if (this->f0xf8_64 == 0) {
        v4 = *(ptr_u *)&g_1423c1740;
        v5 = (void *)v4->vt->vf1(v4, 0, v3) /* likely */;
        this->f0xb8_64 = a2;
        v6 = this->f0xa0_64;
        v7 = (a3 > 32767 ? a3 : 32768) + a2;
        this->f0xc8_64 = v7 <= v6 ? v7 : v6;
        sub_140324820(this->f0xd8_64) /* likely */;
        this->f0xd8_64 = sub_140324960(this->f0xc8_32 - this->f0xb8_32, 8) /* likely */;
        this->f0xe8_32 = this->f0xe8_32 + 1;
        VCALL(v5, 2)(v5, (void *)this + 144, this->f0xb8_64, this->f0xc8_32 - this->f0xb8_32, this->f0xd8_64, (void *)this + 232, 3, 0, 0) /* likely */;
    } else {
        v8 = *(ptr_u *)&g_1423b8e90;
        v9 = this->f0xd8_64;
        if (v8 == NULL) {
            sub_140ddc960();
            v8 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v8, 4)(v8, v9) /* likely */;
        v10 = this->f0xd0_64;
        this->f0xd8_64 = this->f0xe0_64;
        v11 = this->f0xc0_64;
        this->f0xb8_64 = v11;
        this->f0xc8_64 = v10;
        this->f0xe0_64 = 0;
        this->f0xc0_64 = 0;
        this->f0xd0_64 = 0;
        if (a2 < v11 || (int64_t)(a2 + v1) > v10) {
            v12 = sub_1403193b0(this, a2);
            sub_14031f8b0(this, (uint32_t)v12, 0);
            v13 = (uint32_t)v12;
        } else {
            v13 = (uint32_t)sub_1403193b0(this, a2);
        }
        v14 = v13 + 1;
        if ((int32_t)v14 < *(int32_u *)(this->f0xf8_64 + 8)) {
            sub_14031f8b0(this, v14, 1);
        }
    }
    return 0;
}
