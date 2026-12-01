/* sub_1407ea8a0 @ 0x1407ea8a0
 * 329 bytes, 15 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ea956 sub_140324820
 *   0x1407ea96c sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ea8a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ea8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1407ea8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea8a0_0) == 32, "");

struct s_1407ea8a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407ea8a0_32) == 76, "");

// 0x1407ea8a0 sub_1407ea8a0 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1407ea8a0(struct s_1407ea8a0_0 *a1)
{
    struct s_1407ea8a0_32 *v1;
    int32_t v2, v3, v9;
    void *v4, *v5, *v7, *v14, *v16;
    uint64_t v6, v10, v12, v13, v15, v17, v19, v20;
    uint32_t v8, v11, v18;

    v1 = (struct s_1407ea8a0_32 *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    v3 = v1->f0x48_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x0_64;
        v5 = v4 + (int64_t)v2 * 72;
        v6 = v1->f0x40_64;
        v7 = (void *)(((v6 == 0 ? (uint64_t)v1 + 56 : 0) | v6) + ((*(int32_u *)(v5 + 68) & ((int64_t)v3 - 1)) << 2));
        v8 = *(uint32_u *)v7;
        if (v8 != -1) {
            v9 = v8;
            for (;;) {
                if (v9 == v2) break;
                v10 = v9;
                v7 = v4 + ((v10 + ((v10 + 1) << 3)) << 3);
                v11 = *(uint32_u *)v7;
                if (v11 == -1) goto L_b7;
                v9 = v11;
            }
            *(uint32_u *)v7 = *(uint32_u *)(v5 + 64);
        }
    }
L_b7:
    v12 = (int64_t)v2 * 72;
    v13 = v1->f0x0_64 + v12;
    *(uint64_u *)(v13 + 40) = 0;
    v14 = (void *)(v13 + 32);
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        *(uint64_u *)v14 = 0;
    }
    *(uint64_u *)(v13 + 24) = 0;
    v16 = (void *)(v13 + 16);
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        *(uint64_u *)v16 = 0;
    }
    if ((int32_t)v1->f0x34_32 < 1) {
        v18 = 0xffffffff;
    } else {
        v18 = v1->f0x30_32;
    }
    *(uint32_u *)(v12 + v1->f0x0_64) = v18;
    v1->f0x30_32 = v2;
    v1->f0x34_32 = v1->f0x34_32 + 1;
    v19 = v1->f0x20_64;
    v20 = ((v19 == 0 ? (uint64_t)v1 + 16 : 0) | v19) + ((int64_t)(v2 / 32) << 2);
    *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v2 & 0x1f));
    a1->f0x10_32 = 0xffffffff;
    return;
}
