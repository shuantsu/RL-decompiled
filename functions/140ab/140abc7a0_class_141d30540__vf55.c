/* class_141d30540::vf55 @ 0x140abc7a0
 * name: class_141d30540::vf55 (vtable); C name class_141d30540__vf55
 * 127 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abc7b9 class_141d30380::vf55
 *   0x140abc7e3 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d30540 (slot 55, overrides class_141d30380::vf55) [likely]
 * vtable slots:
 *   slot 55 of 0x141d30540 vtable_141d30540 [code]
 * interface:
 *   signature: i32@rax class_141d30540__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30540::vf42 at 0x140abd88c, through class_141d30540::vf55
 * virtual caller (likely): class_141d30540::vf44 at 0x140ac074d, through class_141d30540::vf55
 */
struct class_141d30540; /* likely: a class, its layout is in types.h; fields used here: f0x124_32, f0x1a8_64 */

struct s_140abc7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[172];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc7a0_1) == 192, "");

struct s_140abc7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc7a0_32) == 448, "");

// 0x140abc7a0 class_141d30540__vf55 (127 bytes)
// likely: the result (heuristic)
int32_t class_141d30540__vf55(struct class_141d30540 *this, struct s_140abc7a0_1 *a2)
{
    void *v1;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    if ((uint32_t)class_141d30380__vf55((struct class_141d30380 *)this, a2) == 0) {
        return 0;
    }
    a2->f0x8_32 = 1;
    v1 = (void *)this->f0x1a8_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 102)(v1, 2, 0) /* likely */ != 0) {
            a2->f0xb8_64 = (uint64_t)v1;
            return 1;
        }
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    a2->f0xb8_64 = (uint64_t)v1;
    return 1;
}
