/* sub_141508c00 @ 0x141508c00
 * 190 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141508c30 sub_141466290
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141508c00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508c00_0) == 124, "");

// 0x141508c00 sub_141508c00 (190 bytes)
// likely: that there is no result (heuristic)
void sub_141508c00(struct s_141508c00_0 *a1, int32_t a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v7, v8;
    int32_t v3, v4;
    int64_t v5;
    void *v6;

    v1 = a1->f0x78_32;
    v2 = a3;
    sub_141466290((void *)a1 + 112, (int64_t)(int32_t)(v1 + a3));
    if (v1 != 0) {
        v3 = a1->f0x78_32 - 1;
        v4 = a2 + a3;
        if (v3 >= v4) {
            v5 = v3;
            do {
                v6 = (void *)a1->f0x70_64;
                v7 = v5 << 3;
                *(uint64_u *)(v6 + v7) = *(uint64_u *)(v6 + ((-v2 << 3) + v7));
                v5 = v5 - 1;
            } while (v5 >= v4);
        }
    }
    if (a3 >= 1) {
        v8 = (int64_t)a2 << 3;
        do {
            v8 = v8 + 8;
            *(uint64_u *)(v8 + a1->f0x70_64 - 8) = 0;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
