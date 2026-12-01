/* class_141d53cc0::vf106 @ 0x140b503a0
 * name: class_141d53cc0::vf106 (vtable); C name class_141d53cc0__vf106
 * 150 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b503ce sub_140b4fd80
 *   0x140b5040f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d53cc0 (slot 106, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 106 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: i32@rax class_141d53cc0__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d0_64, f0x258_64, f0x350_64 */

struct s_140b503a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_2214 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b503a0_1) == 72, "");

struct s_140b4fd80_2; /* likely: accessed elsewhere (types.h) */

struct s_140b4fd80_3; /* likely: accessed elsewhere (types.h) */

struct s_140b4fd80_0; /* likely: accessed elsewhere (types.h) */

struct s_140b503a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b503a0_32) == 448, "");

// 0x140b503a0 class_141d53cc0__vf106 (150 bytes)
// likely: the result (heuristic)
int32_t class_141d53cc0__vf106(struct class_141d53cc0 *this, struct s_140b503a0_1 *a2, struct s_140b4fd80_2 *a3, struct s_140b4fd80_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140b4fd80_0 *v3;
    void *v5;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140b4fd80_0 *)this->f0x350_64;
    if (v3 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_140b4fd80(v3, a2, a3, a4, v1, v2) /* likely */ != 0) {
        return 1;
    }
    a2->f0x8_64 = this->f0x90_64;
    a2->f0x40_64 = (uint64_t)this;
    v4 = this->f0x1d0_64;
    if (v4 == 0) {
        v5 = (void *)this->f0x258_64;
        if (v5 == NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
        v4 = VCALL(v5, 98)(v5) /* likely */;
    }
    a2->f0x38_64 = v4;
    return 0;
}
