/* sub_14143c770 @ 0x14143c770
 * 180 bytes, 15 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c7b5 (indirect)
 *   0x14143c7e6 sub_14135f700
 *   0x14143c7fc (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142014ad8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14143c770(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ad8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_14143c770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14143c770_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14143c770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c770_32) == 32, "");

struct s_14143c770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c770_33) == 96, "");

// 0x14143c770 sub_14143c770 (180 bytes)
// likely: that there is no result (heuristic)
void sub_14143c770(struct class_142014ad8 *this)
{
    struct s_14143c770_32 *v1, *v4, *v5;
    struct s_14143c770_33 *v2, *v6;
    void *v3, *v7;

    v1 = (struct s_14143c770_32 *)this->f0x30_64;
    while ((void *)v1 != &this->f0x28_64) {
        v2 = (struct s_14143c770_33 *)v1->f0x18_64;
        if (v2 == NULL) goto continue_b6;
        v3 = (void *)v2->f0x58_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        v2->f0x58_64 = 0;
    continue_b6:
        v1 = (struct s_14143c770_32 *)v1->f0x8_64;
    }
    v4 = (struct s_14143c770_32 *)this->f0x30_64;
    while ((void *)v4 != &this->f0x28_64) {
        v5 = v4;
        v4 = (struct s_14143c770_32 *)v5->f0x8_64;
        if (v5->f0x18_64 == 0) goto continue_b12;
        v6 = (struct s_14143c770_33 *)v5->f0x18_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v5->f0x18_64 = 0;
    continue_b12:
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v5) /* likely */;
    }
    this->f0x28_64 = (uint64_t)&this->f0x28_64;
    this->f0x30_64 = (uint64_t)&this->f0x28_64;
    return;
}
