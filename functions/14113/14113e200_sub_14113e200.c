/* sub_14113e200 @ 0x14113e200
 * 208 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113e267 memcpy (import)
 *   0x14113e2c3 memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14113e200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113e200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113e200_32) == 20, "");

// 0x14113e200 sub_14113e200 (208 bytes)
// likely: that there is no result (heuristic)
void sub_14113e200(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14113e200_32 *v1;
    uint64_t v2, v4;
    int32_t v3, v5, v6;
    int64_t v7;

    v1 = (struct s_14113e200_32 *)a6;
    if ((int32_t)v1->f0x10_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1->f0x0_64 + v2;
            v5 = *(uint32_u *)(v4 + 4);
            if (v5 != 0) {
                memcpy(a4, a1 + a3, (int64_t)v5) /* likely */;
                a4 = a4 + v5;
            }
            v6 = v3 + 1;
            a3 = a3 + (int32_t)(*(uint32_u *)(v4 + 8) + v5);
            v2 = v2 + 16;
            v3 = v6;
        } while (v3 < (int32_t)v1->f0x10_32);
    }
    v7 = a2 - a3;
    if (v7 >= 1) {
        memcpy(a4, a1 + a3, (int64_t)(int32_t)v7) /* likely */;
    }
    return;
}
