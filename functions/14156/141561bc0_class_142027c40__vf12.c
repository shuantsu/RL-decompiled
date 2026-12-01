/* class_142027c40::vf12 @ 0x141561bc0
 * name: class_142027c40::vf12 (vtable); C name class_142027c40__vf12
 * 99 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561beb sub_141622590
 * tail calls:
 *   sub_1416244b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142027c40 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142027c40 vtable_142027c40 [code]
 * interface:
 *   signature: i8@rax class_142027c40__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561bc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141561bc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561bc0_1) == 24, "");

struct class_142027c40; /* likely: a class, its layout is in types.h */

struct s_141579100_0; /* likely: accessed elsewhere (types.h) */

struct s_141561bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141561bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561bc0_32) == 48, "");

struct s_141561bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561bc0_33) == 124, "");

// 0x141561bc0 class_142027c40__vf12 (99 bytes)
// likely: the result (heuristic)
int8_t class_142027c40__vf12(struct class_142027c40 *this, struct s_141561bc0_1 *a2, struct s_141579100_0 *a3)
{
    uint32_t v1;
    struct s_141561bc0_32 *v2;
    struct s_141561bc0_33 *v3;

    v1 = a2->f0x0_32 & 0x1f;
    if (((v1 - 5) & 0xfffffffd) == 0) {
        sub_141622590(a3, a2);
        return 1;
    }
    if (v1 == 12) {
        v2 = (struct s_141561bc0_32 *)a2->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_141561bc0_33 *)v2->f0x28_64;
            if (v3->f0x78_32 == 9 && (~(v3->f0x70_8 >> 5) & 1) != 0) {
                sub_141622590(a3, a2);
                return 1;
            }
        }
    } else if (v1 - 14 <= 3) {
        sub_141622590(a3, a2);
        return 1;
    }
    return sub_1416244b0(this, a2, a3);
}
