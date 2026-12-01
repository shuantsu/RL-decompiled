/* sub_14177d660 @ 0x14177d660
 * 130 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177d695 sub_141784de0
 *   0x14177d6b4 sub_141784370
 *   0x14177d6cb sub_141784ac0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14177d660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141784370_2; /* likely: accessed elsewhere (types.h) */

struct s_14177d660_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141784370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d660_2) == 16, "");

struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32 */

struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141784370_1; /* likely: accessed elsewhere (types.h) */

// 0x14177d660 sub_14177d660 (130 bytes)
// likely: the result (heuristic)
int8_t sub_14177d660(struct class_142074030 *this, struct s_141784de0_1 *a2, struct s_14177d660_2 *a3, struct s_141784370_2 *a4)
{
    struct s_141784370_1 *v1;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141784de0(this, a2, 0, 0) == 0) {
        v1 = (struct s_141784370_1 *)a3->f0x8_64;
        if (this->f0x9c_32 != 0x7f7fffff) {
            sub_141784370(this, v1, a4);
            return 1;
        }
        sub_141784ac0(this, v1, a4);
    }
    return 1;
}
