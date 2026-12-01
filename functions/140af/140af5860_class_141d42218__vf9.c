/* class_141d42218::vf9 @ 0x140af5860
 * name: class_141d42218::vf9 (vtable); C name class_141d42218__vf9
 * 407 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af586e sub_1405d5630
 *   0x140af587b sub_140b02fa0
 *   0x140af595f memmove (import)
 *   0x140af59e9 sub_140324c10
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42218 (slot 9, overrides sub_1405d5630; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141d42218 vtable_141d42218 [code]
 *   slot 9 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 9 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64, f0x2e0_32, f0x2e4_32 */

struct s_140af5860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5860_32) == 108, "");

// 0x140af5860 class_141d42218__vf9 (407 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf9(struct class_141d42218 *this)
{
    uint64_t v1, v4, v14, v16;
    int32_t v2, v3, v6, v7, v10, v13;
    struct s_140af5860_32 *v5;
    int64_t v8;
    uint32_t v9, v11, v15;
    void *v12;

    sub_1405d5630(this);
    sub_140b02fa0(this, 1);
    if ((int32_t)this->f0x2e0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + this->f0x2d8_64 + 48);
            if (v5 == NULL) goto continue_b15;
            v6 = v5->f0x68_32;
            if (v6 == 0) goto continue_b15;
            v7 = 0;
            v8 = 0;
            v9 = *(uint64_u *)v5->f0x60_64 != (uint64_t)this;
            v10 = 0;
            do {
                v8 = v8 + 1;
                v11 = v7 + 1;
                v12 = (void *)(v5->f0x60_64 + (v8 << 3));
                while (v8 < v6) {
                    if (v9 != (*(uint64_u *)v12 != (uint64_t)this)) break;
                    v11 = v11 + 1;
                    v8 = v8 + 1;
                    v12 = v12 + 8;
                }
                v13 = v11 - v7;
                if (v9 == 0) goto continue_b13;
                if (v10 != v7) {
                    v14 = v5->f0x60_64;
                    memmove(v14 + ((int64_t)v10 << 3), v14 + ((int64_t)v7 << 3), (int64_t)v13 << 3) /* likely */;
                }
                v10 = v10 + v13;
            continue_b13:
                v7 = v11;
                v9 = v9 ^ 1;
            } while (v8 < v6);
            v5->f0x68_32 = v10;
            v2 = v3;
            v1 = v4;
        continue_b15:
            v3 = v2 + 1;
            v1 = v1 + 72;
            v2 = v3;
            v4 = v1;
        } while (v2 < (int32_t)this->f0x2e0_32);
    }
    v15 = this->f0x2e4_32;
    this->f0x2e0_32 = 0;
    if (v15 != 0) {
        this->f0x2e4_32 = 0;
        v16 = this->f0x2d8_64;
        if (v16 != 0) {
            this->f0x2d8_64 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    return;
}
