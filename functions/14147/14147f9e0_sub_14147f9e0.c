/* sub_14147f9e0 @ 0x14147f9e0
 * 279 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147fa14 sub_141487630
 *   0x14147fa30 (indirect)
 *   0x14147fa77 sub_14135f700
 *   0x14147faaf sub_14135f720
 *   0x14147facc (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14147f9e0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147f9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f9e0_0) == 96, "");

struct s_141487630_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14147f9e0 sub_14147f9e0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_14147f9e0(struct s_14147f9e0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v7, *v8, *v10;
    struct s_14135f720_0 *v9;

    if (a1->f0x30_64 != 0) {
        v1 = 0;
        do {
            sub_141487630(a1->f0x18_64 + 4248, *(uint64_u *)(a1->f0x28_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_64);
    }
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, a1->f0x28_64) /* likely */;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    if (a1->f0x50_64 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x48_64 + v3;
            if (((*(uint16_u *)v5 - 8) & 0xfffb) == 0) {
                sub_14135f700(*(uint64_u *)(v5 + 16));
            }
            v4 = v4 + 1;
            v3 = v3 + 40;
        } while (v4 < a1->f0x50_64);
    }
    v6 = a1->f0x50_64;
    v7 = (void *)a1->f0x48_64;
    v8 = v7 - 32 + v6 * 40;
    while (v6 != 0) {
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            sub_14135f720(v9);
        }
        v8 = v8 - 40;
        v6 = v6 - 1;
    }
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, a1->f0x48_64) /* likely */;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x20_32 = a1->f0x20_32 & 0xfffffe1f;
    return;
}
