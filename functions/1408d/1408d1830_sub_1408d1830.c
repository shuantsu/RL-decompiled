/* sub_1408d1830 @ 0x1408d1830
 * 142 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d185e (indirect)
 *   0x1408d18a0 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d1830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d1830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1830_1) == 48, "");

struct s_1408d1830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408d1830_32 * */
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[544];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1830_0) == 1232, "");

struct s_1408d1830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1830_32) == 156, "");

// 0x1408d1830 sub_1408d1830 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1408d1830(struct s_1408d1830_0 *a1, struct s_1408d1830_1 *a2)
{
    void *v1, *v2, *v7;
    uint64_t v3;
    struct s_1408d1830_32 *v4;
    int32_t v5;
    int64_t v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_1408d1830_32 *)a1->f0x298_64;
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x2a8_32;
    a1->f0x4cc_32 = v4->f0x98_32 + 1;
    if (v5 >= 1) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(a1->f0x2a0_64 + (v6 << 3));
            VCALL(v7, 89)(v7) /* likely */;
            v6 = v6 + 1;
        } while (v6 < v5);
    }
    return;
}
