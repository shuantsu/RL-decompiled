/* sub_1411512a0 @ 0x1411512a0
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<struct oo2::newlzf_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63)
 * 495 bytes, 23 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115132b sub_141123040
 *   0x1411513b4 sub_141123040
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f49330 "oo2::vector_storage_a<struct oo2::newlzf_encoder_parse>::nee..."
 * interface:
 *   signature: void sub_1411512a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411512a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411512a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411512a0_0) == 24, "");

struct s_1411512a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411512a0_32) == 12, "");

struct s_1411512a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411512a0_33) == 12, "");

// 0x1411512a0 sub_1411512a0 (495 bytes)
// likely: that there is no result (heuristic)
void sub_1411512a0(struct s_1411512a0_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v13, v20;
    void *v3, *v4, *v7, *v8, *v10, *v11, *v12, *v15, *v16, *v18, *v21;
    uint32_t v5, v19, v25;
    uint64_t v6, v9, v14, v17, v24;
    struct s_1411512a0_32 *v22;
    struct s_1411512a0_33 *v23;

    if (a4 <= a3) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = a4;
    do {
        v3 = a2 + (int64_t)v2 * 20;
        v4 = v3 + 16;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            if (a1->f0x10_64 + 1 > a1->f0x8_64) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v6 = a1->f0x10_64;
            v7 = (void *)a1->f0x0_64;
            v8 = v7 + v6 * 12;
            if (v8 != NULL) {
                *(uint64_u *)v8 = 0;
                *(uint32_u *)(v8 + 8) = 0;
                v6 = a1->f0x10_64;
                v7 = (void *)a1->f0x0_64;
            }
            v9 = v6 + 1;
            a1->f0x10_64 = v9;
            v10 = v7 + v9 * 12;
            *(uint32_u *)(v10 - 4) = 0;
            *(uint32_u *)(v10 - 8) = *(uint32_u *)v4 >> 8;
            *(uint32_u *)(v10 - 12) = *(uint8_t *)v4;
            v2 = v2 - (v5 >> 8) - (uint8_t)v5;
        }
        v11 = v3 + 8;
        v12 = v3 + 4;
        v13 = v2 - *(uint32_u *)v11 - *(uint32_u *)v12;
        if (a1->f0x10_64 + 1 > a1->f0x8_64) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v14 = a1->f0x10_64;
        v15 = (void *)a1->f0x0_64;
        v16 = v15 + v14 * 12;
        if (v16 != NULL) {
            *(uint64_u *)v16 = 0;
            *(uint32_u *)(v16 + 8) = 0;
            v14 = a1->f0x10_64;
            v15 = (void *)a1->f0x0_64;
        }
        v17 = v14 + 1;
        a1->f0x10_64 = v17;
        v18 = v15 + v17 * 12;
        *(uint32_u *)(v18 - 12) = *(uint32_u *)v11;
        *(uint32_u *)(v18 - 8) = *(uint32_u *)v12;
        v19 = *(uint32_u *)(v3 + 12);
        *(uint32_u *)(v18 - 4) = v19 != *(uint32_u *)(a2 + (int64_t)v13 * 20 + 12) ? v19 : 0;
        v2 = v13;
    } while (v2 > a3);
    v20 = a1->f0x10_32;
    if (v20 <= v1) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        v21 = NULL;
    } else {
        v21 = (void *)a1->f0x0_64;
    }
    v22 = v21 + (int64_t)v1 * 12;
    v23 = v21 + ((int64_t)v20 - 1) * 12;
    while ((uint64_t)v23 > (uint64_t)v22) {
        v24 = v22->f0x0_64;
        v25 = v22->f0x8_32;
        v22->f0x0_64 = v23->f0x0_64;
        v22->f0x8_32 = v23->f0x8_32;
        v22 = (void *)v22 + 12;
        v23->f0x0_64 = v24;
        v23->f0x8_32 = v25;
        v23 = (void *)v23 - 12;
    }
    return;
}
