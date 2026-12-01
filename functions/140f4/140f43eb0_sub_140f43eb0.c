/* sub_140f43eb0 @ 0x140f43eb0
 * 135 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43ee4 (indirect)
 *   0x140f43f20 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f43eb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f43eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43eb0_0) == 664, "");

// 0x140f43eb0 sub_140f43eb0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140f43eb0(struct s_140f43eb0_0 *a1)
{
    int32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)a1->f0x290_32) break;
        v2 = *(ptr_u *)(a1->f0x288_64 + ((int64_t)v1 << 3));
        if (v2 != NULL) {
            VCALL(v2, 155)(v2, 0) /* likely */;
        }
        v1 = v1 + 1;
    }
    v3 = a1->f0x294_32;
    a1->f0x290_32 = 0;
    if (v3 <= -1) {
        a1->f0x294_32 = 0;
        v4 = a1->f0x288_64;
        if (v4 != 0) {
            a1->f0x288_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    return;
}
