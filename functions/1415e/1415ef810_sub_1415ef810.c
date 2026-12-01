/* sub_1415ef810 @ 0x1415ef810
 * 125 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ef869 strcmp (import)
 * tail calls:
 *   sub_14146db00
 *   sub_14146db00
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420212bc "normal"
 *   0x142021770 "advanced"
 * interface:
 *   signature: void sub_1415ef810(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ef810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415ef810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef810_0) == 104, "");

struct s_1415ef810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415ef810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef810_32) == 232, "");

struct s_1415ef810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef810_33) == 330, "");

// 0x1415ef810 sub_1415ef810 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1415ef810(struct s_1415ef810_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415ef810_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_1415ef810_32 *)a1->f0x60_64;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) != *(uint8_t *)("normal" + v3)) break;
        if (v3 == 6) {
            v4 = v1->f0xe0_64 + 329;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xbf;
            sub_14146db00(v1); return;
        }
        v3 = v3 + 1;
    }
    if ((uint32_t)strcmp(v2, "advanced") /* likely */ == 0) {
        v5 = v1->f0xe0_64 + 329;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
    }
    sub_14146db00(v1); return;
}
