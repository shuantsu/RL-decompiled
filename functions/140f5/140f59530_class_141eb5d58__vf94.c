/* class_141eb5d58::vf94 @ 0x140f59530
 * name: class_141eb5d58::vf94 (vtable); C name class_141eb5d58__vf94
 * 229 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59541 class_141b7eaa0::vf94
 *   0x140f59600 sub_140f6b930
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 * class: class_141eb5d58 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141eb5d58 vtable_141eb5d58 [code]
 * interface:
 *   signature: i32@rax class_141eb5d58__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2a4_32, f0x2a8_32, f0x2b4_32, f0x2b8_64, f0x2c0_32 */

// 0x140f59530 class_141eb5d58__vf94 (229 bytes)
// likely: the result (heuristic)
int32_t class_141eb5d58__vf94(struct class_141eb5d58 *this, uint128_t a2, uint64_t a3)
{
    uint8_t v1;
    int32_t v2, v5, v6, v10, v11;
    bool v3;
    void *v4;
    float v7, v8;
    uint64_t v9, v12;

    class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, a3);
    if (*(int32_u *)&g_1422c3e08 < 1) {
        return 1;
    }
    if (this->f0x270_64 == 0) {
        return 1;
    }
    v1 = this->f0x2a4_32;
    if ((v1 & 2) == 0) {
        return 1;
    }
    if ((v1 & 1) == 0) {
        sub_140f6b930(this, a2);
        return 1;
    }
    v2 = this->f0x2c0_32;
    v3 = v2 < 1;
    if (!v3) {
        v4 = (void *)this->f0x2b8_64;
        v5 = 0;
        do {
            if ((*(uint8_t *)v4 & 1) == 0) {
                sub_140f6b930(this, a2);
                return 1;
            }
            v6 = v5 + 1;
            v4 = v4 + 56;
            v5 = v6;
        } while (v5 < v2);
    }
    v7 = as_f32((uint32_t)a2) + this->f0x2b4_f32;
    v8 = this->f0x2a8_f32;
    this->f0x2b4_f32 = v7;
    if (!(v7 > v8)) {
        return 1;
    }
    this->f0x2b4_32 = 0;
    if (v3) {
        return 1;
    }
    v9 = 0;
    v10 = 0;
    do {
        v9 = v9 + 56;
        v11 = v10 + 1;
        v12 = v9 + this->f0x2b8_64 - 56;
        *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
        v10 = v11;
    } while (v10 < (int32_t)this->f0x2c0_32);
    return 1;
}
