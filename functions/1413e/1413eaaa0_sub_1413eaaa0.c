/* sub_1413eaaa0 @ 0x1413eaaa0
 * 238 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eaaee (indirect)
 *   0x1413eaafc (indirect)
 *   0x1413eab2d (indirect)
 *   0x1413eab55 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413eaaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413eaaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413eaaa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaaa0_0) == 296, "");

struct s_1413eaaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaaa0_32) == 64, "");

// 0x1413eaaa0 sub_1413eaaa0 (238 bytes)
// likely: that there is no result (heuristic)
void sub_1413eaaa0(struct s_1413eaaa0_0 *a1, void *a2)
{
    struct s_1413eaaa0_32 *v1, *v5;
    uint64_t v2, v3, v6, v7, v8;
    void *v4, *v9;

    v1 = (struct s_1413eaaa0_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_64 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(v1->f0x28_64 + v3);
        if (VCALL(v4, 3)(v4) /* likely */ != (uint64_t)a2) {
            v2 = v2 + 1;
        } else {
            VCALL(v4, 1)(v4) /* likely */;
            v5 = (struct s_1413eaaa0_32 *)a1->f0x120_64;
            v6 = v5->f0x30_64;
            if (v6 != 1) {
                v7 = v5->f0x28_64 + v3;
                memmove(v7, v7 + 8, ((v6 - v2) << 3) - 8) /* likely */;
                v5->f0x30_64 = v5->f0x30_64 - 1;
            } else {
                if ((v5->f0x38_64 & 0xfffffffffffffffe) != 0) {
                    v8 = v5->f0x28_64;
                    if (v8 != 0) {
                        v9 = *(ptr_u *)&g_14251f348;
                        VCALL(v9, 12)(v9, v8, v6) /* likely */;
                        v5->f0x28_64 = 0;
                    }
                    v5->f0x38_64 = 0;
                }
                v5->f0x30_64 = 0;
            }
        }
        v1 = (struct s_1413eaaa0_32 *)a1->f0x120_64;
    } while (v2 < v1->f0x30_64);
    return;
}
