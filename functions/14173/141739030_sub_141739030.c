/* sub_141739030 @ 0x141739030
 * 137 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173907b SwitchToThread (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141739030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141739030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141739030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141739030_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739030_1) == 16, "");

struct s_141739030_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141739030_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739030_0) == 16, "");

struct s_141739030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141739030_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739030_32) == 16, "");

// 0x141739030 sub_141739030 (137 bytes)
// likely: that there is no result (heuristic)
void sub_141739030(struct s_141739030_0 *a1, struct s_141739030_1 *a2)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3;
    struct s_141739030_32 *v4;

    a2->f0x8_64 = 0;
    v1 = a1->f0x0_8;
    a1->f0x0_8 = v1 == 0 ? 1 : v1;
    v2 = 1;
    while ((uint8_t)-v1 != 0) {
        if (v2 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v2 != 0) {
                v3 = v2;
                do {
                    pause();
                    v3 = v3 - 1;
                } while (v3 != 0);
            }
            v2 = v2 << 1;
        }
        v1 = a1->f0x0_8;
        a1->f0x0_8 = v1 == 0 ? 1 : v1;
    }
    a2->f0x0_64 = a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    v4 = (struct s_141739030_32 *)a2->f0x0_64;
    if (v4 != NULL) {
        v4->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x0_8 = 0;
    return;
}
