/* sub_14102cad0 @ 0x14102cad0
 * 271 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102cb42 sub_141001fd0
 *   0x14102cb9c sub_141007ec0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 64, class_141f1c5e8 slot 64, class_141f1c930 slot 64, class_141f1dd40 slot 64, class_141f1e098 slot 64, class_141f1e3f0 slot 64, class_141f1e9d8 slot 64, class_141f1ed40 slot 64, … (17 in all)
 * vtable slots:
 *   slot 64 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 64 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 64 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 64 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 64 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 64 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 64 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 64 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 64 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 64 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 64 of 0x141f20220 vtable_141f20220 [code]
 *   slot 64 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 64 of 0x141f22528 vtable_141f22528 [code]
 *   slot 64 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 64 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 64 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i32@rax sub_14102cad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102cad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cad0_0) == 152, "");

struct s_14102cad0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cad0_32) == 6, "");

// 0x14102cad0 sub_14102cad0 (271 bytes)
// likely: the result (heuristic)
int32_t sub_14102cad0(struct s_14102cad0_0 *a1, void *a2)
{
    struct s_14102cad0_32 *v1, *v4, *v10;
    uint8_t v2, v5, v11, v13;
    uint64_t v3, v7;
    bool v6;
    uint32_t v8, v9, v12, v14;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = a1->f0x90_64;
    a1->f0x90_64 = v2 == 0 ? v3 & 0xffbfffffffffffff : v3 | 0x40000000000000;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x0_8;
    *(ptr_u *)a2 = (void *)v4 + 1;
    v6 = v5 == 0;
    if (v6) {
        return 1;
    }
    v7 = sub_141001fd0(a1, v5, 0);
    if ((uint32_t)v7 != 1) {
        return v7;
    }
    if (v6) {
        return v7;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = *(ptr_u *)a2;
        v11 = v10->f0x0_8;
        *(ptr_u *)a2 = (void *)v10 + 1;
        v12 = v10->f0x1_32;
        *(ptr_u *)a2 = (void *)v10 + 5;
        v13 = v10->f0x5_8;
        *(ptr_u *)a2 = (void *)v10 + 6;
        if (v12 != 0) {
            v7 = sub_141007ec0(a1, v11, v12, v13 != 0, 0);
            if ((uint32_t)v7 != 1) {
                return v7;
            }
            v9 = v7;
        }
        v14 = v8 + 1;
        v8 = v14;
    } while (v8 < v5);
    return (uint64_t)v9;
}
