/* class_141fff970::vf4 @ 0x1400b9bc0
 * name: class_141fff970::vf4 (vtable); C name class_141fff970__vf4
 * 383 bytes, 25 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b9c07 memcpy (import)
 *   0x1400b9c41 memset (import)
 *   0x1400b9c46 _errno (import)
 *   0x1400b9c52 _invalid_parameter_noinfo (import)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fff970 (slot 4, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 4 of 0x141fff970 vtable_141fff970 [code]
 *   slot 4 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b9bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b9bc0_1) == 44, "");

struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64 */

// 0x1400b9bc0 class_141fff970__vf4 (383 bytes)
// likely: the result (heuristic)
uint64_t class_141fff970__vf4(struct class_141fff970 *this, struct s_1400b9bc0_1 *a2)
{
    void *v1, *v8, *v9, *v13, *v15, *v17, *v25, *v30;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v16, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v31;
    uint32_t v29;

    if (a2->f0x28_32 != 1) {
        v1 = (void *)a2->f0x20_64;
        if (*(uint64_u *)v1 == 0) {
            v2 = a2->f0x18_64;
            for (;;) {
                if (v2 == 0) {
                    return (uint64_t)a2;
                }
                v3 = v2 - 1;
                if (*(uint64_u *)(v1 + (v2 << 3) - 8) == 0) {
                    v2 = v3;
                } else {
                    break;
                }
            }
            if ((uint32_t)v3 == -1) {
                return (uint64_t)a2;
            }
        }
    }
    v4 = this->f0x38_64;
    v5 = this->f0x68_64;
    if (v5 != v4) {
        v6 = this->f0x30_64 << 3;
        if (v6 != 0) {
            if (v5 != 0) {
                if (v4 != 0) {
                    memcpy(v5, v4, v6) /* likely */;
                    goto L_b14;
                }
                memset(v5, 0, v6) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
L_b14:
    v7 = a2->f0x18_64;
    if (v7 == 0) {
        a2 = (void *)this + 72;
        return (uint64_t)a2;
    }
    v8 = (void *)a2->f0x20_64;
    v9 = (void *)this->f0x68_64;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v10 << 3;
        v13 = v8 + v12;
        v14 = *(uint64_u *)v13;
        v15 = v9 + v12;
        v16 = *(uint64_u *)v15;
        v17 = v15 + 8;
        v18 = *(uint64_u *)v17;
        v19 = v16 - v14;
        v20 = (v19 < v11) + (uint64_t)(v16 < v14);
        *(uint64_u *)v15 = v19 - v11;
        v21 = *(uint64_u *)(v13 + 8);
        v22 = v18 - v21;
        v11 = (v22 < v20) + (uint64_t)(v18 < v21);
        *(uint64_u *)v17 = v22 - v20;
        v10 = v10 + 2;
    } while (v10 < v7);
    if (v11 == 0) {
        a2 = (void *)this + 72;
        return (uint64_t)a2;
    }
    v23 = this->f0x30_64;
    v24 = a2->f0x18_64;
    v25 = v9 + (v24 << 3);
    v26 = *(uint64_u *)v25;
    *(uint64_u *)v25 = v26 - 1;
    if (v26 != 0) {
        a2 = (void *)this + 72;
        return (uint64_t)a2;
    }
    v27 = v23 - v24;
    if (v27 >= 2) {
        v28 = 1;
        v29 = 2;
        do {
            v30 = v25 + (v28 << 3);
            v31 = *(uint64_u *)v30;
            *(uint64_u *)v30 = v31 - 1;
            if (v31 != 0) break;
            v28 = v29;
            v29 = v29 + 1;
        } while (v27 > v28);
    }
    a2 = (void *)this + 72;
    return (uint64_t)a2;
}
