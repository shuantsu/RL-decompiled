/* class_141b5e8a8::vf50 @ 0x140334d70
 * name: class_141b5e8a8::vf50 (vtable); C name class_141b5e8a8__vf50
 * 186 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140334e12 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5e8a8 (slot 50, overrides sub_1403a9820) [likely]
 * vtable slots:
 *   slot 50 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i32@rax class_141b5e8a8__vf50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2e0_64, f0x320_64, f0x328_32 */

// 0x140334d70 class_141b5e8a8__vf50 (186 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141b5e8a8__vf50(struct class_141b5e8a8 *this, uint64_t a2, uint32_t a3)
{
    int32_t v1, v5;
    uint64_t v2, v8;
    uint32_t v3, v7;
    void *v4, *v6, *v9;

    v1 = this->f0x328_32;
    if (v1 != 0) {
        v2 = this->f0x320_64;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)this + 792 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        if (v3 != -1) {
            v4 = (void *)this->f0x2e0_64;
            v5 = v3;
            for (;;) {
                v6 = v4 + (int64_t)v5 * 24;
                if (*(uint64_u *)v6 == a2) break;
                v7 = *(uint32_u *)(v6 + 16);
                if (v7 == -1) goto L_b8;
                v5 = v7;
            }
            v8 = v6 == NULL ? 0 : (uint64_t)v6 + 8;
            if (v8 != 0 && *(uint64_u *)v8 != 0) {
                return 0;
            }
        }
    }
L_b8:
    v9 = (void *)this->f0x2c0_64;
    if (v9 == NULL) {
        return 0;
    }
    VCALL(v9, 50)(v9, a2, a3) /* likely */;
    return 0;
}
