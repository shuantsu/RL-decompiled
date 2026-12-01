/* class_141b62698::vf12 @ 0x140370870
 * name: class_141b62698::vf12 (vtable); C name class_141b62698__vf12
 * 451 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403708cc sub_1402d86e0
 *   0x140370926 sub_140324820
 *   0x140370936 sub_1402d3ad0
 *   0x140370948 sub_140324820
 *   0x14037095d sub_140324820
 *   0x14037096d sub_1417096b8
 *   0x140370981 sub_1402d86e0
 *   0x140370a0b sub_14030ce40
 * tail calls:
 *   sub_1403aa140
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b62698 (slot 12, overrides sub_1403aa140; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141b62698 vtable_141b62698 [code]
 *   slot 12 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 12 of 0x141d65eb0 vtable_141d65eb0 [code]
 *   slot 12 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: void class_141b62698__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32 */

struct s_140370870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370870_32) == 28, "");

struct s_140370870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370870_33) == 140, "");

struct s_140370870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370870_34) == 76, "");

// 0x140370870 class_141b62698__vf12 (451 bytes)
// likely: that there is no result (heuristic)
void class_141b62698__vf12(struct class_141b62698 *this)
{
    void *v1;
    int32_t v2, v9, v11;
    struct s_140370870_33 *v3;
    uint64_t v4, v5, v6;
    struct s_140370870_34 *v7;
    uint32_t v8, v10;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this + 192;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 208;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0xe8_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v2 * 24 + 8);
        if (v3 == NULL) goto continue_b13;
        v3->f0x88_32 = 0;
        v4 = v3->f0x80_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            v3->f0x80_64 = 0;
        }
        sub_1402d3ad0((void *)v3 + 64);
        v3->f0x38_64 = 0;
        v5 = v3->f0x30_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            v3->f0x30_64 = 0;
        }
        v3->f0x8_64 = 0;
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            v3->f0x0_64 = 0;
        }
        sub_14038f780();
    continue_b13:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        sub_1403aa140(this); return;
    }
    v7 = (struct s_140370870_34 *)local_18;
    v8 = v7->f0x8_32 - v7->f0x34_32;
    if (v8 < 4) {
        v9 = 1;
    } else {
        v10 = v8 >> 1;
        v9 = (uint32_t)1 << ((uint8_t)((32 - clz32(v10 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v10 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v8 < 1) {
        sub_1403aa140(this); return;
    }
    v11 = v7->f0x48_32;
    if (v11 != 0) {
        if (v11 >= v9 && v11 <= v9) {
            sub_1403aa140(this); return;
        }
    }
    v7->f0x48_32 = v9;
    sub_14030ce40(v7);
    sub_1403aa140(this); return;
}
