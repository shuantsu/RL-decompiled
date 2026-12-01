/* sub_140cfe640 @ 0x140cfe640
 * 321 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfe6ae (indirect)
 *   0x140cfe6cd sub_1402d3210
 *   0x140cfe6f7 sub_14038eaa0
 *   0x140cfe707 sub_1402d3210
 *   0x140cfe72f sub_14038f780
 *   0x140cfe759 (indirect)
 *   0x140cfe76b __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140cfe640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfe640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfe640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe640_1) == 16, "");

struct s_140cfe640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe640_0) == 136, "");

struct s_140cfe640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe640_32) == 264, "");

// 0x140cfe640 sub_140cfe640 (321 bytes)
// likely: the result (heuristic)
struct s_140cfe640_1 *sub_140cfe640(struct s_140cfe640_0 *a1, struct s_140cfe640_1 *a2)
{
    void *v1, *v5, *v6, *v7;
    uint32_t v2, v3;
    bool v4;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[4];
    uint64_t local_148;
    uint64_t local_130;
    uint8_t local_128[256];
    uint64_t local_28;

    local_130 = (uint64_t)a2;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 10) {
        local_158 = 0;
        *(uint32_u *)local_150 = 135;
        local_148 = 0;
        v1 = (void *)a1->f0x70_64;
        VCALL(v1, 33)(v1, a1->f0x80_64, local_168, 0) /* likely */;
        v2 = *(uint32_u *)local_150;
        v3 = v2 & 0x8f;
        if (v3 != 7) {
            if (v3 != 6) {
                a2->f0x0_64 = 0;
                a2->f0x8_64 = 0;
                v4 = ((uint8_t)v2 & 0x40) == 0;
            } else {
                if (((uint8_t)v2 & 0x40) == 0) {
                    v5 = (void *)local_148;
                } else {
                    v5 = *(ptr_u *)local_148;
                }
                sub_1402d3210(a2, *(uint64_u *)(sub_14038eaa0(local_128, v5) + 256));
                v6 = (void *)local_28;
                if (v6 != NULL) {
                    *(uint16_u *)v6 = 0;
                    if (local_28 != (uint64_t)local_128) {
                        sub_14038f780();
                    }
                }
                v4 = (*(uint8_t *)local_150 & 0x40) == 0;
            }
        } else {
            sub_1402d3210(a2, local_148);
            v4 = (*(uint8_t *)local_150 & 0x40) == 0;
        }
        if (!v4) {
            v7 = (void *)local_158;
            VCALL(v7, 2)(v7, local_168, local_148) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
