/* sub_14177d6f0 @ 0x14177d6f0
 * 112 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177d725 sub_141784de0
 *   0x14177d749 sub_141784650
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14177d6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177d6f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141784650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d6f0_2) == 16, "");

struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32 */

struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141784650_1; /* likely: accessed elsewhere (types.h) */

// 0x14177d6f0 sub_14177d6f0 (112 bytes)
// likely: the result (heuristic)
int8_t sub_14177d6f0(struct class_142074030 *this, struct s_141784de0_1 *a2, struct s_14177d6f0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (a3 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141784de0(this, a2, 0, 0) == 0 && this->f0x9c_32 != 0x7f7fffff) {
        sub_141784650(this, a3->f0x8_64, a4, v1);
    }
    return 1;
}
