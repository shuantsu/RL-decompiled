/* sub_141648280 @ 0x141648280
 * 181 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416482d0 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141648280(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141617030_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141648280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141648280_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648280_0) == 32, "");

struct s_141648280_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_141648280_16 * */
    uint64_t f0x20_64; /* struct s_141648280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648280_16) == 40, "");

struct s_141648280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648280_32) == 32, "");

// 0x141648280 sub_141648280 (181 bytes)
// likely: the result (heuristic)
void *sub_141648280(struct s_141648280_0 *a1, uint16_t a2)
{
    struct s_141648280_16 *v1, *v2, *v3;
    void *v4;
    uint16_t v5;
    struct s_141648280_16 *v6;

    v1 = (struct s_141648280_16 *)a1->f0x18_64;
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x2_16 < a2) continue;
        if ((uint64_t)v1 != a1->f0x18_64) {
            *(uint64_u *)(v1->f0x20_64 + 24) = v1->f0x18_64;
            v2 = (struct s_141648280_16 *)v1->f0x18_64;
            if (v2 != NULL) {
                v2->f0x20_64 = v1->f0x20_64;
            }
            v1->f0x18_64 = 0;
            v1->f0x20_64 = 0;
            return (void *)v1;
        }
        v3 = (struct s_141648280_16 *)v1->f0x18_64;
        a1->f0x18_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v3->f0x20_64 = 0;
        }
        v1->f0x18_64 = 0;
        return (void *)v1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = a2 > 64 ? a2 : 64;
    v6 = (struct s_141648280_16 *)VCALL(v4, 14)(v4, a1, ((int64_t)(int32_t)((uint32_t)v5 - 1) << 5) + 72, 0) /* likely */;
    v6->f0x2_16 = v5;
    v6->f0x0_16 = 0;
    return (void *)v6;
}
