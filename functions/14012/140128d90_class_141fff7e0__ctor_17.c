/* class_141fff7e0::class_141fff7e0 (17) @ 0x140128d90
 * name: class_141fff7e0::class_141fff7e0 (17) (vtable); C name class_141fff7e0__ctor_17
 * 764 bytes, 31 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140129090, unwind sub_1401290b0, unwind sub_1401290d0, unwind sub_1401290f0
 * calls:
 *   0x140128dee sub_1417096b8
 *   0x140128ed1 free (import)
 *   0x140128fa1 free (import)
 *   0x140129071 free (import)
 *   0x140129084 _invalid_parameter_noinfo_noreturn (import)
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * constructor candidate of class_141fff7e0 [likely: installs]
 * interface:
 *   signature: void class_141fff7e0__ctor_17(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x40_64, f0x48_64, f0x50_64, f0x60_64, f0x70_64, f0x78_64, f0x80_64, f0xa0_64, f0xb0_64 */

// 0x140128d90 class_141fff7e0__ctor_17 (764 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141fff7e0__ctor_17(struct class_141fff7e0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27,
        v30, v31, v32, v33;
    void *v3, *v4, *v8, *v9, *v14, *v18, *v19, *v24, *v28, *v29, *v34;

    v1 = this->f0xa0_64;
    if (v1 != 0) {
        v2 = this->f0xb0_64 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&this->f0xa0_64 = 0;
        this->f0xb0_64 = 0;
    }
    this->f0x60_64 = (uint64_t)&g_141fff7e0;
    v5 = this->f0x70_64;
    v6 = this->f0x78_64;
    v7 = v5 < v6 ? v5 : v6;
    v8 = (void *)this->f0x80_64;
    if (v7 != 0) {
        v9 = v8 + (v7 << 3);
        v10 = v7 & 7;
        if (v10 == 0) {
            v11 = v7;
        } else {
            v12 = 0;
            do {
                v9 = v9 - 8;
                *(uint64_u *)v9 = 0;
                v12 = v12 + 1;
            } while (v10 != v12);
            v11 = v7 - v12;
        }
        if (v7 - 1 >= 7) {
            v13 = 0;
            do {
                v14 = v9 + (v13 << 3);
                *(uint64_u *)(v14 - 8) = 0;
                *(uint64_u *)(v14 - 16) = 0;
                *(uint64_u *)(v14 - 24) = 0;
                *(uint64_u *)(v14 - 32) = 0;
                *(uint64_u *)(v14 - 40) = 0;
                *(uint64_u *)(v14 - 48) = 0;
                *(uint64_u *)(v14 - 56) = 0;
                *(uint64_u *)(v14 - 64) = 0;
                v13 = v13 - 8;
            } while (-v11 != v13);
        }
    }
    free(v8) /* likely */;
    this->f0x30_64 = (uint64_t)&g_141fff7e0;
    v15 = this->f0x40_64;
    v16 = this->f0x48_64;
    v17 = v15 < v16 ? v15 : v16;
    v18 = (void *)this->f0x50_64;
    if (v17 != 0) {
        v19 = v18 + (v17 << 3);
        v20 = v17 & 7;
        if (v20 == 0) {
            v21 = v17;
        } else {
            v22 = 0;
            do {
                v19 = v19 - 8;
                *(uint64_u *)v19 = 0;
                v22 = v22 + 1;
            } while (v20 != v22);
            v21 = v17 - v22;
        }
        if (v17 - 1 >= 7) {
            v23 = 0;
            do {
                v24 = v19 + (v23 << 3);
                *(uint64_u *)(v24 - 8) = 0;
                *(uint64_u *)(v24 - 16) = 0;
                *(uint64_u *)(v24 - 24) = 0;
                *(uint64_u *)(v24 - 32) = 0;
                *(uint64_u *)(v24 - 40) = 0;
                *(uint64_u *)(v24 - 48) = 0;
                *(uint64_u *)(v24 - 56) = 0;
                *(uint64_u *)(v24 - 64) = 0;
                v23 = v23 - 8;
            } while (-v21 != v23);
        }
    }
    free(v18) /* likely */;
    this->vt = (void *)&g_141fff7e0;
    v25 = this->f0x10_64;
    v26 = this->f0x18_64;
    v27 = v25 < v26 ? v25 : v26;
    v28 = (void *)this->f0x20_64;
    if (v27 == 0) {
        free(v28) /* likely */;
        return;
    }
    v29 = v28 + (v27 << 3);
    v30 = v27 & 7;
    if (v30 == 0) {
        v31 = v27;
    } else {
        v32 = 0;
        do {
            v29 = v29 - 8;
            *(uint64_u *)v29 = 0;
            v32 = v32 + 1;
        } while (v30 != v32);
        v31 = v27 - v32;
    }
    if (v27 - 1 >= 7) {
        v33 = 0;
        do {
            v34 = v29 + (v33 << 3);
            *(uint64_u *)(v34 - 8) = 0;
            *(uint64_u *)(v34 - 16) = 0;
            *(uint64_u *)(v34 - 24) = 0;
            *(uint64_u *)(v34 - 32) = 0;
            *(uint64_u *)(v34 - 40) = 0;
            *(uint64_u *)(v34 - 48) = 0;
            *(uint64_u *)(v34 - 56) = 0;
            *(uint64_u *)(v34 - 64) = 0;
            v33 = v33 - 8;
        } while (-v31 != v33);
    }
    free(v28) /* likely */;
    return;
}
