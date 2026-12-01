/* class_141b80500::vf9 @ 0x1403ee690
 * name: class_141b80500::vf9 (vtable); C name class_141b80500__vf9
 * 318 bytes, 22 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ee6a7 sub_140d9d4d0
 *   0x1403ee6c9 sub_140d9b150
 *   0x1403ee6d4 sub_140d9b130
 *   0x1403ee703 sub_140d9d4d0
 *   0x1403ee722 sub_140da8060
 *   0x1403ee733 sub_14040af60
 *   0x1403ee74e sub_140da80b0
 *   0x1403ee764 sub_140324820
 *   0x1403ee77d sub_140324820
 *   0x1403ee7a5 sub_140da7b40
 *   0x1403ee7ad sub_14040a350
 * tail calls:
 *   sub_1403a7810
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b80500 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141b80500 vtable_141b80500 [code]
 * interface:
 *   signature: i64@rax class_141b80500__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80500; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x60_32, f0x64_8, f0x78_32, f0x88_32 */

struct s_140da7b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ee690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee690_32) == 1105, "");

struct s_1403ee690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee690_33) == 12, "");

// 0x1403ee690 class_141b80500__vf9 (318 bytes)
// likely: the result (heuristic)
uint64_t class_141b80500__vf9(struct class_141b80500 *this)
{
    struct s_140da7b40_0 *v1;
    struct s_1403ee690_32 *v2;
    uint64_t v3, v7, v8;
    struct s_1403ee690_33 *v4;
    void *v5;
    uint32_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_140da7b40_0 *)sub_140d9d4d0();
    if ((this->f0x64_8 == 1 || (int32_t)this->f0x88_32 >= 1) && v1 != NULL) {
        sub_140d9b150(__noarg, this);
        sub_140d9b130(v1, this) /* likely */;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 != NULL) {
        if ((v2->f0x450_8 & 0x20) != 0) {
            if (*(uint32_u *)&g_1423b8e04 == 0) {
                v3 = sub_140d9d4d0();
                if (v3 != 0) {
                    if ((this->f0x60_8 & 4) == 0) {
                        v4 = (struct s_1403ee690_33 *)sub_14040af60(this, &local_38);
                        if (v4->f0x8_32 == 0) {
                            v5 = (void *)&g_141a682c0;
                        } else {
                            v5 = (void *)v4->f0x0_64;
                        }
                        v6 = (uint32_t)sub_140da80b0(v3, v5);
                        local_20 = 0;
                        v7 = local_28;
                        if (v7 != 0) {
                            sub_140324820(v7) /* likely */;
                            local_28 = 0;
                        }
                        local_30 = 0;
                        v8 = local_38;
                        if (v8 != 0) {
                            sub_140324820(v8) /* likely */;
                        }
                    } else {
                        v6 = (uint32_t)sub_140da8060(__noarg, this->f0x78_32);
                    }
                    this->f0x64_8 = v6 == 1 ? (uint32_t)0 : 2;
                    if (v6 == 1) {
                        this->f0x60_32 = this->f0x60_32 & 0xfffffffb;
                        this->f0x78_32 = 0;
                    }
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_140da7b40(v1, this);
    }
    sub_14040a350(this);
    return sub_1403a7810(this);
}
