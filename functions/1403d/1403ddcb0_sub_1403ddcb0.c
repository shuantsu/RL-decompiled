/* sub_1403ddcb0 @ 0x1403ddcb0
 * 249 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ddd3d (indirect)
 *   0x1403ddd6c sub_140324820
 *   0x1403ddd86 sub_140324820
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1403ddcb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x38_64, f0x40_32 */

struct s_1403ddcb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddcb0_32) == 20, "");

// 0x1403ddcb0 sub_1403ddcb0 (249 bytes)
// likely: that there is no result (heuristic)
void sub_1403ddcb0(struct class_141b78c28 *a1)
{
    struct s_1403ddcb0_32 *v1, *v4, *v10;
    int32_t v2;
    void *v3, *v5, *v6, *v7, *v8;
    uint64_t v9, v11, v12;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1403ddcb0_32 *)a1->f0x18_64;
    local_38 = (uint64_t)v1;
    a1->f0x18_64 = 0;
    v2 = a1->f0x20_32;
    local_30 = v2;
    local_2c = a1->f0x24_32;
    a1->f0x20_64 = 0;
    v3 = (void *)v1 + (int64_t)v2 * 24;
    v4 = v1;
    while (v4 != v3) {
        v5 = (void *)a1->f0x38_64;
        v6 = v5 + ((int64_t)(int32_t)a1->f0x40_32 << 3);
        while (v5 != v6) {
            v7 = *(ptr_u *)v5;
            v8 = *(ptr_u *)v7;
            if (v4->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v4->f0x0_64;
            }
            VTCALL(v8, 0)(v7, v9, v4->f0x10_32) /* likely */;
            v5 = v5 + 8;
        }
        v4 = (void *)v4 + 24;
    }
    if (v2 >= 1) {
        v10 = v1;
        v11 = v2;
        do {
            v10->f0x8_64 = 0;
            v12 = v10->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                v10->f0x0_64 = 0;
            }
            v10 = (void *)v10 + 24;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
