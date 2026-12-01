/* class_141ffffe0::vf0 @ 0x1400c2000
 * name: class_141ffffe0::vf0 (vtable); C name class_141ffffe0__vf0
 * 462 bytes, 23 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c205c sub_14038f780
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ffffe0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: i64@rax class_141ffffe0__vf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h; fields used here: f0x51_8, f0x58_64, f0x60_64, f0x68_64, f0xb1_8, f0xb8_64, f0xc0_64, f0xc8_64 */

// 0x1400c2000 class_141ffffe0__vf0 (462 bytes)
// likely: the result (heuristic)
struct class_141ffffe0 *class_141ffffe0__vf0(struct class_141ffffe0 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;

    v1 = this->f0xb8_64;
    v2 = this->f0xc0_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)this->f0xc8_64;
    if ((uint64_t)v4 == (uint64_t)this + 112) {
        this->f0xb1_8 = 0;
        if (v3 != 0) {
            v5 = v4 + (v3 << 2);
            v6 = v3 & 7;
            if (v6 == 0) {
                v7 = v3;
            } else {
                v8 = 0;
                do {
                    v5 = v5 - 4;
                    *(uint32_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v6 != v8);
                v7 = v3 - v8;
            }
            if (v3 - 1 >= 7) {
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 2);
                    *(uint32_u *)(v10 - 4) = 0;
                    *(uint32_u *)(v10 - 8) = 0;
                    *(uint32_u *)(v10 - 12) = 0;
                    *(uint32_u *)(v10 - 16) = 0;
                    *(uint32_u *)(v10 - 20) = 0;
                    *(uint32_u *)(v10 - 24) = 0;
                    *(uint32_u *)(v10 - 28) = 0;
                    *(uint32_u *)(v10 - 32) = 0;
                    v9 = v9 - 8;
                } while (-v7 != v9);
            }
        }
    }
    v11 = this->f0x58_64;
    v12 = this->f0x60_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)this->f0x68_64;
    if ((uint64_t)v14 == (uint64_t)this + 16) {
        this->f0x51_8 = 0;
        if (v13 != 0) {
            v15 = v14 + (v13 << 2);
            v16 = v13 & 7;
            if (v16 == 0) {
                v17 = v13;
            } else {
                v18 = 0;
                do {
                    v15 = v15 - 4;
                    *(uint32_u *)v15 = 0;
                    v18 = v18 + 1;
                } while (v16 != v18);
                v17 = v13 - v18;
            }
            if (v13 - 1 >= 7) {
                v19 = 0;
                do {
                    v20 = v15 + (v19 << 2);
                    *(uint32_u *)(v20 - 4) = 0;
                    *(uint32_u *)(v20 - 8) = 0;
                    *(uint32_u *)(v20 - 12) = 0;
                    *(uint32_u *)(v20 - 16) = 0;
                    *(uint32_u *)(v20 - 20) = 0;
                    *(uint32_u *)(v20 - 24) = 0;
                    *(uint32_u *)(v20 - 28) = 0;
                    *(uint32_u *)(v20 - 32) = 0;
                    v19 = v19 - 8;
                } while (-v17 != v19);
            }
        }
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
