/* sub_1405dd280 @ 0x1405dd280
 * 274 bytes, 21 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dd2c6 sub_1405e1820
 *   0x1405dd2f0 sub_140601300
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1d8 g_1424fa1d8 read|arg 8
 *   0x1424fa1e0 g_1424fa1e0 read 4
 * interface:
 *   signature: void sub_1405dd280(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405dd280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd280_0) == 312, "");

struct s_1405dd280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405dd280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd280_32) == 88, "");

struct s_1405dd280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405dd280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd280_33) == 136, "");

// 0x1405dd280 sub_1405dd280 (274 bytes)
// likely: that there is no result (heuristic)
void sub_1405dd280(struct s_1405dd280_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v11;
    struct s_1405dd280_32 *v2;
    struct s_1405dd280_33 *v5;
    int32_t v6, v9, v10;
    void *v7, *v8;

    if (a2 < 1) {
        return;
    }
    v1 = (int64_t)a2 << 5;
    v2 = *(ptr_u *)(a1->f0x130_64 + v1 + 8);
    if (v2 == NULL) {
        v3 = sub_1405e1820(&g_1424fa1d8, a1->f0x88_64, a1, a3);
        *(uint64_u *)(v1 + a1->f0x130_64 + 8) = v3;
        return;
    }
    if (a3 == 0) {
        return;
    }
    v4 = sub_140601300();
    if (v4 != 0) {
        v5 = (struct s_1405dd280_33 *)v2->f0x50_64;
        if (v5 == NULL) {
            return;
        }
        while ((uint64_t)v5 != v4) {
            v5 = (struct s_1405dd280_33 *)v5->f0x80_64;
            if (v5 == NULL) {
                return;
            }
        }
    }
    if (a1->f0x88_64 == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_1424fa1e0;
    if (v6 < 1) {
        return;
    }
    v7 = *(ptr_u *)&g_1424fa1d8;
    v8 = v7;
    v9 = 0;
    while (*(uint64_u *)v8 != (uint64_t)v2) {
        v10 = v9 + 1;
        if (v10 >= v6) {
            return;
        }
        v8 = v8 + 16;
        v9 = v10;
    }
    if (v9 != -1) {
        v11 = (uint64_t)v7 + ((int64_t)v9 << 4) + 8;
        if (*(uint32_u *)v11 == 2) {
            *(uint32_u *)v11 = 1;
        }
    }
    return;
}
