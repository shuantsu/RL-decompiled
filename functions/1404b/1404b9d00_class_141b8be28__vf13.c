/* class_141b8be28::vf13 @ 0x1404b9d00
 * name: class_141b8be28::vf13 (vtable); C name class_141b8be28__vf13
 * 340 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9d17 sub_1403b6a50
 *   0x1404b9d3d sub_1404aa1b0
 *   0x1404b9d54 sub_1404aa1b0
 *   0x1404b9d8b sub_140324820
 *   0x1404b9da4 sub_140324820
 *   0x1404b9dc9 sub_140324820
 *   0x1404b9dfb sub_140324820
 *   0x1404b9e14 sub_140324820
 *   0x1404b9e39 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8be28 (slot 13, overrides sub_1403b6a50; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 13 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 13 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 13 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 13 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 13 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 13 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 13 of 0x141e71878 vtable_141e71878 [code]
 *   slot 13 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b9d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9d00_1) == 12, "");

struct class_141b8be28; /* likely: a class, its layout is in types.h */

// 0x1404b9d00 class_141b8be28__vf13 (340 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf13(struct class_141b8be28 *this, struct s_1404b9d00_1 *a2)
{
    int32_t v1, v10;
    uint64_t v2, v3, v4, v6, v8, v9, v11, v12, v13, v15, v17, v18;
    void *v5, *v7, *v14, *v16;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 > 828) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1404aa1b0(a2, &local_18);
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_1404aa1b0(a2, &local_28);
    v1 = *(uint32_u *)local_20;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = local_28 + v2;
            *(uint64_u *)(v4 + 272) = 0;
            v5 = (void *)(v4 + 256);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 112) = 0;
            v7 = (void *)(v4 + 96);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v2 = v2 + 288;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_28 = 0;
    }
    v10 = *(uint32_u *)local_10;
    if (v10 >= 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = local_18 + v11;
            *(uint64_u *)(v13 + 272) = 0;
            v14 = (void *)(v13 + 256);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v14 = 0;
            }
            *(uint64_u *)(v13 + 112) = 0;
            v16 = (void *)(v13 + 96);
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v11 = v11 + 288;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v18 = local_18;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
