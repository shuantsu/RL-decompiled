/* sub_141703150 @ 0x141703150
 * 304 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417031b3 (indirect)
 *   0x1417031c8 (indirect)
 *   0x1417031df (indirect)
 *   0x141703225 ordinal_9 (import)
 *   0x141703248 (indirect)
 *   0x141703251 (indirect)
 *   0x14170325a sub_1416f8a20
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_141703150(i64 a0@rcx, i64 a1@rdx (likely), i16 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141703150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703150_0) == 8, "");

struct s_141703150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141703150_33 * */
    uint64_t f0x28_64; /* struct s_141703150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703150_32) == 48, "");

struct s_141703150_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703150_33) == 8, "");

// 0x141703150 sub_141703150 (304 bytes)
// likely: the result; parameter a2, a3 (heuristic)
void *sub_141703150(struct s_141703150_0 *a1, uint64_t a2, uint16_t a3)
{
    void *v1;
    struct s_141703150_32 *v2, *v3, *v5;
    uint32_t v4, v9;
    uint64_t v6, v7;
    struct s_141703150_33 *v8;
    int32_t v10;

    if (a1 == NULL) {
        return NULL;
    }
    if ((int32_t)a1->f0x4_32 < 1) {
        return NULL;
    }
    v1 = (void *)a1 + 12;
    v2 = NULL;
    v3 = NULL;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(v1 - 4) == 28) goto continue_b11;
        v5 = (struct s_141703150_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 48) /* likely */;
        if (v5 == NULL) {
            sub_1416f8a20(v2);
            return NULL;
        }
        v6 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
        v5->f0x18_64 = v6;
        if (v6 != 0) {
            v7 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
            v5->f0x20_64 = v7;
            if (v7 != 0) {
                if (v3 != NULL) {
                    v3->f0x28_64 = (uint64_t)v5;
                }
                v8 = (struct s_141703150_33 *)v5->f0x20_64;
                v5->f0x4_32 = 2;
                v5->f0x8_32 = 1;
                v5->f0x10_32 = 16;
                v9 = *(uint32_u *)v1;
                v8->f0x0_16 = 2;
                v8->f0x4_32 = v9;
                v8->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a3) /* likely */;
                v2 = v2 == NULL ? v5 : v2;
                v3 = v5;
                goto continue_b11;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x18_64) /* likely */;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        sub_1416f8a20(v2);
        return NULL;
    continue_b11:
        v10 = v4 + 1;
        if (v10 >= (int32_t)a1->f0x4_32) break;
        v1 = v1 + 20;
        v4 = v10;
    }
    return (void *)v2;
}
