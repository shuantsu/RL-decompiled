/* class_141b6a350::vf0 @ 0x140390f50
 * name: class_141b6a350::vf0 (vtable); C name class_141b6a350__vf0
 * 248 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140390f73 sub_140391970
 *   0x140390f81 sub_1403918f0
 *   0x140390fa6 sub_1402d2910
 *   0x140390fb1 sub_14039fdf0
 *   0x140390fe5 sub_140390cf0
 *   0x14039100d sub_140324820
 *   0x140391027 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d98 g_1423b0d98 read 8
 * class: class_141b6a350 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: void class_141b6a350__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1403a03f0 at 0x1403a1e56, through class_141b6a350::vf0
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140390f50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390f50_32) == 16, "");

// 0x140390f50 class_141b6a350__vf0 (248 bytes)
// likely: that there is no result (heuristic)
void class_141b6a350__vf0(struct class_141b6a350 *this)
{
    void *v1, *v5;
    struct s_140390f50_32 *v2, *v3, *v7;
    uint64_t v4, v8, v9;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140391970((void *)this + 8, 0);
    sub_1403918f0((void *)this + 168, 0);
    v1 = (void *)(*(uint64_u *)&g_1423b0d98 + 176);
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1402d2910(&local_18, v1);
    sub_14039fdf0(&local_18);
    v2 = (struct s_140390f50_32 *)local_18;
    if (*(int32_u *)local_10 >= 1) {
        v3 = v2;
        v4 = *(uint32_u *)local_10;
        do {
            if (v3->f0x8_32 == 0) {
                v5 = (void *)&g_141a682c0;
            } else {
                v5 = (void *)v3->f0x0_64;
            }
            sub_140390cf0(this, v5);
            v3 = (void *)v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = *(uint32_u *)local_10;
    if (v6 >= 1) {
        v7 = v2;
        v8 = v6;
        do {
            v7->f0x8_64 = 0;
            v9 = v7->f0x0_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                v7->f0x0_64 = 0;
            }
            v7 = (void *)v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
