/* sub_14013f460 @ 0x14013f460
 * 422 bytes, 23 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14013ed70; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14013f49f (indirect)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006fb0 g_142006fb0 stored
 * interface:
 *   signature: void sub_14013f460(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013f460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[25];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[14];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[41];
    uint8_t f0x91_8;
    uint8_t _pad_0x92[14];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f460_1) == 200, "");

// 0x14013f460 sub_14013f460 (422 bytes)
// likely: that there is no result (heuristic)
void sub_14013f460(uint64_t a1, struct s_14013f460_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    void *v1, *v5, *v6, *v11, *v15, *v16, *v21;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20;

    *(uint128_u *)((void *)a2 + 288) = xmm6;
    a2->f0x20_64 = (uint64_t)&g_142006fb0;
    v1 = (void *)a2->f0xc0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = a2->f0xa0_64;
    v3 = a2->f0xa8_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)a2->f0xb0_64;
    if ((uint64_t)a2 + 112 == (uint64_t)v5) {
        a2->f0x91_8 = 0;
        if (v4 != 0) {
            v6 = v5 + v4;
            v7 = v4 & 7;
            if (v7 == 0) {
                v8 = v4;
            } else {
                v9 = 0;
                do {
                    v6 = v6 - 1;
                    *(uint8_t *)v6 = 0;
                    v9 = v9 + 1;
                } while (v7 != v9);
                v8 = v4 - v9;
            }
            if (v4 - 1 >= 7) {
                v10 = 0;
                do {
                    v11 = v6 + v10;
                    *(uint8_t *)(v11 - 1) = 0;
                    *(uint8_t *)(v11 - 2) = 0;
                    *(uint8_t *)(v11 - 3) = 0;
                    *(uint8_t *)(v11 - 4) = 0;
                    *(uint8_t *)(v11 - 5) = 0;
                    *(uint8_t *)(v11 - 6) = 0;
                    *(uint8_t *)(v11 - 7) = 0;
                    *(uint8_t *)(v11 - 8) = 0;
                    v10 = v10 - 8;
                } while (-v8 != v10);
            }
        }
    }
    v12 = a2->f0x50_64;
    v13 = a2->f0x58_64;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)a2->f0x60_64;
    if ((uint64_t)a2 + 48 != (uint64_t)v15) {
        return;
    }
    a2->f0x41_8 = 0;
    if (v14 == 0) {
        return;
    }
    v16 = v15 + v14;
    v17 = v14 & 7;
    if (v17 == 0) {
        v18 = v14;
    } else {
        v19 = 0;
        do {
            v16 = v16 - 1;
            *(uint8_t *)v16 = 0;
            v19 = v19 + 1;
        } while (v17 != v19);
        v18 = v14 - v19;
    }
    if (v14 - 1 >= 7) {
        v20 = 0;
        do {
            v21 = v16 + v20;
            *(uint8_t *)(v21 - 1) = 0;
            *(uint8_t *)(v21 - 2) = 0;
            *(uint8_t *)(v21 - 3) = 0;
            *(uint8_t *)(v21 - 4) = 0;
            *(uint8_t *)(v21 - 5) = 0;
            *(uint8_t *)(v21 - 6) = 0;
            *(uint8_t *)(v21 - 7) = 0;
            *(uint8_t *)(v21 - 8) = 0;
            v20 = v20 - 8;
        } while (-v18 != v20);
    }
    return;
}
