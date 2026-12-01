/* sub_14165c860 @ 0x14165c860
 * 94 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c86d sub_14163d670
 *   0x14165c899 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14165c860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h */

struct s_14163d670_1; /* likely: accessed elsewhere (types.h) */

struct s_14165c860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_14165c860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c860_32) == 152, "");

// 0x14165c860 sub_14165c860 (94 bytes)
// likely: the result (heuristic)
int8_t sub_14165c860(struct class_142051ec8 *a1, struct s_14163d670_1 *a2, void *a3)
{
    struct s_14165c860_32 *v1;

    v1 = (struct s_14165c860_32 *)sub_14163d670(a1, a2);
    if (a3 == v1) {
        return 1;
    }
    if (v1 == NULL) {
        return 0;
    }
    do {
        if ((uint8_t)VCALL(v1, 14)(v1, a3) /* likely */ != 0) {
            return 1;
        }
        v1 = (struct s_14165c860_32 *)v1->f0x90_64;
        if (v1 == a3) {
            return 1;
        }
    } while (v1 != NULL);
    return 0;
}
