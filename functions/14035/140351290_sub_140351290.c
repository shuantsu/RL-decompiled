/* sub_140351290 @ 0x140351290
 * 145 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140351316 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 * interface:
 *   signature: void sub_140351290(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140351290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_140351290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351290_1) == 80, "");

struct s_140351290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351290_32) == 156, "");

struct s_140351290_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140351290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351290_33) == 24, "");

// 0x140351290 sub_140351290 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140351290(uint64_t a1, struct s_140351290_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_140351290_32 *v2;
    struct s_140351290_33 *v3;

    v1 = (void *)a2->f0x28_64;
    v2 = *(ptr_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    if (a3 == 0) {
        return;
    }
    *(uint64_u *)&g_1423b0dd8 = 0;
    if ((v2->f0x78_32 >> 8) & 1) {
        v3 = (struct s_140351290_33 *)a2->f0x48_64;
        while (v3->f0x0_64 != (uint64_t)v2) {
            v3 = (struct s_140351290_33 *)v3->f0x10_64;
        }
        *(uint64_u *)&g_1423b0dd0 = v3->f0x8_64;
        return;
    }
    *(uint64_u *)&g_1423b0dd0 = (int32_t)v2->f0x98_32 + a2->f0x30_64;
    VCALL(v2, 94)(v2, a3, (int32_t)v2->f0x98_32 + a2->f0x30_64, 0, 0, 0) /* likely */;
    return;
}
