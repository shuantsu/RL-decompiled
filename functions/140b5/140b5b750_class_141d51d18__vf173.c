/* class_141d51d18::vf173 @ 0x140b5b750
 * name: class_141d51d18::vf173 (vtable); C name class_141d51d18__vf173
 * 214 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5b7c2 (indirect)
 *   0x140b5b7d0 sub_1404f2790
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 173, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 173 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 173 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i32@rax class_141d51d18__vf173(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

// 0x140b5b750 class_141d51d18__vf173 (214 bytes)
// likely: the result (heuristic)
int32_t class_141d51d18__vf173(struct class_141d51d18 *this)
{
    uint64_t v1, v4, v6;
    int32_t v2, v7, v10, v11;
    uint32_t v3;
    void *v5, *v8, *v9;

    if (this->f0x258_64 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x2a8_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x2a0_64 + v1;
        v5 = (void *)(v4 + 8);
        if (*(int32_u *)v5 < 1) goto continue_b12;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + *(uint64_u *)v4);
            if (v8 == NULL) goto continue_b9;
            v9 = (void *)VCALL(v8, 95)(v8) /* likely */;
            if (v9 == NULL) goto continue_b9;
            if ((uint32_t)sub_1404f2790(v9) == 1) {
                v3 = 1;
                goto continue_b12;
            }
        continue_b9:
            v10 = v7 + 1;
            v6 = v6 + 8;
            v7 = v10;
        } while (v7 < *(int32_u *)v5);
    continue_b12:
        v11 = v2 + 1;
        v1 = v1 + 16;
        v2 = v11;
    } while (v2 < (int32_t)this->f0x2a8_32);
    return v3;
}
