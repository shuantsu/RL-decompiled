/* sub_1411797e0 @ 0x1411797e0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<unsigned char>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 2 functions)
 * 447 bytes, 36 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141179833 sub_141123040
 * structure: 20 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f4c5a0 "oo2::vector_storage_a<unsigned char>::needmakefit"
 * interface:
 *   signature: void sub_1411797e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411797e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411797e0_0) == 24, "");

// 0x1411797e0 sub_1411797e0 (447 bytes)
// likely: that there is no result (heuristic)
void sub_1411797e0(struct s_1411797e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v15, v16, v18, v19, v21, v22;
    bool v6;
    void *v7, *v11, *v13, *v14, *v17, *v20, *v23;
    int64_t v12;

    v1 = a1->f0x10_64;
    v2 = a4 - a3;
    v3 = v2 + a2;
    if (v1 + v2 > a1->f0x8_64) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v4 = a1->f0x0_64;
    a1->f0x10_64 = a1->f0x10_64 + v2;
    v5 = v1 + v4;
    if (v3 <= v1) {
        v6 = a4 == a3;
        if (!v6) {
            v7 = (void *)v5;
            v8 = v2;
            do {
                if (v7 != NULL) {
                    *(uint8_t *)v7 = *(uint8_t *)(v7 + (v4 - v2 + v1 - v5));
                }
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
            v4 = a1->f0x0_64;
        }
        v9 = v4 + a2;
        v10 = v1 - v3;
        v11 = (void *)(v9 + v2);
        if ((uint64_t)v11 <= v9) {
            if (v1 != v3) {
                do {
                    *(uint8_t *)v11 = *(uint8_t *)(v11 + (a3 - a4));
                    v11 = v11 + 1;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
        } else {
            v12 = v10 - 1;
            if (v12 >= 0) {
                v13 = v11 + v12;
                do {
                    v12 = v12 - 1;
                    *(uint8_t *)v13 = *(uint8_t *)(v13 + (a3 - a4));
                    v13 = v13 - 1;
                } while (v12 > -1);
            }
        }
        if (!v6) {
            v14 = (void *)v9;
            do {
                *(uint8_t *)v14 = *(uint8_t *)(v14 + (a3 - v9));
                v14 = v14 + 1;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
    } else {
        v15 = v1 - a2;
        v16 = v3 - v1;
        if (v3 != v1) {
            v17 = (void *)v5;
            v18 = v16;
            do {
                if (v17 != NULL) {
                    *(uint8_t *)v17 = *(uint8_t *)(v17 + (v15 - v5 + a3));
                }
                v17 = v17 + 1;
                v18 = v18 - 1;
            } while (v18 != 0);
            v4 = a1->f0x0_64;
        }
        v19 = v4 + v16 + v1;
        if (v1 == a2) {
            return;
        }
        v20 = (void *)v19;
        v21 = v15;
        do {
            if (v20 != NULL) {
                *(uint8_t *)v20 = *(uint8_t *)(v20 + (v4 + a2 - v19));
            }
            v20 = v20 + 1;
            v21 = v21 - 1;
        } while (v21 != 0);
        v22 = a1->f0x0_64 + a2;
        v23 = (void *)v22;
        do {
            *(uint8_t *)v23 = *(uint8_t *)(v23 + (a3 - v22));
            v23 = v23 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return;
}
