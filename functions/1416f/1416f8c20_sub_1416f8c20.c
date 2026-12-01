/* sub_1416f8c20 @ 0x1416f8c20
 * 350 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8c78 (indirect)
 *   0x1416f8c8d (indirect)
 *   0x1416f8ca8 (indirect)
 *   0x1416f8cf7 ordinal_9 (import)
 *   0x1416f8d1f (indirect)
 *   0x1416f8d28 (indirect)
 *   0x1416f8d37 (indirect)
 *   0x1416f8d41 (indirect)
 *   0x1416f8d4e (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416f8c20(i64 a0@rcx, i16 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f8c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8c20_0) == 32, "");

struct s_1416f8c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1416f8c20_33 * */
    uint64_t f0x28_64; /* struct s_1416f8c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8c20_32) == 48, "");

struct s_1416f8c20_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8c20_33) == 8, "");

// 0x1416f8c20 sub_1416f8c20 (350 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1416f8c20(struct s_1416f8c20_0 *a1, uint16_t a2)
{
    void *v1;
    struct s_1416f8c20_32 *v2, *v3, *v5, *v10;
    uint64_t v4, v6, v7;
    int16_t v8;
    struct s_1416f8c20_33 *v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = NULL;
    v3 = NULL;
    v4 = 0;
    for (;;) {
        v5 = (struct s_1416f8c20_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 48) /* likely */;
        if (v5 != NULL) {
            v6 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0x0_64) /* likely */;
            v5->f0x18_64 = v6;
            if (v6 != 0) {
                v7 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
                v5->f0x20_64 = v7;
                if (v7 != 0) {
                    v2 = v2 == NULL ? v5 : v2;
                    if (v3 != NULL) {
                        v3->f0x28_64 = (uint64_t)v5;
                    }
                    v8 = a1->f0x10_16;
                    v5->f0x4_32 = v8;
                    v5->f0x8_32 = 1;
                    v5->f0x10_32 = 16;
                    if (v8 != 2) goto continue_b11;
                    v9 = (struct s_1416f8c20_33 *)v5->f0x20_64;
                    v9->f0x4_32 = *(uint32_u *)v1;
                    v9->f0x0_16 = a1->f0x10_16;
                    v9->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a2) /* likely */;
                    goto continue_b11;
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x18_64) /* likely */;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        }
        while (v2 != NULL) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2->f0x20_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2->f0x18_64) /* likely */;
            v10 = (struct s_1416f8c20_32 *)v2->f0x28_64;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
            v2 = v10;
        }
        return 0;
    continue_b11:
        v4 = v4 + 8;
        v1 = *(ptr_u *)(v4 + a1->f0x18_64);
        if (v1 == NULL) break;
        v3 = v5;
    }
    return (uint64_t)v2;
}
