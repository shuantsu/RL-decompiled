/* sub_1416455f0 @ 0x1416455f0
 * 102 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645631 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416455f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416455f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455f0_1) == 208, "");

struct s_1416455f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416455f0_0 * */
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64; /* struct class_4407 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455f0_0) == 208, "");

struct class_142051d18; /* likely: a class, its layout is in types.h */

// 0x1416455f0 sub_1416455f0 (102 bytes)
// likely: the result (heuristic)
int8_t sub_1416455f0(struct s_1416455f0_0 *a1, struct s_1416455f0_1 *a2)
{
    struct class_142051d18 *v1;

    if ((void *)a2 == a1) {
        return 1;
    }
    if (a1 == NULL) {
        return 0;
    }
    do {
        v1 = (struct class_142051d18 *)a1->f0xc8_64;
        if ((uint8_t)v1->vt->vf14_Reserve(v1, a2->f0xc8_64) /* likely */ != 0) {
            return 1;
        }
        a1 = (struct s_1416455f0_0 *)a1->f0x90_64;
        if ((void *)a1 == a2) {
            return 1;
        }
    } while (a1 != NULL);
    return 0;
}
