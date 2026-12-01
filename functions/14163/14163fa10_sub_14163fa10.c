/* sub_14163fa10 @ 0x14163fa10
 * 133 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163fa2b sub_141644f70
 *   0x14163fa57 sub_14163b490
 *   0x14163fa68 sub_1416395f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163fa10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163fa10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct class_4157 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fa10_0) == 480, "");

struct s_14163fa10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fa10_2) == 48, "");

struct s_1416395f0_1; /* likely: accessed elsewhere (types.h) */

struct class_142028088; /* likely: a class, its layout is in types.h */

struct s_14163b490_0; /* likely: accessed elsewhere (types.h) */

// 0x14163fa10 sub_14163fa10 (133 bytes)
// likely: the result (heuristic)
void *sub_14163fa10(struct s_14163fa10_0 *a1, struct s_1416395f0_1 *a2, struct s_14163fa10_2 *a3)
{
    struct s_14163b490_0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_141644f70(a2) != 0) {
        return (void *)a1->f0x1d8_64;
    }
    v1 = (struct s_14163b490_0 *)a3->f0x28_64;
    if (v1 != NULL) {
        v2 = sub_14163b490(v1, a2);
        if (v2 != 0) {
            return *(ptr_u *)v2;
        }
    }
    v2 = sub_1416395f0((void *)a3 + 48, a2);
    if (v2 == 0) {
        return (void *)v2;
    }
    return *(ptr_u *)v2;
}
