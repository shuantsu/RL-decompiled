/* sub_141032070 @ 0x141032070
 * 149 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141032077 (indirect)
 *   0x1410320c7 sub_140fe0aa0
 *   0x1410320d7 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_141032070(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141032070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141032070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032070_32) == 16, "");

struct s_141032070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141032070_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032070_33) == 60, "");

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141032070 sub_141032070 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141032070(void *a1)
{
    struct s_141032070_32 *v1;
    struct s_141032070_33 *v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    struct s_140fe0aa0_1 *v6;

    v1 = (struct s_141032070_32 *)VCALL(a1, 18)(a1) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141032070_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (void *)v2->f0x30_64;
        v4 = ((uint64_t)v2->f0x38_32 << 4) + (uint64_t)v3;
        for (; (uint64_t)v3 != v4; v3 = (uint64_t)v3 + 16) {
            v5 = v3 + 8;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_140fe0aa0(*(uint64_u *)&g_142517c10, v6, v2);
                *(uint64_u *)v5 = 0;
                v7 = (void *)v2->f0x18_64;
                VCALL(v7, 2)(v7, __noarg, v2) /* likely */;
            }
        }
        v2 = (struct s_141032070_33 *)v2->f0x10_64;
    } while (v2 != NULL);
    return;
}
