/* sub_1418070a0 @ 0x1418070a0
 * 77 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418070bd class_142080de8::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080de8 g_142080de8 stored
 * interface:
 *   signature: void sub_1418070a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080de8; /* likely: a class, its layout is in types.h */

struct s_1418070a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct class_4608 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418070a0_0) == 288, "");

// 0x1418070a0 sub_1418070a0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1418070a0(struct s_1418070a0_0 *a1, struct class_142080de8 *a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142080de8__vf1(a2);
    if (a2 != NULL) {
        a2->vt = (void *)&g_142080de8;
        a2->vt = (void *)a1->f0x118_64;
        a1->f0x118_64 = (uint64_t)a2;
    }
    return;
}
