/* sub_140dd7b40 @ 0x140dd7b40
 * 382 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd7c12 memmove (import)
 *   0x140dd7c84 (indirect)
 *   0x140dd7c99 sub_140dd6b00
 *   0x140dd7ca6 sub_1417096b8
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dd7b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd6b00_0; /* likely: accessed elsewhere (types.h) */

struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32, f0x3a8_64, f0x3b0_32 */

struct s_140dd7b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7b40_32) == 136, "");

// 0x140dd7b40 sub_140dd7b40 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140dd7b40(struct class_141e483c8 *a1, struct s_140dd6b00_0 *a2)
{
    int32_t v1, v2, v9, v12, v15;
    int64_t v3;
    uint32_t v4, v6, v7;
    uint64_t v5, v10, v11;
    void *v8, *v14;
    struct s_140dd7b40_32 *v13;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x3b0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = *(uint64_u *)a1->f0x3a8_64 != (uint64_t)a2;
        v5 = 0;
        v6 = 0;
        do {
            v3 = v3 + 1;
            v7 = v2 + 1;
            if (v3 < v1) {
                v8 = (void *)(a1->f0x3a8_64 + (v3 << 3));
                while (v4 == (*(uint64_u *)v8 != (uint64_t)a2)) {
                    v7 = v7 + 1;
                    v3 = v3 + 1;
                    if (v3 >= v1) break;
                    v8 = v8 + 8;
                }
            }
            v9 = v7 - v2;
            if (v4 == 0) goto continue_b11;
            if ((uint32_t)v5 != (uint32_t)v2) {
                v10 = a1->f0x3a8_64;
                memmove(v10 + ((int64_t)(int32_t)v5 << 3), v10 + ((int64_t)v2 << 3), (int64_t)v9 << 3, v5) /* likely */;
                v5 = v6;
            }
            v6 = (uint32_t)v5 + v9;
            v5 = v6;
        continue_b11:
            v2 = v7;
            v4 = v4 ^ 1;
        } while (v3 < v1);
        a1->f0x3b0_32 = v5;
    }
    if ((int32_t)a1->f0xd8_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + a1->f0xd0_64);
            if (v13 == NULL) goto continue_b19;
            v14 = (void *)v13->f0x80_64;
            if (v14 != NULL && v14 == a2) {
                VCALL(v13, 4)(v13) /* likely */;
            }
        continue_b19:
            v15 = v12 + 1;
            v11 = v11 + 8;
            v12 = v15;
        } while (v12 < (int32_t)a1->f0xd8_32);
    }
    sub_140dd6b00(a2);
    sub_14038f780();
    return;
}
