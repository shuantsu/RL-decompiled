/* class_141d3aab8::vf85 @ 0x140ad9770
 * name: class_141d3aab8::vf85 (vtable); C name class_141d3aab8__vf85
 * 358 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad97b7 sub_1402d7bd0
 *   0x140ad97d7 sub_140324c10
 *   0x140ad9818 sub_1403c4d50
 *   0x140ad983f sub_140398300
 *   0x140ad9857 sub_140324820
 *   0x140ad988b sub_140324820
 *   0x140ad98a4 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d37e00 u"%s (DP%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d3aab8 (slot 85, overrides sub_140b23630; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 85 of 0x141d3aab8 vtable_141d3aab8 [code]
 *   slot 85 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: void class_141d3aab8__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad9770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9770_1) == 16, "");

struct class_141d3aab8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140ad9770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9770_32) == 24, "");

struct s_140ad9770_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9770_33) == 12, "");

// 0x140ad9770 class_141d3aab8__vf85 (358 bytes)
// likely: that there is no result (heuristic)
void class_141d3aab8__vf85(struct class_141d3aab8 *this, struct s_140ad9770_1 *a2)
{
    uint64_t v1, v6, v7, v10, v11, v12, v13;
    uint32_t v2;
    int32_t v3, v4, v5, v14;
    struct s_140ad9770_32 *v8;
    struct s_140ad9770_33 *v9;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a2->f0x8_32;
        v4 = v3 + 1;
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 24);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 3, 8) /* likely */;
            }
        }
        v8 = (struct s_140ad9770_32 *)(a2->f0x0_64 + (int64_t)v3 * 24);
        if (v8 != NULL) {
            v8->f0x0_64 = 0;
            *(uint64_u *)&v8->f0x8_32 = 0;
            v8->f0x10_64 = 0;
        }
        v8->f0x10_64 = *(uint64_u *)(v1 + this->f0x70_64 + 56);
        v9 = (struct s_140ad9770_33 *)sub_1403c4d50(this->f0x70_64 + v1, &local_28);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_140398300(&local_38, u"%s (DP%d)", v10, v2) /* likely */;
        if ((void *)v8 == &local_38) {
            v11 = local_38;
        } else {
            v12 = v8->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            v8->f0x0_64 = local_38;
            local_38 = 0;
            v8->f0x8_32 = *(uint32_u *)local_30;
            v8->f0xc_32 = *(uint32_u *)&local_30[4];
            v11 = 0;
        }
        *(uint64_u *)local_30 = 0;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_38 = 0;
        }
        local_20 = 0;
        v13 = local_28;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_28 = 0;
        }
        v14 = v2 + 1;
        v1 = v1 + 64;
        v2 = v14;
    } while ((int32_t)v2 < 4);
    return;
}
