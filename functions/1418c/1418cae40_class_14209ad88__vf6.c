/* class_14209ad88::vf6 @ 0x1418cae40
 * name: class_14209ad88::vf6 (vtable); C name class_14209ad88__vf6
 * 305 bytes, 20 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004c5
 * calls:
 *   0x1418cae72 GetCurrentThreadId (import)
 *   0x1418caef1 (indirect)
 *   0x1418caeff (indirect)
 *   0x1418caf08 (indirect)
 *   0x1418caf14 sub_1418cf800
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209ad88 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: i64@rax class_14209ad88__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xf0_32, f0xf4_32, f0xf8_32 */

// 0x1418cae40 class_14209ad88__vf6 (305 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_14209ad88__vf6(struct class_14209ad88 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v7, v15, v17;
    uint32_t v2, v6, v10, v16, v18, v20;
    bool v3;
    int64_t v4, v19;
    void *v8, *v9, *v11, *v12, *v13, *v14;

    v1 = GetCurrentThreadId(this, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = this->f0xf0_32;
        v3 = v2 == -1;
        this->f0xf0_32 = v3 ? 0 : v2;
        if (v3) {
            this->f0xf4_32 = v1;
            this->f0xf8_32 = 1;
            break;
        }
        if (this->f0xf4_32 == (uint32_t)v1) {
            this->f0xf8_32 = this->f0xf8_32 + 1;
            break;
        }
    }
    v4 = this->f0x18_64 - this->f0x10_64;
    if ((uint32_t)((uint64_t)v4 >> 5) == 0) {
        v5 = v4 >> 5;
    } else {
        v6 = 0;
        for (;;) {
            v5 = (uint64_t)v6 << 5;
            v7 = v5 + this->f0x10_64;
            v8 = (void *)(v7 + 16);
            if (*(uint64_u *)v8 == a3) {
                v9 = (void *)(v7 + 24);
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 - 1;
                if (v10 == 1) {
                    v11 = *(ptr_u *)v8;
                    v12 = (void *)VCALL(v11, 2)(v11) /* likely */;
                    if (v12 != NULL) {
                        VCALL(v12, 0)(v12) /* likely */;
                    }
                    v13 = *(ptr_u *)v8;
                    sub_1418cf800(this, VCALL(v13, 122)(v13) /* likely */);
                    v14 = (void *)this->f0x18_64;
                    v15 = this->f0x10_64;
                    v16 = (uint32_t)(((uint64_t)v14 - v15) >> 5) - 1;
                    if (v6 == v16) {
                        v5 = v16;
                    } else {
                        v17 = v5 + v15;
                        *(uint128_u *)v17 = *(uint128_u *)(v14 - 32);
                        *(uint128_u *)(v17 + 16) = *(uint128_u *)(v14 - 16);
                    }
                    this->f0x18_64 = this->f0x18_64 - 32;
                    break;
                }
            }
            v18 = v6 + 1;
            v19 = this->f0x18_64 - this->f0x10_64;
            if (v18 >= (uint32_t)((uint64_t)v19 >> 5)) {
                v5 = v19 >> 5;
                break;
            }
            v6 = v18;
        }
    }
    v20 = this->f0xf8_32;
    this->f0xf8_32 = v20 - 1;
    if (v20 == 1) {
        this->f0xf4_32 = 0;
        this->f0xf0_32 = 0xffffffff;
    }
    return v5;
}
