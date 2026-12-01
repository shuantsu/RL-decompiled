/* class_141f20fe0::vf3 @ 0x141085ee0
 * name: class_141f20fe0::vf3 (vtable); C name class_141f20fe0__vf3
 * 215 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085f5a sub_14100a1a0
 *   0x141085f9b sub_140ff76c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f20fe0 (slot 3, overrides class_141f1d9b0::vf3; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 3 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 3 of 0x141f21100 vtable_141f21100 [code]
 *   slot 3 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f20fe0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x2c_32, f0x38_32, f0x3c_32, f0x54_16 */

struct s_141085ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[44];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085ee0_32) == 668, "");

struct s_140ff76c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141085ee0 class_141f20fe0__vf3 (215 bytes)
// likely: the result (heuristic)
int32_t class_141f20fe0__vf3(struct class_141f20fe0 *this, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    uint16_t v3;
    struct s_141085ee0_32 *v8;
    struct s_140ff76c0_0 *v9;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = this->f0x2c_32;
    v2 = *(uint32_u *)a2 + v1;
    this->f0x2c_32 = v2;
    v3 = this->f0x54_16;
    if (v3 != 1) {
        v4 = this->f0x3c_32;
        if (v2 <= v4) {
            v5 = 45;
        } else {
            if (v3 != 0) {
                this->f0x54_16 = v3 - 1;
            }
            *(uint32_u *)a2 = v4 - v1 + 1;
            this->f0x2c_32 = this->f0x38_32;
            v5 = 45;
        }
    } else {
        v6 = this->f0x28_32;
        if (v2 < v6) {
            v5 = 45;
        } else {
            *(uint32_u *)a2 = v6 - v1;
            v5 = 17;
        }
    }
    v7 = this->f0x28_32;
    sub_14100a1a0((void *)this + 64, this->f0x18_64, v1, *(uint32_u *)a2 + v1);
    v8 = (struct s_141085ee0_32 *)this->f0x18_64;
    if ((v8->f0x8_32 & 0x100000) != 0) {
        local_c = v8->f0x298_32;
        v9 = *(ptr_u *)&g_142517bf0;
        local_18 = v1;
        local_10 = v7;
        local_14 = 0x3f800000;
        sub_140ff76c0(v9, v8->f0x268_32, &local_18, this);
    }
    return v5;
}
