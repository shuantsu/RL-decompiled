/* class_142099b00::vf15 @ 0x1418a3930
 * name: class_142099b00::vf15 (vtable); C name class_142099b00__vf15
 * 410 bytes, 10 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a397b sub_14177bcf0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099b00 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i32@rax class_142099b00__vf15(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32, f0x2c_32, f0x30_64 */

// 0x1418a3930 class_142099b00__vf15 (410 bytes)
// likely: the result (heuristic)
int32_t class_142099b00__vf15(struct class_142099b00 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v7, v12, v15;
    uint32_t v2, v4, v5, v9, v10;
    void *v6, *v8, *v11, *v13, *v14, *v16;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if (this->f0x8_64 != 0) {
        return 0;
    }
    v4 = ((a2 << 4) + 40) >> 2;
    if (this->f0x2c_32 + v4 > this->f0x28_32) {
        sub_14177bcf0((void *)this + 40, v4);
    }
    v5 = this->f0x2c_32;
    v6 = (void *)this->f0x30_64;
    this->f0x2c_32 = v5 + v4;
    v7 = (uint64_t)v6 + (((uint64_t)v5 + 10) << 2);
    v8 = v6 + ((uint64_t)v5 << 2);
    *(uint64_u *)(v8 + 8) = v3;
    *(uint32_u *)(v8 + 20) = v2;
    *(uint64_u *)(v8 + 24) = v1;
    *(uint32_u *)v8 = 11;
    *(uint32_u *)(v8 + 16) = a4;
    *(uint32_u *)(v8 + 32) = a2;
    if (a2 < 4) {
        v9 = 0;
    } else {
        v10 = ((a2 - 4) >> 2) + 1;
        v11 = (void *)(v7 + 20);
        v12 = v10;
        do {
            v13 = v11 + (a3 - v7);
            *(uint32_u *)(v11 - 20) = *(uint32_u *)(v13 - 20);
            *(uint32_u *)(v11 - 16) = *(uint32_u *)(v13 - 16);
            *(uint32_u *)(v11 - 12) = *(uint32_u *)(v13 - 12);
            *(uint32_u *)(v11 - 8) = *(uint32_u *)(v13 - 8);
            *(uint32_u *)(v11 - 4) = *(uint32_u *)(v13 - 4);
            *(uint32_u *)v11 = *(uint32_u *)v13;
            *(uint32_u *)(v11 + 4) = *(uint32_u *)(v13 + 4);
            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v13 + 8);
            *(uint32_u *)(v11 + 12) = *(uint32_u *)(v13 + 12);
            *(uint32_u *)(v11 + 16) = *(uint32_u *)(v13 + 16);
            *(uint32_u *)(v11 + 20) = *(uint32_u *)(v13 + 20);
            *(uint32_u *)(v11 + 24) = *(uint32_u *)(v13 + 24);
            *(uint32_u *)(v11 + 28) = *(uint32_u *)(v13 + 28);
            *(uint32_u *)(v11 + 32) = *(uint32_u *)(v13 + 32);
            *(uint32_u *)(v11 + 36) = *(uint32_u *)(v13 + 36);
            *(uint32_u *)(v11 + 40) = *(uint32_u *)(v13 + 40);
            v11 = v11 + 64;
            v12 = v12 - 1;
        } while (v12 != 0);
        v9 = v10 << 2;
    }
    if (v9 < a2) {
        v14 = (void *)(v7 + 4 + ((uint64_t)v9 << 4));
        v15 = a2 - v9;
        do {
            v16 = v14 + (a3 - v7);
            *(uint32_u *)(v14 - 4) = *(uint32_u *)(v16 - 4);
            *(uint32_u *)v14 = *(uint32_u *)v16;
            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v16 + 4);
            *(uint32_u *)(v14 + 8) = *(uint32_u *)(v16 + 8);
            v14 = v14 + 16;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return 0;
}
