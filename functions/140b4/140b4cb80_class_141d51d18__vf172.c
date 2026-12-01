/* class_141d51d18::vf172 @ 0x140b4cb80
 * name: class_141d51d18::vf172 (vtable); C name class_141d51d18__vf172
 * 180 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4cbe2 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 172, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 172 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 172 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i32@rax class_141d51d18__vf172(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

struct s_140b4cb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint8_t f0x7e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4cb80_32) == 2017, "");

// 0x140b4cb80 class_141d51d18__vf172 (180 bytes)
// likely: the result (heuristic)
int32_t class_141d51d18__vf172(struct class_141d51d18 *this)
{
    uint64_t v1, v3, v5;
    int32_t v2, v6, v9, v10;
    void *v4, *v7;
    struct s_140b4cb80_32 *v8;

    if (this->f0x258_64 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x2a8_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x2a0_64 + v1;
        v4 = (void *)(v3 + 8);
        if (*(int32_u *)v4 < 1) goto continue_b9;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + *(uint64_u *)v3);
            if (v7 == NULL) goto continue_b8;
            v8 = (struct s_140b4cb80_32 *)VCALL(v7, 95)(v7) /* likely */;
            if (v8 != NULL && (v8->f0x7e0_8 & 2) != 0) {
                return 1;
            }
        continue_b8:
            v9 = v6 + 1;
            v5 = v5 + 8;
            v6 = v9;
        } while (v6 < *(int32_u *)v4);
    continue_b9:
        v10 = v2 + 1;
        v1 = v1 + 16;
        v2 = v10;
    } while (v2 < (int32_t)this->f0x2a8_32);
    return 0;
}
