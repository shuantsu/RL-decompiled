/* sub_1415af220 @ 0x1415af220
 * 186 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415af274 sub_141543270
 *   0x1415af294 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415af220(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415af220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[264];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415af220_0) == 288, "");

struct s_1415af220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415af220_32) == 36, "");

// 0x1415af220 sub_1415af220 (186 bytes)
void sub_1415af220(struct s_1415af220_0 *a1)
{
    void *v1, *v2, *v6;
    uint64_t v3;
    struct s_1415af220_32 *v4;
    uint32_t v5;

    v1 = (void *)a1->f0x118_64;
    v2 = (void *)a1 + 24;
    if (v1 == v2) {
        a1->f0x118_64 = (uint64_t)v2;
        a1->f0x8_64 = 0;
        return;
    }
    v3 = a1->f0x8_64;
    while (v3 != 0) {
        v4 = *(ptr_u *)v1;
        if (v4 == NULL) goto continue_b7;
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            *(ptr_u *)v1 = (void *)v4 - 1;
        }
    continue_b7:
        v1 = v1 + 8;
        v3 = v3 - 1;
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, a1->f0x118_64) /* likely */;
    a1->f0x118_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    return;
}
