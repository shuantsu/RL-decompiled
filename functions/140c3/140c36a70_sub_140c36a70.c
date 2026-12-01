/* sub_140c36a70 @ 0x140c36a70
 * 212 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c36ac2 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c36a70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c36a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36a70_0) == 56, "");

// 0x140c36a70 sub_140c36a70 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140c36a70(struct s_140c36a70_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v8, v10;
    void *v5;
    uint32_t v7;
    int32_t v9;

    if (a3 < 1) {
        return;
    }
    v1 = a2;
    v2 = v1 * 104;
    v3 = a3;
    do {
        v4 = a1->f0x0_64 + v2;
        *(uint64_u *)(v4 + 80) = 0;
        v5 = (void *)(v4 + 72);
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            *(uint64_u *)v5 = 0;
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v7 = 0xffffffff;
        } else {
            v7 = a1->f0x30_32;
        }
        *(uint32_u *)(v2 + a1->f0x0_64) = v7;
        a1->f0x30_32 = v1;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v8 = a1->f0x20_64;
        if ((int32_t)v1 > -1) {
            v9 = v1;
        } else {
            v9 = v1 + 31;
        }
        v10 = ((v8 == 0 ? (uint64_t)a1 + 16 : 0) | v8) + ((int64_t)(v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 & ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        v2 = v2 + 104;
        v1 = (uint32_t)v1 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
