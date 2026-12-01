/* sub_1403706a0 @ 0x1403706a0
 * 459 bytes, 43 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403706d3 sub_1403002e0
 *   0x140370751 sub_14030ca10
 *   0x140370763 (indirect)
 *   0x140370809 sub_14030ca10
 *   0x14037081b (indirect)
 * structure: 27 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62ab8 g_141b62ab8 addr|stored
 * interface:
 *   signature: i64@rax sub_1403706a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403706a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403706a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403706a0_0) == 144, "");

struct s_1403706a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403706a0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403706a0_32 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403706a0_32) == 128, "");

struct s_1403706a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403706a0_33) == 492, "");

// 0x1403706a0 sub_1403706a0 (459 bytes)
// likely: the result (heuristic)
uint64_t sub_1403706a0(struct s_1403706a0_0 *a1, uint32_t a2)
{
    struct s_1403706a0_32 *v1, *v6;
    void *v2;
    uint64_t v3, v4, v7, v8;
    uint32_t v5;
    uint64_t local_38;
    uint8_t local_30[24];

    sub_1403002e0(local_30, 128, 0, 1024);
    local_38 = (uint64_t)&g_141b62ab8;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1403706a0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) != 0) break;
        v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)&g_141b62ab8;
    for (;;) {
        v3 = *(uint64_u *)v2;
        if (v3 != (uint64_t)sub_140372e10) {
            v4 = ((fn_t)v3)(&local_38, a1, v1) /* likely */;
        } else {
            v4 = sub_14030ca10(local_30, v1->f0x78_64);
        }
        if ((uint32_t)v4 != 0) {
            if (v1 == NULL) break;
            v5 = 0;
            for (;;) {
                if (v5 == a2) break;
                v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
                if (a1 != NULL) {
                    if (v1 == NULL) {
                        a1 = NULL;
                    } else {
                        while ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) == 0) {
                            v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
                            if (v1 == NULL) {
                                a1 = NULL;
                                break;
                            }
                        }
                    }
                }
                if (v1 == NULL) goto continue_b40;
                v6 = v1;
                do {
                    v7 = *(uint64_u *)local_38;
                    if (v7 != (uint64_t)sub_140372e10) {
                        v8 = ((fn_t)v7)(&local_38, a1, v1) /* likely */;
                    } else {
                        v8 = sub_14030ca10(local_30, v1->f0x78_64);
                    }
                    if ((uint32_t)v8 != 0) {
                        v1 = v6;
                        break;
                    }
                    v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
                    if (a1 == NULL) goto continue_b39;
                    if (v1 == NULL) {
                        a1 = NULL;
                    } else {
                        while ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) == 0) {
                            v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
                            if (v1 == NULL) {
                                a1 = NULL;
                                break;
                            }
                        }
                    }
                continue_b39:
                    v6 = v1;
                } while (v6 != NULL);
            continue_b40:
                if (v1 == NULL) {
                    return 0;
                }
                v5 = v5 + 1;
            }
            return (uint64_t)v1;
        }
        v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
        if (a1 != NULL) {
            if (v1 == NULL) {
                a1 = NULL;
            } else {
                while ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) == 0) {
                    v1 = (struct s_1403706a0_32 *)v1->f0x60_64;
                    if (v1 == NULL) {
                        a1 = NULL;
                        break;
                    }
                }
            }
        }
        if (v1 == NULL) break;
        v2 = (void *)local_38;
    }
    return 0;
}
