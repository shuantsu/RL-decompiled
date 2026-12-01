/* class_141c076c0::vf13 @ 0x1405986e0
 * name: class_141c076c0::vf13 (vtable); C name class_141c076c0__vf13
 * 795 bytes, 53 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405986f2 sub_1403b6a50
 *   0x140598712 sub_140340df0
 *   0x140598726 (indirect)
 *   0x140598739 sub_140598280
 *   0x140598790 (indirect)
 *   0x1405987b0 (indirect)
 *   0x1405987df (indirect)
 *   0x1405987f8 (indirect)
 *   0x14059881f (indirect)
 *   0x140598838 (indirect)
 *   0x14059886f (indirect)
 *   0x140598888 (indirect)
 *   0x1405988ad sub_1403e2db0
 *   0x140598930 sub_140598280
 *   0x14059896f (indirect)
 *   0x140598988 (indirect)
 *   0x140598998 sub_140598280
 *   0x1405989b5 sub_140340df0
 *   0x1405989ca sub_14033eb60
 *   0x1405989ef sub_140598280
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c076c0 (slot 13, overrides class_141c07340::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c076c0 vtable_141c076c0 [code]
 * interface:
 *   signature: void class_141c076c0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf61 at 0x14059001f, through class_141c076c0::vf13
 */
struct s_1405986e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405986e0_1) == 84, "");

struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8, f0x148_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x204_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405986e0 class_141c076c0__vf13 (795 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf13(struct class_141c076c0 *this, struct s_1405986e0_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15;
    uint8_t local_28[16];

    sub_1403b6a50(this, a2);
    sub_140340df0((void *)this + 136, a2, this, 0xffffffff, 0);
    if ((int32_t)a2->f0x8_32 <= 599) {
        this->vt->vf97(this) /* likely */;
    }
    sub_140598280((void *)this + 336, a2, this);
    if (a2->f0x18_32 != 0 && a2->f0x2c_32 != 0) {
        this->f0x204_32 = this->f0x204_32 | 8;
    }
    if ((int32_t)a2->f0x8_32 < 567) {
        if ((*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) || *(uint32_u *)&g_1423b8e18 != 0) {
            *(uint128_u *)((void *)this + 532) = *(uint128_u *)sub_1403e2db0(local_28);
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 532, 4) /* likely */;
        } else {
            v1 = (void *)this + 535;
            v2 = 3;
            do {
                VCALL(a2, 1)(a2, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 536, 4) /* likely */;
        } else {
            v4 = (void *)this + 539;
            v5 = 3;
            do {
                VCALL(a2, 1)(a2, v4, 1) /* likely */;
                v6 = v5 - 1;
                v4 = v4 - 1;
                v5 = v6;
            } while (v5 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 540, 4) /* likely */;
        } else {
            v7 = (void *)this + 543;
            v8 = 3;
            do {
                VCALL(a2, 1)(a2, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 544, 4) /* likely */;
        } else {
            v10 = (void *)this + 547;
            v11 = 3;
            do {
                VCALL(a2, 1)(a2, v10, 1) /* likely */;
                v12 = v11 - 1;
                v10 = v10 - 1;
                v11 = v12;
            } while (v11 > -1);
        }
    }
    if ((int32_t)a2->f0x8_32 <= 626) {
        this->f0x1f8_32 = this->f0x1f0_32;
        this->f0x1fc_32 = this->f0x1f4_32;
    }
    if ((int32_t)a2->f0x8_32 <= 633 && this->f0xe0_8 == 7) {
        if (this->f0x1f8_32 != this->f0x1f0_32) {
            this->f0x148_32 = 1;
        } else if (this->f0x1fc_32 != this->f0x1f4_32) {
            this->f0x148_32 = 1;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 674) {
        sub_140598280((void *)this + 352, a2, this);
    }
    if ((int32_t)a2->f0x8_32 >= 857) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 400, 4) /* likely */;
        } else {
            v13 = (void *)this + 403;
            v14 = 3;
            do {
                VCALL(a2, 1)(a2, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        sub_140598280((void *)this + 368, a2, this);
        v16 = (void *)this + 408;
        sub_140340df0(v16, a2, this, 0, 0);
        if ((int32_t)a2->f0x8_32 <= 860) {
            sub_14033eb60(v16);
        }
    }
    if ((int32_t)a2->f0x8_32 >= 864) {
        sub_140598280((void *)this + 384, a2, this);
    }
    return;
}
