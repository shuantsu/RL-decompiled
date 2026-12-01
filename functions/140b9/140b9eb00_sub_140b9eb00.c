/* sub_140b9eb00 @ 0x140b9eb00
 * 156 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9eb3e sub_1402d7bd0
 *   0x140b9eb66 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b9eb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9eb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eb00_0) == 176, "");

// 0x140b9eb00 sub_140b9eb00 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140b9eb00(struct s_140b9eb00_0 *a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xa8_32;
    v2 = a1->f0xac_32;
    v3 = v1 + 1;
    a1->f0xa8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a1->f0xac_32 = v4;
        v5 = a1->f0xa0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0xa0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xa0_64 + ((int64_t)v1 << 3)) = a2;
    if (*(uint8_t *)(a2 + 175) != 0) {
        v6 = a2 + 174;
        *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    }
    return;
}
