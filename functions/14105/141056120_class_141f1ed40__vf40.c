/* class_141f1ed40::vf40 @ 0x141056120
 * name: class_141f1ed40::vf40 (vtable); C name class_141f1ed40__vf40
 * 279 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410561c5 sub_1410824b0
 *   0x141056214 sub_14102ae80
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 40, overrides sub_14102ae80) [likely]
 * vtable slots:
 *   slot 40 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i32@rax class_141f1ed40__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141002070_3; /* likely: accessed elsewhere (types.h) */

struct s_1410034f0_3; /* likely: accessed elsewhere (types.h) */

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_141056120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056120_32) == 60, "");

struct s_141056120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056120_33) == 36, "");

// 0x141056120 class_141f1ed40__vf40 (279 bytes)
// likely: the result (heuristic)
int32_t class_141f1ed40__vf40(struct class_141f1ed40 *this, struct s_1410034f0_3 *a2, struct s_141002070_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v4, v11, v12;
    uint8_t v2;
    struct s_141056120_33 *v5;
    void *v6, *v7, *v10;
    struct s_141056120_32 *v8;
    uint32_t v9;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = (struct s_141056120_33 *)a9;
    if (v5 != NULL) {
        v6 = (void *)this->f0x108_64;
        v7 = v6 + ((uint64_t)this->f0x110_32 << 3);
        while (v6 != v7) {
            v8 = *(ptr_u *)v6;
            v9 = v5->f0x20_32;
            v10 = (void *)v8->f0x30_64;
            v11 = ((uint64_t)v8->f0x38_32 << 4) + (uint64_t)v10;
            if ((uint64_t)v10 == v11) goto continue_b9;
            while (*(uint32_u *)v10 != v9) {
                v10 = v10 + 16;
                if ((uint64_t)v10 == v11) goto continue_b9;
            }
            v12 = sub_1410824b0(v8, v5, a2, a3, a4, v4);
            if ((uint32_t)v12 != 1) {
                return v12;
            }
        continue_b9:
            v6 = v6 + 8;
        }
    }
    v12 = sub_14102ae80(this, a2, a3, a4, v1, v4, v2, v3, v5) /* likely */;
    return v12;
}
