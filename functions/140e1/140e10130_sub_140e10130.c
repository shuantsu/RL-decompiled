/* sub_140e10130 @ 0x140e10130
 * 127 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10170 sub_140324820
 *   0x140e10181 sub_1417096b8
 * tail calls:
 *   sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e10130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e10130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e10130_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10130_32) == 16, "");

struct s_140e10130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e10130_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10130_33) == 40, "");

// 0x140e10130 sub_140e10130 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140e10130(void *a1)
{
    struct s_140e10130_32 *v1;
    struct s_140e10130_33 *v2, *v3;
    uint64_t v4;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)v1->f0x8_64 = 0;
    v2 = (struct s_140e10130_33 *)v1->f0x0_64;
    if (v2 == NULL) {
        sub_14038f780(); return;
    }
    do {
        v3 = (struct s_140e10130_33 *)v2->f0x0_64;
        v2->f0x20_64 = 0;
        v4 = v2->f0x18_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            v2->f0x18_64 = 0;
        }
        sub_14038f780();
        v2 = v3;
    } while (v2 != NULL);
    sub_14038f780(); return;
}
