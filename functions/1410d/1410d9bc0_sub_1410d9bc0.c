/* sub_1410d9bc0 @ 0x1410d9bc0
 * 314 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9c36 sub_1410db0b0
 *   0x1410d9c78 sub_1410d97c0
 *   0x1410d9cca sub_1410d8f50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f330 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410d9bc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x144_32, f0x1a0_8, f0x1a0_32, f0x1a8_32 */

// 0x1410d9bc0 sub_1410d9bc0 (314 bytes)
// likely: the result (heuristic)
int32_t sub_1410d9bc0(struct class_141f3f330 *this, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v7;
    uint32_t v6, v8;

    v1 = 0;
    for (;;) {
        v2 = (uint32_t)v1;
        if (*(uint8_t *)((void *)this + (v1 + 10) * 28) == 0) goto continue_b7;
        v3 = sub_1410db0b0((void *)this + (v1 * 80 + 24), this->f0x10_64, this->f0x1a0_8, this->f0x1a8_32, this->f0x144_32, a2);
        if ((uint32_t)v3 != 1) break;
        v4 = (void *)this + v2 * 28;
        v5 = v4 + 256;
        if (*(uint32_u *)v5 == 0) goto continue_b7;
        v6 = this->f0x1a0_32 & 0xff;
        if (v6 == 0) goto continue_b7;
        v7 = (void *)this + 184 + (v2 << 5);
        v3 = sub_1410d97c0(v7, this->f0x10_64, v6, (uint8_t)v3);
        if ((uint32_t)v3 != 1) break;
        sub_1410d8f50(v7, *(uint32_u *)v5 - 1, (float)(int64_t)(uint64_t)this->f0x1a8_32, *(uint32_u *)(v4 + 264), *(uint32_u *)(v4 + 260), *(uint32_u *)(v4 + 268));
    continue_b7:
        v8 = (uint32_t)v1 + 1;
        if (v8 >= 2) {
            v3 = 1;
            break;
        }
        v1 = v8;
    }
    return v3;
}
