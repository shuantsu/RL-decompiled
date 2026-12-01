/* sub_140bba3e0 @ 0x140bba3e0
 * 80 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140b9f400
 *   sub_140ba8a70
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140bba3e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bba3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140bba3e0_32 * */
    uint8_t _pad_0x138[45088];
    uint64_t f0xb158_64; /* struct s_140b9f400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba3e0_1) == 45408, "");

struct s_140bba3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba3e0_32) == 108, "");

struct s_140b9f400_0; /* likely: accessed elsewhere (types.h) */

// 0x140bba3e0 sub_140bba3e0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140bba3e0(uint64_t a1, struct s_140bba3e0_1 *a2)
{
    struct s_140bba3e0_32 *v1;
    int32_t v2;
    struct s_140b9f400_0 *v3;
    void *v4;
    uint64_t v5;
    int64_t v6;

    v1 = (struct s_140bba3e0_32 *)a2->f0x130_64;
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        v3 = (struct s_140b9f400_0 *)a2->f0xb158_64;
        if (v3 != NULL) {
            sub_140b9f400(v3); return;
        }
        return;
    }
    v4 = (void *)(v1->f0x60_64 + 48);
    v5 = 0;
    v6 = 0;
    while ((*(uint32_u *)v4 & 0x8000) == 0) {
        v6 = v6 + 1;
        if (v6 >= v2) {
            v3 = (struct s_140b9f400_0 *)a2->f0xb158_64;
            if (v3 != NULL) {
                sub_140b9f400(v3); return;
            }
            return;
        }
        v4 = v4 + 88;
        v5 = (uint32_t)v5 + 1;
    }
    sub_140ba8a70(a2, v5) /* likely */; return;
}
