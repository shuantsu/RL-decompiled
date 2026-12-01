/* sub_141252af0 @ 0x141252af0
 * 311 bytes, 27 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252b03 __chkstk
 *   0x141252b8e sub_14122e040
 *   0x141252ba4 sub_14122e040
 *   0x141252bdc sub_14122e040
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8aef4 g_141f8aef4 addr
 * interface:
 *   signature: i64@rax sub_141252af0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141252af0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252af0_0) == 48, "");

struct s_141252af0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252af0_32) == 44, "");

// 0x141252af0 sub_141252af0 (311 bytes)
// likely: the result (heuristic)
void *sub_141252af0(struct s_141252af0_0 *a1)
{
    struct s_141252af0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v9;
    bool v5, v10;
    void *v8;

    __chkstk();
    v1 = (struct s_141252af0_32 *)&g_141f8aef4;
    v2 = 0;
    for (;;) {
        v3 = v1->f0x4_32;
        v4 = v1->f0x0_32;
        v5 = v4 == -1;
        if (v5 ^ (v3 == -1)) goto continue_b23;
        v6 = v1->f0x8_32;
        if ((v6 != -1 && (a1->f0xc_32 & v6) == 0) || (!v5 && a1->f0x4_32 != v4 && a1->f0x8_32 != v3)) goto continue_b23;
        v7 = a1->f0x10_32;
        if (v7 == 0) {
            if (a1->f0x18_64 != 0) {
                v8 = (void *)v1 - 4;
                if ((*(uint32_u *)v8 & 0xfffffffd) != 0) goto continue_b23;
                if (v1->f0x14_64 != 0) {
                    if ((uint32_t)sub_14122e040() == 0) {
                        a1->f0x18_64 = a1->f0x18_64;
                        a1->f0x20_64 = 0;
                        break;
                    }
                }
                if (v1->f0x1c_64 == 0) goto continue_b23;
                if ((uint32_t)sub_14122e040() != 0) goto continue_b23;
                a1->f0x20_64 = a1->f0x20_64;
                a1->f0x18_64 = 0;
                return (void *)v1 - 4;
            }
            if (a1->f0x28_64 == 0) {
                return NULL;
            }
            v9 = *(uint32_u *)((void *)v1 - 4);
            if (v9 != 0 && a1->f0x0_32 != v9) goto continue_b23;
            if (v1->f0x24_64 == 0) {
                return (void *)v1 - 4;
            }
            v10 = (uint32_t)sub_14122e040() == 0;
        } else {
            v10 = v7 == v1->f0xc_32;
        }
        if (v10) {
            return (void *)v1 - 4;
        }
    continue_b23:
        v2 = v2 + 64;
        if (v2 >= 4544) {
            return NULL;
        }
        v1 = (void *)v1 + 64;
    }
    return v8;
}
