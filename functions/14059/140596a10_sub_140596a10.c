/* sub_140596a10 @ 0x140596a10
 * 275 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596ab6 sub_140587710
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140596a10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140596a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596a10_0) == 76, "");

// 0x140596a10 sub_140596a10 (275 bytes)
// likely: that there is no result (heuristic)
void sub_140596a10(struct s_140596a10_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v5, v6, v10, v12, v13;
    uint32_t v2, v7, v9, v11;
    void *v4;
    int32_t v8;

    v1 = a2;
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v4 = (void *)a1->f0x0_64;
        v5 = v1 * 376 + (uint64_t)v4;
        v6 = ((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((*(int32_u *)(v5 + 372) & (int64_t)(int32_t)(v2 - 1)) << 2);
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            v8 = v7;
            for (;;) {
                if (v8 == a2) break;
                v6 = (int64_t)v8 * 376 + 368 + (uint64_t)v4;
                v9 = *(uint32_u *)v6;
                if (v9 == -1) goto L_b6;
                v8 = v9;
            }
            *(uint32_u *)v6 = *(uint32_u *)(v5 + 368);
        }
    }
L_b6:
    v10 = v1 * 376;
    sub_140587710(a1->f0x0_64 + 16 + v10);
    if ((int32_t)a1->f0x34_32 < 1) {
        v11 = 0xffffffff;
    } else {
        v11 = a1->f0x30_32;
    }
    *(uint32_u *)(v10 + a1->f0x0_64) = v11;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = a2;
    v12 = a1->f0x20_64;
    v13 = ((v12 == 0 ? (uint64_t)a1 + 16 : 0) | v12) + ((int64_t)(a2 / 32) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 & ~shl32(1, (uint8_t)((uint32_t)a2 & 0x1f));
    return;
}
