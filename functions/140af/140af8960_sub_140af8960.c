/* sub_140af8960 @ 0x140af8960
 * 250 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af899a sub_140afee60
 *   0x140af89d9 sub_140324c10
 *   0x140af8a4a (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d44a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140af8960(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x28_64, f0x38_32, f0x40_64, f0x48_32, f0x4c_32 */

struct s_140af8960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140af8960_33 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8960_32) == 10, "");

struct s_140af8960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8960_33) == 12, "");

// 0x140af8960 sub_140af8960 (250 bytes)
// likely: that there is no result (heuristic)
void sub_140af8960(struct class_141d44a38 *this)
{
    uint64_t v1, v5, v8;
    int32_t v2, v3;
    uint32_t v4;
    struct s_140af8960_32 *v6;
    uint16_t v7;

    if ((int32_t)this->f0x48_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140afee60(this, *(uint32_u *)(this->f0x40_64 + v1));
            v3 = v2 + 1;
            v1 = v1 + 4;
            v2 = v3;
        } while (v2 < (int32_t)this->f0x48_32);
    }
    v4 = this->f0x4c_32;
    this->f0x48_32 = 0;
    if (v4 != 0) {
        this->f0x4c_32 = 0;
        v5 = this->f0x40_64;
        if (v5 != 0) {
            this->f0x40_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x38_32 = 0;
    for (;;) {
        v6 = (struct s_140af8960_32 *)this->f0x28_64;
        if (v6->f0x8_16 < 2) break;
        v7 = (uint16_t)(*(uint32_u *)(v6->f0x0_64 + 8) >> 16);
        v8 = (int32_t)(v7 * this->f0x8_32) + this->f0x10_64;
        if (1.0f > *(float_u *)(v8 + 12)) break;
        if ((*(uint8_t *)(v8 + 32) & 2) != 0) {
            this->f0x38_f32 = this->f0x38_f32 + 1.0f;
        }
        this->vt->vf3(this, v7, 1) /* likely */;
    }
    return;
}
