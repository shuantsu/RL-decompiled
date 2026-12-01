/* sub_140b02e90 @ 0x140b02e90
 * 87 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02ec3 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b02e90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02e90_0) == 652, "");

// 0x140b02e90 sub_140b02e90 (87 bytes)
// likely: that there is no result (heuristic)
void sub_140b02e90(struct s_140b02e90_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)a1->f0x288_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x280_64);
        if (v3 != NULL) {
            VCALL(v3, 22)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x288_32);
    return;
}
