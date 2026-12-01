/* sub_1405f3f90 @ 0x1405f3f90
 * 214 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3fe8 (indirect)
 *   0x1405f401f (indirect)
 *   0x1405f404b sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405f3f90(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3f90_0) == 420, "");

// 0x1405f3f90 sub_1405f3f90 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1405f3f90(struct s_1405f3f90_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v3, v7;
    void *v2, *v5, *v9;
    int32_t v4, v6, v8, v10;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((int32_t)a1->f0x1a0_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x198_64);
            if (v5 != NULL) {
                VCALL(v5, 85)(v5, &local_18) /* likely */;
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0x1a0_32);
        v1 = *(uint32_u *)local_10;
        v2 = (void *)local_18;
    }
    if ((int32_t)v1 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v2 + v7);
            if (v9 != NULL) {
                VCALL(v9, 84)(v9, rdx, v1) /* likely */;
                v1 = *(uint32_u *)local_10;
                v2 = (void *)local_18;
            }
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)v1);
    }
    *(uint64_u *)local_10 = 0;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
