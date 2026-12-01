/* sub_1409b8090 @ 0x1409b8090
 * 269 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b80de sub_140324c10
 *   0x1409b810f sub_1402d7bd0
 *   0x1409b8134 sub_140324c10
 *   0x1409b814e memset (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffca0 g_1424ffca0 read 4
 * interface:
 *   signature: void sub_1409b8090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b8090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b8090_0) == 136, "");

struct s_1409b8090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b8090_32) == 96, "");

// 0x1409b8090 sub_1409b8090 (269 bytes)
// likely: that there is no result (heuristic)
void sub_1409b8090(struct s_1409b8090_0 *a1)
{
    int32_t v1, v3, v4, v5, v6, v10, v13;
    uint64_t v2, v7, v8, v9;
    struct s_1409b8090_32 *v11;
    void *v12;

    v1 = *(uint32_u *)&g_1424ffca0;
    a1->f0x80_32 = 0;
    if (a1->f0x84_32 != (uint32_t)v1) {
        a1->f0x84_32 = v1;
        v2 = a1->f0x78_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x78_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v3 = *(uint32_u *)&g_1424ffca0;
    v4 = a1->f0x80_32;
    v5 = a1->f0x84_32;
    v6 = v4 + v3;
    a1->f0x80_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        a1->f0x84_32 = v7;
        v8 = a1->f0x78_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x78_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    memset(a1->f0x78_64 + ((int64_t)v4 << 3), 0, (int64_t)v3 << 3) /* likely */;
    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v9 + a1->f0x68_64);
        v12 = (void *)v11->f0x58_64;
        if (v12 != NULL) {
            *(ptr_u *)(a1->f0x78_64 + ((int64_t)*(int32_u *)v12 << 3)) = v11;
        }
        v13 = v10 + 1;
        v9 = v9 + 8;
        v10 = v13;
    } while (v10 < (int32_t)a1->f0x70_32);
    return;
}
