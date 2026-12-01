/* sub_1410d7090 @ 0x1410d7090
 * 356 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d714e (indirect)
 *   0x1410d7168 (indirect)
 *   0x1410d7174 sub_1410d6d30
 *   0x1410d7199 sub_1410d7ee0
 *   0x1410d71a3 sub_1410d6e00
 *   0x1410d71c7 sub_1410d8e20
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f148 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410d7090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x68_32, f0x6c_8, f0x6d_8, f0x6e_8, f0xa8_32, f0xac_8, f0xb8_32 */

struct s_1410d7090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7090_1) == 12, "");

struct s_1410d7090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7090_32) == 12, "");

// 0x1410d7090 sub_1410d7090 (356 bytes)
// likely: the result (heuristic)
int32_t sub_1410d7090(struct class_141f3f148 *this, struct s_1410d7090_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    struct s_1410d7090_32 *v8;
    uint64_t v9, v11, v13, v14, v15;
    void *v10, *v12;

    v1 = a2->f0x8_32;
    if (this->f0x6e_8 != 0) {
        v2 = v1;
    } else {
        v3 = v1 >> 12;
        v4 = v3 & 0xffff7;
        v2 = (uint8_t)(v1 - ((v3 - v4) >> 3)) | (v4 << 12) | (v1 & 0xf00);
    }
    v5 = v2 >> 12;
    if ((uint8_t)(v5 & 7) == 7 && this->f0x6d_8 == 0) {
        v6 = v5 & 0xffffb;
        v2 = (uint8_t)(v2 - ((v5 - v6) >> 2)) | (v6 << 12) | (v2 & 0xf00);
    }
    v7 = this->f0xb8_32;
    if (this->f0xac_8 != this->f0x6c_8 || (uint8_t)v2 != v7) {
        v8 = (struct s_1410d7090_32 *)this->f0x10_64;
        if (v8 != NULL) {
            v9 = v8->f0x0_64;
            v10 = (void *)this->f0x20_64;
            if (v9 != 0) {
                VCALL(v10, 2)(v10, v9) /* likely */;
                v8->f0x0_64 = 0;
            }
            v8->f0x8_32 = 0;
            v11 = this->f0x10_64;
            v12 = (void *)this->f0x20_64;
            if (v11 != 0) {
                VCALL(v12, 2)(v12, v11) /* likely */;
            }
            this->f0x10_64 = 0;
        }
        v13 = sub_1410d6d30(this, v2);
        if ((uint32_t)v13 != 1) {
            return v13;
        }
    }
    if (!f32_lessgreater(this->f0x68_f32, this->f0xa8_f32) && (uint8_t)v2 == v7) {
        this->f0xb8_32 = (uint8_t)v2;
        return 1;
    }
    sub_1410d7ee0(this);
    v13 = sub_1410d6e00(this, (uint8_t)v2);
    if ((uint32_t)v13 != 1) {
        return v13;
    }
    if (this->f0x8_64 != 0 && (uint8_t)v2 != 0) {
        v14 = 0;
        v15 = (uint8_t)v2;
        do {
            sub_1410d8e20(this->f0x8_64 + v14);
            v14 = v14 + 56;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    this->f0xb8_32 = (uint8_t)v2;
    return 1;
}
