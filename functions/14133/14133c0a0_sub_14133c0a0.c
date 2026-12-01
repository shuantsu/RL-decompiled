/* sub_14133c0a0 @ 0x14133c0a0
 * 121 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c0ab __chkstk
 *   0x14133c0c2 sub_1411f5980
 *   0x14133c0d4 ENGINE_init
 *   0x14133c0e1 sub_1411f58b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133c0a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133c0a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133c0a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c0a0_0) == 24, "");

struct s_14133c0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f58b0_0 * */
    uint64_t f0x10_64; /* struct s_141228cf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c0a0_1) == 24, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133c0a0 sub_14133c0a0 (121 bytes)
// likely: the result (heuristic)
int32_t sub_14133c0a0(struct s_14133c0a0_0 *a1, struct s_14133c0a0_1 *a2)
{
    struct s_1411f58b0_0 *v1;
    struct s_141228cf0_0 *v2;

    __chkstk();
    v1 = (struct s_1411f58b0_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1411f5980(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141228cf0_0 *)a2->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)ENGINE_init(v2) == 0) {
            sub_1411f58b0(a2->f0x8_64);
            return 0;
        }
    }
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    return 1;
}
