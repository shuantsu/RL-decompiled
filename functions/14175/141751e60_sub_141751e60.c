/* sub_141751e60 @ 0x141751e60
 * 256 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141751f3a sub_141751e60
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141751e60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141751e60 sub_141751e60 (256 bytes)
// likely: the result (heuristic)
uint64_t sub_141751e60(struct class_1420711e8 *this, void *a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2, v4, v5, v7, v8, v11, v12, v17;
    int32_t v3, v13, v14;
    float v6;
    void *v9, *v10, *v15;
    uint32_t v16;

    v1 = (uint32_t)a4;
    v2 = a3;
    for (;;) {
        v3 = v2 + v1;
        v4 = (uint32_t)v2;
        v5 = this->f0x8_64;
        v6 = *(float_u *)(v5 + (uint64_t)*(uint32_u *)(*(uint64_u *)a2 + ((uint64_t)(uint32_t)((v3 - (v3 >> 31)) >> 1) << 2)) * 12);
        if ((int32_t)v2 > a4) {
            v7 = v1;
            v8 = v4;
        } else {
            v8 = v4;
            v7 = v1;
            for (;;) {
                v9 = *(ptr_u *)a2;
                v10 = (void *)this->f0x8_64;
                if (v6 > *(float_u *)(v10 + (uint64_t)*(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) * 12)) {
                    do {
                        v8 = (uint32_t)v8 + 1;
                    } while (v6 > *(float_u *)(v10 + (uint64_t)*(uint32_u *)(v9 + (v8 << 2)) * 12));
                }
                v11 = *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v7 << 2));
                if (v6 >= *(float_u *)(v10 + v11 * 12)) {
                    v5 = v11 * 3;
                } else {
                    do {
                        v7 = (uint32_t)v7 - 1;
                        v12 = *(uint32_u *)(v9 + (v7 << 2));
                    } while (!(v6 >= *(float_u *)(v10 + v12 * 12)));
                    v5 = v12 * 3;
                }
                if ((int32_t)v8 > (int32_t)v7) break;
                v13 = (uint32_t)v8 + 1;
                v14 = (uint32_t)v7 - 1;
                v15 = v9 + ((uint64_t)(uint32_t)v8 << 2);
                v16 = *(uint32_u *)v15;
                v17 = (uint64_t)(uint32_t)v7 << 2;
                *(uint32_u *)v15 = *(uint32_u *)(v9 + v17);
                v5 = *(uint64_u *)a2;
                *(uint32_u *)(v5 + v17) = v16;
                if (v13 > v14) {
                    v7 = (uint32_t)v14;
                    v8 = (uint32_t)v13;
                    break;
                }
                v8 = (uint32_t)v13;
                v7 = (uint32_t)v14;
            }
        }
        if ((int32_t)v2 < (int32_t)v7) {
            v5 = sub_141751e60(this, a2, v4, (uint32_t)v7) /* likely */;
        }
        if ((int32_t)v8 >= a4) {
            return v5;
        }
        v2 = (uint32_t)v8;
    }
}
