/* sub_1403a8c60 @ 0x1403a8c60
 * 386 bytes, 25 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a8d83 (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142471e90 g_142471e90 read|write 4
 *   0x142471e94 g_142471e94 read|write 4
 *   0x1424f1f80 g_1424f1f80 read 8
 *   0x1424f1f88 g_1424f1f88 read 4
 * interface:
 *   signature: void sub_1403a8c60()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a8c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8c60_32) == 348, "");

struct s_1403a8c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8c60_33) == 24, "");

struct s_1403a8c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8c60_34) == 364, "");

// 0x1403a8c60 sub_1403a8c60 (386 bytes)
// likely: that there is no result (heuristic)
void sub_1403a8c60(void)
{
    int32_t v1, v2, v4, v7, v11, v12, v15, v18, v22, v23;
    uint64_t v3, v6, v8, v14, v17, v19;
    struct s_1403a8c60_32 *v5;
    void *v9, *v20, *v21;
    struct s_1403a8c60_33 *v10;
    uint32_t v13;
    struct s_1403a8c60_34 *v16;

    v1 = *(uint32_u *)&g_1424f1f88;
    if (*(uint32_u *)&g_142471e90 == 0) {
        v2 = v1;
    } else if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = v1;
        do {
            v5 = *(ptr_u *)(v3 + *(uint64_u *)&g_1424f1f80);
            if ((int32_t)v5->f0x158_32 < 1) goto continue_b10;
            v6 = 0;
            v7 = 0;
            do {
                v8 = v5->f0x150_64 + v6;
                v9 = (void *)(v8 + 32);
                v10 = *(ptr_u *)v9;
                if (v10 != NULL && (v10->f0x10_64 & 0x400000000000000) == 0) {
                    *(uint64_u *)v9 = 0;
                }
                *(uint64_u *)(v8 + 40) = 0;
                v11 = v7 + 1;
                *(uint32_u *)(v8 + 48) = 0xffffffff;
                v6 = v6 + 56;
                v7 = v11;
            } while (v7 < (int32_t)v5->f0x158_32);
            v2 = *(uint32_u *)&g_1424f1f88;
        continue_b10:
            v12 = v4 + 1;
            v3 = v3 + 8;
            v4 = v12;
        } while (v4 < v2);
    }
    v13 = *(uint32_u *)&g_142471e94;
    *(uint32_u *)&g_142471e90 = 0;
    if (v13 == 0) {
        *(uint32_u *)&g_142471e94 = 0;
        return;
    }
    if (v2 < 1) {
        *(uint32_u *)&g_142471e94 = 0;
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14 + *(uint64_u *)&g_1424f1f80);
        if ((int32_t)v16->f0x168_32 < 1) goto continue_b21;
        v17 = 0;
        v18 = 0;
        do {
            v19 = v16->f0x160_64 + v17;
            v20 = (void *)(v19 + 64);
            v21 = *(ptr_u *)v20;
            if (v21 != NULL && (*(uint8_t *)(v19 + 76) & 1) != 0) {
                VCALL(v21, 11)(v21, 0, 0xffffffff) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v22 = v18 + 1;
            v17 = v17 + 120;
            v18 = v22;
        } while (v18 < (int32_t)v16->f0x168_32);
        v2 = *(uint32_u *)&g_1424f1f88;
    continue_b21:
        v23 = v15 + 1;
        v14 = v14 + 8;
        v15 = v23;
    } while (v15 < v2);
    *(uint32_u *)&g_142471e94 = 0;
    return;
}
