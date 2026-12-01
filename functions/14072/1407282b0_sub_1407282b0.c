/* sub_1407282b0 @ 0x1407282b0
 * 243 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407282ef sub_1405d09a0
 *   0x1407282fc sub_1417096b8
 *   0x140728328 memmove (import)
 *   0x14072833b sub_1402d7bd0
 *   0x140728361 sub_140324c10
 *   0x14072837e sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407282b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407282b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407282b0_0) == 16, "");

struct s_1405d09a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407282b0 sub_1407282b0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1407282b0(struct s_1407282b0_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    struct s_1405d09a0_0 *v4;
    uint32_t v5;
    uint64_t v6, v7, v8;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = (void *)a1->f0x0_64;
    } else {
        v3 = 0;
        do {
            v2 = (void *)a1->f0x0_64;
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                sub_1405d09a0(v4);
                sub_14038f780();
                v2 = (void *)a1->f0x0_64;
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    v5 = a1->f0x8_32;
    if (v5 != (uint32_t)v1) {
        memmove(v2, v2 + ((int64_t)v1 << 3), (int64_t)(int32_t)(v5 - v1) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - v1;
    v6 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v6 != a1->f0xc_32) {
        a1->f0xc_32 = v6;
        v7 = a1->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x8_32 = 0;
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
