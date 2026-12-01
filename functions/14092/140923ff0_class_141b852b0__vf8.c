/* class_141b852b0::vf8 @ 0x140923ff0
 * name: class_141b852b0::vf8 (vtable); C name class_141b852b0__vf8
 * 435 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092400e class_141b842f8::vf8
 *   0x140924053 sub_1402ee560
 *   0x140924076 sub_1402ee560
 *   0x1409240a0 sub_140396190
 *   0x1409240ac sub_140311750
 *   0x1409240bc sub_140398300
 *   0x1409240f1 (indirect)
 *   0x140924104 sub_140324820
 *   0x14092411d sub_140324820
 *   0x140924136 sub_140324820
 *   0x14092414f sub_140324820
 *   0x14092417d sub_140924590
 * tail calls:
 *   sub_1409219e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce5890 u"RepairedPaintedVertexColors"
 *   0x141ce58c8 u"UnrealEd"
 *   0x141ce58e0 "MapCheck_Message_RepairedPaintedVertexColors"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141b852b0 (slot 8, overrides class_141b842f8::vf8; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 8 of 0x141b86860 vtable_141b86860 [code]
 *   slot 8 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 8 of 0x141bace08 vtable_141bace08 [code]
 *   slot 8 of 0x141c01358 vtable_141c01358 [code]
 *   slot 8 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 8 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 8 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 8 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 8 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x288_64, f0x2d8_32 */

struct s_140923ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923ff0_32) == 168, "");

struct s_140923ff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923ff0_33) == 12, "");

struct s_140923ff0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923ff0_34) == 8, "");

struct s_140923ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923ff0_35) == 108, "");

// 0x140923ff0 class_141b852b0__vf8 (435 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf8(struct class_141b852b0 *this)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    struct s_140923ff0_33 *v2;
    struct s_140923ff0_35 *v8;
    int32_t v9, v10;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    class_141b842f8__vf8((struct class_141b842f8 *)this);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e04 == 0 && this->f0x288_64 != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e70 + 160);
        v2 = (struct s_140923ff0_33 *)sub_1402ee560(this, &local_28);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1402ee560(this, &local_38);
        sub_140398300(&local_58, sub_140311750(*(uint64_u *)sub_140396190(&local_48, "MapCheck_Message_RepairedPaintedVertexColors", u"UnrealEd", 0)), v3) /* likely */;
        ((fn_t)v1)(*(uint64_u *)&g_1423b8e70, 32, this->f0x40_64, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"RepairedPaintedVertexColors", 0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v4 = local_58;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v5 = local_48;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v6 = local_38;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_38 = 0;
        }
        local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    v8 = (struct s_140923ff0_35 *)this->f0x288_64;
    if (v8 != NULL) {
        v9 = v8->f0x68_32;
        v10 = this->f0x2d8_32;
        if (v10 > v9) {
            sub_140924590((void *)this + 720, (uint32_t)v9, (uint32_t)(v10 - v9), 1);
        }
    }
    sub_1409219e0(this); return;
}
