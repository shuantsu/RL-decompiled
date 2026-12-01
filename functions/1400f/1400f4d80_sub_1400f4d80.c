/* sub_1400f4d80 @ 0x1400f4d80
 * 602 bytes, 25 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400f4720; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400f4e50 free (import)
 *   0x1400f4f11 free (import)
 *   0x1400f4fc7 free (import)
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: void sub_1400f4d80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f4d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4d80_1) == 200, "");

// 0x1400f4d80 sub_1400f4d80 (602 bytes)
// likely: that there is no result (heuristic)
void sub_1400f4d80(uint64_t a1, struct s_1400f4d80_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30;

    a2->f0xa0_64 = (uint64_t)&g_141fff7e0;
    v1 = a2->f0xb0_64;
    v2 = a2->f0xb8_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0xc0_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    a2->f0x30_64 = (uint64_t)&g_142002818;
    a2->f0x68_64 = (uint64_t)&g_141fff7e0;
    v11 = a2->f0x78_64;
    v12 = a2->f0x80_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)a2->f0x88_64;
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    a2->f0x38_64 = (uint64_t)&g_141fff7e0;
    v21 = a2->f0x48_64;
    v22 = a2->f0x50_64;
    v23 = v21 < v22 ? v21 : v22;
    v24 = (void *)a2->f0x58_64;
    if (v23 == 0) {
        free(v24) /* likely */;
        return;
    }
    v25 = v24 + (v23 << 3);
    v26 = v23 & 7;
    if (v26 == 0) {
        v27 = v23;
    } else {
        v28 = 0;
        do {
            v25 = v25 - 8;
            *(uint64_u *)v25 = 0;
            v28 = v28 + 1;
        } while (v26 != v28);
        v27 = v23 - v28;
    }
    if (v23 - 1 >= 7) {
        v29 = 0;
        do {
            v30 = v25 + (v29 << 3);
            *(uint64_u *)(v30 - 8) = 0;
            *(uint64_u *)(v30 - 16) = 0;
            *(uint64_u *)(v30 - 24) = 0;
            *(uint64_u *)(v30 - 32) = 0;
            *(uint64_u *)(v30 - 40) = 0;
            *(uint64_u *)(v30 - 48) = 0;
            *(uint64_u *)(v30 - 56) = 0;
            *(uint64_u *)(v30 - 64) = 0;
            v29 = v29 - 8;
        } while (-v27 != v29);
    }
    free(v24) /* likely */;
    return;
}
