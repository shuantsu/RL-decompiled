/* sub_140cfd730 @ 0x140cfd730
 * 621 bytes, 33 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfd790 (indirect)
 *   0x140cfd7dd sub_14038e7a0
 *   0x140cfd815 (indirect)
 *   0x140cfd832 sub_14038f780
 *   0x140cfd84f sub_1402d3210
 *   0x140cfd86e (indirect)
 *   0x140cfd896 (indirect)
 *   0x140cfd8bf sub_14038eaa0
 *   0x140cfd8cf sub_1402d3210
 *   0x140cfd8f4 sub_14038f780
 *   0x140cfd913 (indirect)
 *   0x140cfd93b (indirect)
 *   0x140cfd958 (indirect)
 *   0x140cfd974 (indirect)
 *   0x140cfd98c __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfd730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfd730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfd730_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd730_3) == 12, "");

struct s_140cfd730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd730_1) == 16, "");

struct s_140cfd730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd730_0) == 136, "");

struct s_140cfd730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd730_32) == 136, "");

struct s_140cfd730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd730_33) == 264, "");

// 0x140cfd730 sub_140cfd730 (621 bytes)
// likely: the result (heuristic)
struct s_140cfd730_1 *sub_140cfd730(struct s_140cfd730_0 *a1, struct s_140cfd730_1 *a2, uint64_t a3, struct s_140cfd730_3 *a4)
{
    void *v1, *v3, *v5, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint32_t v2, v7, v8;
    struct s_140cfd730_32 *v4;
    uint8_t local_248[16];
    uint64_t local_238;
    uint8_t local_230[4];
    uint64_t local_228;
    uint8_t local_218[16];
    uint64_t local_208;
    uint8_t local_200[4];
    uint64_t local_1f8;
    uint64_t local_1e0;
    uint8_t local_1d8[128];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    local_1e0 = (uint64_t)a2;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 9) {
        local_208 = 0;
        *(uint32_u *)local_200 = 0;
        v1 = (void *)a1->f0x70_64;
        if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a3, local_218) /* likely */ != 0) {
            v2 = *(uint32_u *)local_200 & 0x8f;
            if (v2 == 8 || v2 - 9 <= 1) {
                local_238 = 0;
                *(uint32_u *)local_230 = 135;
                local_228 = 0;
                if (a4->f0x8_32 == 0) {
                    v3 = (void *)&g_141a682c0;
                } else {
                    v3 = (void *)a4->f0x0_64;
                }
                v4 = (struct s_140cfd730_32 *)sub_14038e7a0(local_1d8, v3);
                v5 = (void *)local_208;
                VCALL(v5, 4)(v5, local_1f8, v4->f0x80_64, local_248, (uint8_t)(*(uint32_u *)local_200 & 0x8f) == 10) /* likely */;
                v6 = (void *)local_158;
                if (v6 != NULL) {
                    *(uint8_t *)v6 = 0;
                    if (local_158 != (uint64_t)local_1d8) {
                        sub_14038f780();
                    }
                }
                v7 = *(uint32_u *)local_230;
                v8 = v7 & 0x8f;
                if (v8 == 7) {
                    sub_1402d3210(a2, local_228);
                    if ((*(uint8_t *)local_230 & 0x40) != 0) {
                        v9 = (void *)local_238;
                        VCALL(v9, 2)(v9, local_248, local_228) /* likely */;
                        local_238 = 0;
                    }
                    *(uint32_u *)local_230 = 0;
                    if ((*(uint8_t *)local_200 & 0x40) == 0) {
                        return a2;
                    }
                    v10 = (void *)local_208;
                    VCALL(v10, 2)(v10, local_218, local_1f8) /* likely */;
                    return a2;
                }
                if (v8 == 6) {
                    if (((uint8_t)v7 & 0x40) == 0) {
                        v11 = (void *)local_228;
                    } else {
                        v11 = *(ptr_u *)local_228;
                    }
                    sub_1402d3210(a2, *(uint64_u *)(sub_14038eaa0(local_148, v11) + 256));
                    v12 = (void *)local_48;
                    if (v12 != NULL) {
                        *(uint16_u *)v12 = 0;
                        if (local_48 != (uint64_t)local_148) {
                            sub_14038f780();
                        }
                    }
                    if ((*(uint8_t *)local_230 & 0x40) != 0) {
                        v13 = (void *)local_238;
                        VCALL(v13, 2)(v13, local_248, local_228) /* likely */;
                        local_238 = 0;
                    }
                    *(uint32_u *)local_230 = 0;
                    if ((*(uint8_t *)local_200 & 0x40) == 0) {
                        return a2;
                    }
                    v14 = (void *)local_208;
                    VCALL(v14, 2)(v14, local_218, local_1f8) /* likely */;
                    return a2;
                }
                if (((uint8_t)v7 & 0x40) != 0) {
                    v15 = (void *)local_238;
                    VCALL(v15, 2)(v15, local_248, local_228) /* likely */;
                }
            }
        }
        if ((*(uint8_t *)local_200 & 0x40) != 0) {
            v16 = (void *)local_208;
            VCALL(v16, 2)(v16, local_218, local_1f8) /* likely */;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
