/* sub_14140ec90 @ 0x14140ec90
 * 96 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ecb9 sub_1413b4ac0
 *   0x14140ecdb sub_14137f310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200d898 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14140ec90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d898; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct s_14140ec90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_1413b4ac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ec90_1) == 1056, "");

struct s_1413b4ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x14140ec90 sub_14140ec90 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14140ec90(struct class_14200d898 *this, struct s_14140ec90_1 *a2)
{
    struct s_1413b4ac0_0 *v1;
    uint32_t local_18;

    v1 = (struct s_1413b4ac0_0 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    sub_1413b4ac0(v1, (void *)this + 8);
    local_18 = this->f0x8_8;
    sub_14137f310();
    return;
}
