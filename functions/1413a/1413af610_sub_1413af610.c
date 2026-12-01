/* sub_1413af610 @ 0x1413af610
 * 442 bytes, 38 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413af688 sub_1413ae430
 *   0x1413af699 (indirect)
 *   0x1413af6e2 (indirect)
 *   0x1413af713 sub_141375e20
 *   0x1413af773 (indirect)
 *   0x1413af78e sub_141374e20
 *   0x1413af7ac sub_141374f00
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413af610(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_1413af610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af610_32) == 16, "");

// 0x1413af610 sub_1413af610 (442 bytes)
// likely: that there is no result (heuristic)
void sub_1413af610(struct class_14200f718 *this)
{
    uint64_t v1, v2, v3, v9, v13, v14, v15, v21, v22, v24, v25, v26;
    bool v4, v16;
    void *v5, *v6, *v7, *v10, *v17, *v18, *v19, *v23;
    uint32_t v8, v11, v20;
    struct s_1413af610_32 *v12;
    uint64_t local_28;
    uint64_t local_20;

    v1 = this->f0x40_64;
    this->f0x10_64 = 0;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 > 15;
            if (v4) {
                v5 = (void *)(this->f0x48_64 - 384);
            } else {
                v5 = (void *)this + 96;
            }
            v6 = v5 + v3;
            if (v4) {
                v7 = (void *)(this->f0x48_64 - 384);
            } else {
                v7 = (void *)this + 96;
            }
            v8 = *(uint32_u *)(v7 + v3);
            if (v8 == 0) {
                v9 = *(uint8_t *)(v6 + 16);
            } else {
                if (v8 != 2) goto continue_b14;
                sub_1413ae430(this, v2);
                v10 = *(ptr_u *)(v6 + 8);
                if (v10 == NULL) goto continue_b14;
                v9 = VCALL(v10, 5)(v10) /* likely */;
            }
            this->f0x10_64 = this->f0x10_64 + v9;
        continue_b14:
            v2 = v2 + 1;
            v3 = v3 + 24;
        } while (v2 < v1);
    }
    v11 = this->f0x28_32;
    if (v11 == 0) {
        sub_141374f00(this->f0x30_64, this, this->f0x10_64);
    } else if (v11 == 1) {
        v12 = (struct s_1413af610_32 *)this->f0x30_64;
        v13 = this->f0x40_64;
        sub_141375e20(v12, v12->f0x8_64 + this->f0x10_64);
        if (v13 == 0) {
            return;
        }
        v14 = 0;
        v15 = 0;
        do {
            v16 = v14 > 15;
            if (v16) {
                v17 = (void *)(this->f0x48_64 - 384);
            } else {
                v17 = (void *)this + 96;
            }
            v18 = v17 + v15;
            if (v16) {
                v19 = (void *)(this->f0x48_64 - 384);
            } else {
                v19 = (void *)this + 96;
            }
            v20 = *(uint32_u *)(v19 + v15);
            if (v20 == 0) {
                v21 = *(uint64_u *)(v18 + 8);
                v22 = *(uint8_t *)(v18 + 16);
            } else {
                if (v20 != 2) goto continue_b33;
                v23 = *(ptr_u *)(v18 + 8);
                if (v23 == NULL) goto continue_b33;
                VCALL(v23, 4)(v23, &local_28) /* likely */;
                v21 = local_28;
                v22 = local_20;
            }
            sub_141374e20(v12, v21, v22);
        continue_b33:
            v14 = v14 + 1;
            v15 = v15 + 24;
        } while (v14 < v13);
    } else if (v11 == 2) {
        v24 = this->f0x30_64;
        this->vt->vf1__purecall(this, v24, this->f0x38_64) /* likely */;
        v25 = this->f0x10_64;
        v26 = this->f0x38_64 - 1;
        *(uint8_t *)((v26 < v25 ? v26 : v25) + v24) = 0;
    }
    return;
}
