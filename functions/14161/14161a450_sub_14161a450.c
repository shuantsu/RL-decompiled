/* sub_14161a450 @ 0x14161a450
 * 220 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a486 (indirect)
 *   0x14161a4d1 (indirect)
 *   0x14161a4eb sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14161a450(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161a450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14161a450_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14161a450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a450_0) == 40, "");

struct s_14161a450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a450_32) == 24, "");

// 0x14161a450 sub_14161a450 (220 bytes)
// likely: that there is no result (heuristic)
void sub_14161a450(struct s_14161a450_0 *a1)
{
    struct s_14161a450_32 *v1;
    void *v2, *v4, *v6, *v8, *v9, *v11;
    uint64_t v3;
    uint16_t v5, v12;
    uint32_t v7, v10;

    while (a1->f0x20_64 != 0) {
        v1 = (struct s_14161a450_32 *)a1->f0x20_64;
        a1->f0x20_64 = v1->f0x10_64;
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    if (a1->f0x0_16 == 0) {
        v3 = a1->f0x18_64;
        if (v3 == 0) {
            return;
        }
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */; return;
    }
    v5 = 0;
    do {
        v6 = (void *)(((uint64_t)v5 << 5) + a1->f0x8_64);
        v7 = *(uint32_u *)v6;
        if ((uint8_t)(v7 & 0x1f) < 10) goto continue_b11;
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(v6);
        } else {
            v8 = v6 + 8;
            v9 = *(ptr_u *)v8;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v10 - 1;
            if (v10 == 1) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v9) /* likely */;
            }
            *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffde0;
            *(uint64_u *)v8 = 0;
            *(uint64_u *)(v6 + 16) = 0;
            *(uint64_u *)(v6 + 24) = 0;
        }
    continue_b11:
        v12 = v5 + 1;
        v5 = v12;
    } while (v5 < a1->f0x0_16);
    v3 = a1->f0x18_64;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v3) /* likely */; return;
}
