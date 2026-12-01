/* sub_14111ba20 @ 0x14111ba20
 * 363 bytes, 24 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111ba84 (indirect)
 *   0x14111bad9 (indirect)
 *   0x14111bafc (indirect)
 *   0x14111bb24 (indirect)
 *   0x14111bb5f (indirect)
 *   0x14111bb7a (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41fa8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14111ba20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41fa8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x40_64, f0x48_64 */

// 0x14111ba20 sub_14111ba20 (363 bytes)
// likely: that there is no result (heuristic)
void sub_14111ba20(struct class_141f41fa8 *this, void *a2)
{
    uint64_t v1, v3, v5, v7, v10, v12, v15;
    uint32_t v2, v6, v13, v14;
    void *v4, *v8, *v9, *v11;

    if (this->f0x48_64 != 0) {
        if (this->f0x1c_32 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(uint64_u *)(v1 + this->f0x48_64 + 56);
                if (v3 != 0) {
                    VCALL(a2, 2)(a2, v3) /* likely */;
                    *(uint64_u *)(v1 + this->f0x48_64 + 56) = 0;
                }
                if (this->f0x1c_32 < 2) goto continue_b18;
                v4 = (void *)this->f0x48_64;
                if (*(uint32_u *)(v4 + v1 + 48) != 0) {
                    v5 = 0;
                    v6 = 0;
                    do {
                        v7 = *(uint64_u *)(v4 + v1 + 40) + v5;
                        if (*(uint64_u *)v7 == 0) goto continue_b16;
                        v8 = (void *)(v7 + 40);
                        if (*(uint64_u *)v8 == 0 && *(uint8_t *)(v7 + 80) != 0) goto continue_b16;
                        v9 = (void *)(v7 + 8);
                        v10 = *(uint64_u *)v9;
                        if (v10 != 0) {
                            VCALL(a2, 2)(a2, v10) /* likely */;
                            *(uint64_u *)v7 = 0;
                            *(uint64_u *)v9 = 0;
                        }
                        if (*(uint8_t *)(v7 + 80) == 0) goto continue_b16;
                        v11 = (void *)(v7 + 48);
                        v12 = *(uint64_u *)v11;
                        if (v12 != 0) {
                            VCALL(a2, 2)(a2, v12) /* likely */;
                            *(uint64_u *)v8 = 0;
                            *(uint64_u *)v11 = 0;
                        }
                    continue_b16:
                        v4 = (void *)this->f0x48_64;
                        v13 = v6 + 1;
                        v5 = v5 + 88;
                        v6 = v13;
                    } while (v6 < *(uint32_u *)(v4 + v1 + 48));
                }
                VCALL(a2, 2)(a2, *(uint64_u *)(v4 + v1 + 40)) /* likely */;
                *(uint64_u *)(v1 + this->f0x48_64 + 40) = 0;
            continue_b18:
                v14 = v2 + 1;
                v1 = v1 + 64;
                v2 = v14;
            } while (v2 < this->f0x1c_32);
        }
        VCALL(a2, 2)(a2, this->f0x48_64) /* likely */;
        this->f0x48_64 = 0;
    }
    v15 = this->f0x40_64;
    if (v15 != 0) {
        VCALL(a2, 2)(a2, v15) /* likely */;
        this->f0x40_64 = 0;
    }
    return;
}
