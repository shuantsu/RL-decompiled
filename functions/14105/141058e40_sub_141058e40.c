/* sub_141058e40 @ 0x141058e40
 * 168 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058e76 (indirect)
 *   0x141058e81 sub_140ff2eb0
 *   0x141058e8d sub_140ff2eb0
 *   0x141058e9a sub_140ff2eb0
 *   0x141058ea7 sub_140ff2eb0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f458 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141058e40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x3dc_8 */

struct s_141058e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141058e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058e40_32) == 120, "");

struct s_141058e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_141058e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058e40_33) == 120, "");

// 0x141058e40 sub_141058e40 (168 bytes)
// likely: the result (heuristic)
int8_t sub_141058e40(struct class_141f1f458 *this)
{
    uint64_t rax; // = rax at entry
    struct s_141058e40_33 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(this->f0x1d0_64 + 112);
    if (v1 == NULL) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        rax = VCALL(v1, 15)(v1) /* likely */;
        if ((uint32_t)rax != 2) goto continue_b7;
        rax = sub_140ff2eb0(v1);
        if ((uint32_t)rax == 1) break;
        rax = sub_140ff2eb0(v1);
        if ((uint32_t)rax == 2) break;
        rax = sub_140ff2eb0(v1);
        if ((uint32_t)rax == 5) break;
        rax = sub_140ff2eb0(v1);
        v2 = (uint32_t)rax == 4 ? 1 : (uint32_t)v2;
    continue_b7:
        v1 = (struct s_141058e40_33 *)v1->f0x70_64;
        if (v1 == NULL) {
            if (v2 != 0 && (this->f0x3dc_8 & 1) == 0) break;
            return 1;
        }
    }
    return 0;
}
