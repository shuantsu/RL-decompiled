/* sub_140f1daf0 @ 0x140f1daf0
 * 124 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1db05 sub_140f4fe70
 *   0x140f1db10 sub_140efaee0
 *   0x140f1db1d sub_140f4fe70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f1daf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efaee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f1daf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1daf0_1) == 144, "");

struct s_140efaee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1daf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f1daf0_33 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1daf0_32) == 136, "");

struct s_140f1daf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f1daf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1daf0_33) == 136, "");

// 0x140f1daf0 sub_140f1daf0 (124 bytes)
// likely: the result (heuristic)
int32_t sub_140f1daf0(struct s_140efaee0_0 *a1, struct s_140f1daf0_1 *a2)
{
    struct s_140f1daf0_32 *v1;
    uint64_t v2;
    struct s_140f1daf0_33 *v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140f1daf0_32 *)sub_140efaee0(a1, sub_140f4fe70());
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140f4fe70();
    if (v2 != 0) {
        v3 = (struct s_140f1daf0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return 0;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f1daf0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    return a2->f0x88_64 == v1->f0x80_64;
}
