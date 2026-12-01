/* sub_141619030 @ 0x141619030
 * 181 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161908e (indirect)
 *   0x1416190a8 sub_141650390
 *   0x1416190ba sub_14162c330
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141619030(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141619030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619030_0) == 48, "");

struct s_141650390_0; /* likely: accessed elsewhere (types.h) */

// 0x141619030 sub_141619030 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141619030(struct s_141619030_0 *a1)
{
    struct s_141650390_0 *v1, *v3;
    uint64_t v2;
    uint32_t v4, v7;
    void *v5, *v6, *v8, *v9;

    v1 = (void *)a1 + 320;
    v2 = 8;
    do {
        v3 = (void *)v1 - 32;
        v4 = *(uint32_u *)v3;
        if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b7;
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(v3);
        } else {
            v5 = (void *)v1 - 24;
            v6 = *(ptr_u *)v5;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v6) /* likely */;
            }
            *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffde0;
            *(uint64_u *)v5 = 0;
            *(uint64_u *)((void *)v1 - 16) = 0;
            *(uint64_u *)((void *)v1 - 8) = 0;
        }
    continue_b7:
        v1 = v3;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_14162c330(a1->f0x20_64, a1->f0x28_64);
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, a1->f0x20_64) /* likely */; return;
}
