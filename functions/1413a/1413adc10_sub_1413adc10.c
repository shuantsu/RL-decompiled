/* sub_1413adc10 @ 0x1413adc10
 * 170 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413adc35 (indirect)
 *   0x1413adc49 sub_1413adba0
 *   0x1413adc6f sub_1413adba0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f578 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413adc10(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f578; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x25_8, f0x28_64 */

struct s_1413adc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adc10_32) == 40, "");

struct s_1413adc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adc10_33) == 40, "");

// 0x1413adc10 sub_1413adc10 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1413adc10(struct class_14200f578 *this, uint8_t a2)
{
    struct s_1413adc10_32 *v1;
    void *v2;
    struct s_1413adc10_33 *v3;

    v1 = (struct s_1413adc10_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = (struct s_1413adc10_33 *)VCALL(v2, 2)(v2) /* likely */;
            if (a2 != 0) {
                this->f0x28_64 = sub_1413adba0((void *)this + 64, this->f0x28_64, v3->f0x24_32);
                return;
            }
            if (this->f0x25_8 < 128) {
                return;
            }
            this->f0x28_64 = sub_1413adba0((void *)this + 64, this->f0x28_64, v3->f0x20_32);
            return;
        }
    }
    if (a2 != 0) {
        this->f0x28_64 = this->f0x28_64 - 1;
        *(uint8_t *)this->f0x28_64 = 45;
        return;
    }
    if (this->f0x25_8 < 128) {
        return;
    }
    this->f0x28_64 = this->f0x28_64 - 1;
    *(uint8_t *)this->f0x28_64 = 43;
    return;
}
