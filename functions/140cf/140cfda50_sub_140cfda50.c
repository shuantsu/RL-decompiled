/* sub_140cfda50 @ 0x140cfda50
 * 350 bytes, 19 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfdab0 (indirect)
 *   0x140cfdad3 sub_1402d3210
 *   0x140cfdaf6 (indirect)
 *   0x140cfdb19 sub_14038eaa0
 *   0x140cfdb29 sub_1402d3210
 *   0x140cfdb49 sub_14038f780
 *   0x140cfdb6c (indirect)
 *   0x140cfdb89 (indirect)
 *   0x140cfdb9e __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140cfda50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfda50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfda50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfda50_1) == 16, "");

struct s_140cfda50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfda50_0) == 136, "");

struct s_140cfda50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfda50_32) == 264, "");

// 0x140cfda50 sub_140cfda50 (350 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140cfda50_1 *sub_140cfda50(struct s_140cfda50_0 *a1, struct s_140cfda50_1 *a2, uint64_t a3)
{
    void *v1, *v5, *v6, *v7, *v8, *v9;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_160[4];
    uint64_t local_158;
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t local_38;

    local_140 = (uint64_t)a2;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 9) {
        local_168 = 0;
        *(uint32_u *)local_160 = 135;
        local_158 = 0;
        v1 = (void *)a1->f0x70_64;
        v2 = VCALL(v1, 12)(v1, a1->f0x80_64, a3, local_178) /* likely */;
        v3 = *(uint32_u *)local_160;
        if ((uint8_t)v2 != 0) {
            v4 = v3 & 0x8f;
            if (v4 == 7) {
                sub_1402d3210(a2, local_158);
                if ((*(uint8_t *)local_160 & 0x40) == 0) {
                    return a2;
                }
                v5 = (void *)local_168;
                VCALL(v5, 2)(v5, local_178, local_158) /* likely */;
                return a2;
            }
            if (v4 == 6) {
                if (((uint8_t)v3 & 0x40) == 0) {
                    v6 = (void *)local_158;
                } else {
                    v6 = *(ptr_u *)local_158;
                }
                sub_1402d3210(a2, *(uint64_u *)(sub_14038eaa0(local_138, v6) + 256));
                v7 = (void *)local_38;
                if (v7 != NULL) {
                    *(uint16_u *)v7 = 0;
                    if (local_38 != (uint64_t)local_138) {
                        sub_14038f780();
                    }
                }
                if ((*(uint8_t *)local_160 & 0x40) == 0) {
                    return a2;
                }
                v8 = (void *)local_168;
                VCALL(v8, 2)(v8, local_178, local_158) /* likely */;
                return a2;
            }
        }
        if (((uint8_t)v3 & 0x40) != 0) {
            v9 = (void *)local_168;
            VCALL(v9, 2)(v9, local_178, local_158) /* likely */;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
