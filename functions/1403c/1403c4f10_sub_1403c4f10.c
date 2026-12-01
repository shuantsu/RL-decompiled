/* sub_1403c4f10 @ 0x1403c4f10
 * 230 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c4f4b sub_1403adf90
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6d2b8 u"ReturnValue"
 * globals:
 *   0x142471ea0 g_142471ea0 read|addr|indexed 8
 *   0x1424b1ea0 g_1424b1ea0 read|addr|indexed 8
 *   0x1424f20c0 g_1424f20c0 read|arg 8
 *   0x1424f20c8 g_1424f20c8 read|write 4
 * interface:
 *   signature: void sub_1403c4f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c4f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4f10_0) == 80, "");

struct s_1403c4f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403c4f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4f10_32) == 16, "");

struct s_1403c4f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1403c4f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4f10_33) == 32, "");

// 0x1403c4f10 sub_1403c4f10 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1403c4f10(struct s_1403c4f10_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_1403c4f10_32 *v4;
    struct s_1403c4f10_33 *v6, *v7;

    v1 = *(uint32_u *)&g_1424f20c8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f20c8 = v1 | 1;
        sub_1403adf90(&g_1424f20c0, u"ReturnValue", 0, 1, 1);
    }
    v2 = a1->f0x48_64;
    if (v2 != *(uint64_u *)&g_1424f20c0) {
        v3 = (void *)g_142471ea0 + ((uint64_t)((uint32_t)((v2 >> 32) ^ v2) & 0x7fff) << 3);
        v4 = *(ptr_u *)v3;
        for (; v4 != NULL; v3 = (uint64_t)&v4->f0x8_64, v4 = v4->f0x8_64) {
            if ((void *)v4 == a1) {
                *(uint64_u *)v3 = v4->f0x8_64;
                break;
            }
        }
    }
    v5 = (void *)g_1424b1ea0 + ((uint64_t)((uint32_t)(((uint64_t)a1->f0x40_32 >> 4) ^ (a1->f0x48_64 >> 32) ^ a1->f0x48_64) & 0x7fff) << 3);
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    while ((void *)v6 != a1) {
        v7 = (struct s_1403c4f10_33 *)v6->f0x18_64;
        if (v7 == NULL) {
            return;
        }
        v5 = (void *)v6 + 24;
        v6 = v7;
    }
    *(uint64_u *)v5 = v6->f0x18_64;
    return;
}
