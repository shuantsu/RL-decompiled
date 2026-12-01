/* sub_14113f0c0 @ 0x14113f0c0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 491 bytes, 36 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113f117 sub_141123040
 * structure: 20 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f48660 "oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::ne..."
 * interface:
 *   signature: void sub_14113f0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113f0c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f0c0_0) == 24, "");

// 0x14113f0c0 sub_14113f0c0 (491 bytes)
// likely: that there is no result (heuristic)
void sub_14113f0c0(struct s_14113f0c0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10, v11, v12, v16, v18, v19, v20, v22, v23;
    void *v4, *v7, *v14, *v15, *v17, *v21, *v24;
    bool v6;
    int64_t v13;

    v1 = a1->f0x10_64;
    v2 = (int64_t)((uint64_t)a4 - (uint64_t)a3) >> 4;
    v3 = v2 + a2;
    if (v1 + v2 > a1->f0x8_64) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v4 = (void *)a1->f0x0_64;
    a1->f0x10_64 = a1->f0x10_64 + v2;
    v5 = (v1 << 4) + (uint64_t)v4;
    if (v3 <= v1) {
        v6 = v2 == 0;
        if (!v6) {
            v7 = (void *)v5;
            v8 = v2;
            do {
                if (v7 != NULL) {
                    *(uint128_u *)v7 = *(uint128_u *)(v4 + ((v1 - v2) << 4) - v5 + (uint64_t)v7);
                }
                v7 = v7 + 16;
                v8 = v8 - 1;
            } while (v8 != 0);
            v4 = (void *)a1->f0x0_64;
        }
        v9 = (a2 << 4) + (uint64_t)v4;
        v10 = v2 << 4;
        v11 = v10 + v9;
        v12 = v1 - v3;
        if (v11 <= v9) {
            if (v1 != v3) {
                do {
                    *(uint128_u *)v11 = *(uint128_u *)(v11 - v10);
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
        } else {
            v13 = v12 - 1;
            if (v13 >= 0) {
                v14 = (void *)((v13 << 4) + v11);
                do {
                    v13 = v13 - 1;
                    *(uint128_u *)v14 = *(uint128_u *)(v14 - v10);
                    v14 = v14 - 16;
                } while (v13 > -1);
            }
        }
        if (!v6) {
            v15 = (void *)v9;
            do {
                *(uint128_u *)v15 = *(uint128_u *)(v15 + ((uint64_t)a3 - v9));
                v15 = v15 + 16;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
    } else {
        v16 = v1 - a2;
        if (v3 != v1) {
            v17 = (void *)v5;
            v18 = v3 - v1;
            do {
                if (v17 != NULL) {
                    *(uint128_u *)v17 = *(uint128_u *)(a3 + ((v16 << 4) - v5) + (uint64_t)v17);
                }
                v17 = v17 + 16;
                v18 = v18 - 1;
            } while (v18 != 0);
            v4 = (void *)a1->f0x0_64;
        }
        v19 = a2 << 4;
        v20 = (v3 << 4) + (uint64_t)v4;
        if (v1 == a2) {
            return;
        }
        v21 = (void *)v20;
        v22 = v16;
        do {
            if (v21 != NULL) {
                *(uint128_u *)v21 = *(uint128_u *)(v4 + v19 - v20 + (uint64_t)v21);
            }
            v21 = v21 + 16;
            v22 = v22 - 1;
        } while (v22 != 0);
        v23 = a1->f0x0_64 + v19;
        v24 = (void *)v23;
        do {
            *(uint128_u *)v24 = *(uint128_u *)(v24 + ((uint64_t)a3 - v23));
            v24 = v24 + 16;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    return;
}
