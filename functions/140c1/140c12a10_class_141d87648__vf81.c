/* class_141d87648::vf81 @ 0x140c12a10
 * name: class_141d87648::vf81 (vtable); C name class_141d87648__vf81
 * 329 bytes, 21 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12a7c sub_140324820
 *   0x140c12a92 sub_140bdced0
 *   0x140c12a9f sub_1417096b8
 *   0x140c12ae2 sub_140324820
 *   0x140c12afa sub_140324820
 *   0x140c12b2b sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * class: class_141d87648 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d87648 vtable_141d87648 [code]
 * interface:
 *   signature: i32@rax class_141d87648__vf81(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d87648; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32, f0x134_32 */

struct s_140c12a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12a10_32) == 456, "");

// 0x140c12a10 class_141d87648__vf81 (329 bytes)
// likely: the result (heuristic)
int32_t class_141d87648__vf81(struct class_141d87648 *this)
{
    uint64_t v1, v3, v6, v9, v10, v11, v13, v14, v15;
    int32_t v2, v7, v8;
    void *v4, *v12;
    struct s_140c12a10_32 *v5;

    if ((int32_t)this->f0x130_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x128_64 + v1;
            if (*(uint8_t *)(v3 + 16) == 1) {
                return 0;
            }
            v4 = (void *)(v3 + 40);
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b7;
            v5->f0x1c0_64 = 0;
            v6 = v5->f0x1b8_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                v5->f0x1b8_64 = 0;
            }
            v5->f0x118_64 = (uint64_t)&g_141a681c8;
            sub_140bdced0(v5);
            sub_14038f780();
        continue_b7:
            *(uint64_u *)v4 = 0;
            v7 = v2 + 1;
            v1 = v1 + 48;
            v2 = v7;
        } while (v2 < (int32_t)this->f0x130_32);
    }
    v8 = this->f0x130_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = v9 + this->f0x128_64;
            *(uint64_u *)(v11 + 32) = 0;
            v12 = (void *)(v11 + 24);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            *(uint64_u *)(v11 + 8) = 0;
            v14 = *(uint64_u *)v11;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v9 = v9 + 48;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    this->f0x130_32 = 0;
    if (this->f0x134_32 != 0) {
        this->f0x134_32 = 0;
        v15 = this->f0x128_64;
        if (v15 != 0) {
            this->f0x128_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    return 1;
}
