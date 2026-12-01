/* sub_141408aa0 @ 0x141408aa0
 * 195 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141408aeb sub_14137b5a0
 *   0x141408afd (indirect)
 *   0x141408b0d (indirect)
 *   0x141408b49 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141408aa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414089a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141408aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408aa0_0) == 24, "");

struct s_141408aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408aa0_32) == 40, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141408aa0 sub_141408aa0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_141408aa0(struct s_141408aa0_0 *a1)
{
    uint64_t v1, v2, v7;
    struct s_141408aa0_32 *v3;
    struct s_14137b5a0_0 *v4;
    void *v5, *v6, *v8;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b7;
            if (v3->f0x18_32 == 0) {
                v4 = (struct s_14137b5a0_0 *)v3->f0x20_64;
                if (v4 != NULL) {
                    sub_14137b5a0(v4);
                }
            }
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3->f0x0_64) /* likely */;
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3) /* likely */;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    if ((a1->f0x10_64 & 0xfffffffffffffffe) != 0) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}
