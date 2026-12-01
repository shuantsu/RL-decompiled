/* class_142029458::vf9 @ 0x141561570
 * name: class_142029458::vf9 (vtable); C name class_142029458__vf9
 * 143 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156159d sub_1416413a0
 * tail calls:
 *   sub_141622590
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029458 (slot 9, overrides class_1420251b0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x142029458 vtable_142029458 [code]
 * interface:
 *   signature: void class_142029458__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029458; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141561570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416413a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561570_32) == 136, "");

struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141561570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561570_33) == 124, "");

// 0x141561570 class_142029458__vf9 (143 bytes)
// likely: that there is no result (heuristic)
void class_142029458__vf9(struct class_142029458 *this, uint64_t a2, struct s_141622590_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141561570_32 *v1;
    struct s_141561570_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_141561570_32 *)this->f0x28_64;
    if (a4 != 0) {
        v2 = (struct s_141561570_33 *)sub_1416413a0(v1->f0x80_64, a5);
        if ((~(v2->f0x70_8 >> 5) & 1) != 0 && v2->f0x78_32 == 13) {
            sub_141622590(a3, a5); return;
        }
    }
    v3 = (void *)(uint64_t)this->vt;
    v4 = a5;
    *(uint8_t *)&a5 = 0;
    ((struct class_142029458_vtbl *)v3)->vf12__purecall(this, a3, a4, v4) /* likely */; return;
}
