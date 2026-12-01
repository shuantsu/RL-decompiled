/* sub_14139cd90 @ 0x14139cd90
 * 137 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139cded sub_14139d2d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14139cd90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139cd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139cd90_0) == 956, "");

// 0x14139cd90 sub_14139cd90 (137 bytes)
// likely: that there is no result (heuristic)
void sub_14139cd90(struct s_14139cd90_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v6, v7;
    void *v2, *v3, *v8;

    v1 = (int32_t)a1->f0x3b8_32;
    v2 = (void *)a1 + (((v1 << 1) + 121 + v1) << 3);
    v3 = v2 + 8;
    v4 = *(uint64_u *)v3 + 1;
    if (v4 >= *(uint64_u *)v3) {
        if (v4 > *(uint64_u *)(v2 + 16)) {
            v5 = (v4 >> 2) + v4;
            sub_14139d2d0(v2, __noarg, v5);
        }
    } else if (v4 < *(uint64_u *)(v2 + 16) >> 1) {
        v6 = v4;
        sub_14139d2d0(v2, __noarg, v6);
    }
    v7 = *(uint64_u *)v2 - 8;
    *(uint64_u *)v3 = v4;
    v8 = (void *)(v7 + (v4 << 3));
    if (v8 != NULL) {
        *(ptr_u *)v8 = a2;
    }
    return;
}
