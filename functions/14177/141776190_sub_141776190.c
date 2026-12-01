/* sub_141776190 @ 0x141776190
 * 167 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417761e1 sub_141776470
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: void sub_141776190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141776190_32 * */
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776190_0) == 104, "");

struct s_141776190_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776190_32) == 1, "");

// 0x141776190 sub_141776190 (167 bytes)
// likely: that there is no result (heuristic)
void sub_141776190(struct s_141776190_0 *a1, void *a2, uint32_t a3)
{
    struct s_141776190_32 *v1, *v4, *v5;
    void *v2, *v7;
    uint64_t v3;
    uint8_t v6;

    v1 = (void *)a1 + 64;
    v2 = a2 != NULL ? a2 : (void *)&g_141f45ceb;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    a1->f0x5c_32 = v3;
    sub_141776470(v1, (uint32_t)v3);
    v4 = (struct s_141776190_32 *)a1->f0x50_64;
    v5 = v4 != NULL ? v4 : v1;
    do {
        v6 = *(uint8_t *)v2;
        v5->f0x0_8 = v6;
        v2 = v2 + 1;
        v5 = (void *)v5 + 1;
    } while (v6 != 0);
    v7 = (void *)a1->f0x0_64;
    a1->f0x60_32 = a3;
    a1->f0x64_32 = 0;
    VTCALL(v7, 5)(a1, a2, a3) /* likely */; return;
}
