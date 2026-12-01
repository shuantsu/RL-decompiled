/* sub_1418ca920 @ 0x1418ca920
 * 420 bytes, 20 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ca9a7 (indirect)
 *   0x1418ca9cc sub_1418cf510
 *   0x1418caa5f (indirect)
 *   0x1418caa7b (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418ca920(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ca920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[176];
    uint64_t f0x148_64; /* pointer */
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca920_0) == 344, "");

struct s_1418ca920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418ca920_35 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca920_32) == 44, "");

struct s_1418ca920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca920_33) == 60, "");

struct s_1418ca920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca920_34) == 44, "");

struct s_1418ca920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca920_35) == 120, "");

// 0x1418ca920 sub_1418ca920 (420 bytes)
// likely: that there is no result (heuristic)
void sub_1418ca920(struct s_1418ca920_0 *a1)
{
    uint32_t v1, v3, v7, v8, v9, v16;
    struct s_1418ca920_32 *v2;
    uint64_t v4, v13;
    struct s_1418ca920_33 *v5;
    void *v6, *v10, *v11, *v14, *v15;
    struct s_1418ca920_35 *v12;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint32_t)((a1->f0x150_64 - a1->f0x148_64) >> 3) == 0) {
        a1->f0x150_64 = a1->f0x148_64;
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x148_64 + ((uint64_t)v1 << 3));
        if ((uint32_t)((v2->f0x18_64 - v2->f0x10_64) >> 3) != 0) {
            v3 = 0;
            for (;;) {
                v4 = v3;
                v5 = *(ptr_u *)(v2->f0x10_64 + (v4 << 3));
                if (v5->f0x38_32 == 0) {
                    v6 = (void *)v5->f0x28_64;
                    if ((uint32_t)VCALL(v6, 5)(v6) /* likely */ == 4) {
                        sub_1418cf510(a1, v2, v4);
                        break;
                    }
                }
                v7 = v3 + 1;
                if (v7 >= (uint32_t)((v2->f0x18_64 - v2->f0x10_64) >> 3)) break;
                v3 = v7;
            }
        }
        if ((uint32_t)((v2->f0x18_64 - v2->f0x10_64) >> 3) != 0) goto continue_b18;
        v8 = v2->f0x28_32;
        if (v8 != (uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3) - 1) {
            *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 - 8) + 40) = v8;
        }
        v9 = v2->f0x28_32;
        v10 = (void *)a1->f0x90_64;
        v11 = (void *)a1->f0x88_64;
        if (v9 != (uint32_t)(((uint64_t)v10 - (uint64_t)v11) >> 3) - 1) {
            *(uint64_u *)(v11 + ((uint64_t)v9 << 3)) = *(uint64_u *)(v10 - 8);
        }
        a1->f0x90_64 = a1->f0x90_64 - 8;
        v12 = (struct s_1418ca920_35 *)v2->f0x8_64;
        if (v12 != NULL) {
            v12->f0x70_64 = 0;
        }
        v13 = v2->f0x10_64;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v13, v11) /* likely */;
        }
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v2) /* likely */;
    continue_b18:
        v16 = v1 + 1;
        v1 = v16;
    } while (v1 < (uint32_t)((a1->f0x150_64 - a1->f0x148_64) >> 3));
    a1->f0x150_64 = a1->f0x148_64;
    return;
}
