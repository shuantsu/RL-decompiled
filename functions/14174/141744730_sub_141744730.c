/* sub_141744730 @ 0x141744730
 * 320 bytes, 21 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174478d (indirect)
 *   0x14174479a class_142070c80::class_142070c80
 *   0x1417447ae sub_14135f720
 *   0x1417447b9 sub_141743010
 *   0x1417447cd sub_14135f720
 *   0x1417447ee (indirect)
 *   0x141744821 sub_14135f720
 *   0x141744842 sub_141744130
 *   0x14174484f sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070ce0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141744730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_64, f0xa8_8, f0xa9_8, f0xb0_64, f0xb8_64 */

struct class_142070c80; /* likely: a class, its layout is in types.h */

struct s_141744730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744730_32) == 12, "");

struct s_141744130_0; /* likely: accessed elsewhere (types.h) */

// 0x141744730 sub_141744730 (320 bytes)
// likely: the result; parameter a3, a4 (heuristic)
void *sub_141744730(struct class_142070ce0 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    struct class_142070c80 *v3;
    struct class_142070c80 *v4, *v5, *v12;
    uint64_t v6;
    struct s_141744730_32 *v7, *v9, *v10;
    struct s_141744130_0 *v11;

    v1 = (void *)a5;
    this->f0xa9_8 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    if (*(uint64_u *)v1 == 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct class_142070c80 *)VCALL(v2, 10)(v2, 120, 0) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_142070c80 *)class_142070c80__ctor(v3, 0);
        }
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            sub_14135f720(v5);
        }
        *(ptr_u *)v1 = v4;
    }
    v6 = sub_141743010(*(uint64_u *)v1);
    v7 = (struct s_141744730_32 *)this->f0xa0_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    this->f0xa0_64 = v6;
    v8 = (void *)this->f0x10_64;
    if (v8 != NULL) {
        this->f0xa9_8 = (uint8_t)VCALL(v8, 2)(v8, a3, a4, this) /* likely */ == 0;
    }
    v9 = (struct s_141744730_32 *)this->f0xa0_64;
    if (v9 != NULL) {
        v9->f0x8_32 = v9->f0x8_32 + 1;
    }
    *(uint64_u *)a2 = this->f0xa0_64;
    v10 = (struct s_141744730_32 *)this->f0xa0_64;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    this->f0xa0_64 = 0;
    v11 = *(ptr_u *)a2;
    if (v11 != NULL && this->f0xa8_8 != 0) {
        sub_141744130(v11);
    }
    v12 = *(ptr_u *)v1;
    if (v12 != NULL) {
        sub_14135f720(v12);
    }
    return a2;
}
