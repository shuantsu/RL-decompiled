/* sub_140db8ad0 @ 0x140db8ad0
 * 706 bytes, 29 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db8b49 (indirect)
 *   0x140db8b77 (indirect)
 *   0x140db8bd3 QueryPerformanceCounter (import)
 *   0x140db8bdd QueryPerformanceCounter (import)
 *   0x140db8c35 (indirect)
 *   0x140db8c41 QueryPerformanceCounter (import)
 *   0x140db8c7b QueryPerformanceCounter (import)
 *   0x140db8c99 QueryPerformanceCounter (import)
 *   0x140db8ca3 QueryPerformanceCounter (import)
 *   0x140db8ce7 (indirect)
 *   0x140db8cf3 QueryPerformanceCounter (import)
 *   0x140db8d29 QueryPerformanceCounter (import)
 *   0x140db8d68 sub_1403963c0
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e3d130 u"Timed out while waiting for GPU to catch up. (500 ms)"
 *   0x141e3d1a0 u"Timed out while waiting for GPU to catch up. (500 ms)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f69fc g_1424f69fc read|write 4
 *   0x1425103dc g_1425103dc read 4
 * interface:
 *   signature: i64@rax sub_140db8ad0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140db8ad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140db8ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140db8ad0_32 * */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db8ad0_0) == 80, "");

struct s_140db8ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db8ad0_32) == 176, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140db8ad0 sub_140db8ad0 (706 bytes)
// likely: the result (heuristic)
uint64_t sub_140db8ad0(struct s_140db8ad0_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v9, v10, v11;
    bool v2;
    void *v4, *v6, *v15, *v20;
    uint64_t v5, v7, v8, v16, v17, v18, v21;
    uint32_t v12, v13;
    double v14, v19;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1425103dc == 0) {
        return 0;
    }
    v1 = a1->f0x34_32;
    v2 = a2 != 0;
    if (!v2) {
        if ((int32_t)a1->f0x38_32 >= 2) {
            v3 = 1;
            do {
                v4 = *(ptr_u *)(a1->f0x28_64 + 168);
                v5 = (int64_t)v1 << 3;
                if ((uint32_t)VCALL(v4, 29)(v4, *(uint64_u *)(a1->f0x48_64 + v5), &shadow_2, 8, 1) /* likely */ != 0) goto continue_b6;
                v6 = *(ptr_u *)(a1->f0x28_64 + 168);
                if ((uint32_t)VCALL(v6, 29)(v6, *(uint64_u *)(a1->f0x40_64 + v5), &shadow_3, 8, 1) /* likely */ == 0) {
                    v7 = shadow_2;
                    v8 = shadow_3;
                    if (v7 > v8) {
                        return v7 - v8;
                    }
                }
            continue_b6:
                v9 = a1->f0x30_32;
                v10 = v3 + 1;
                v1 = (v9 - 1 + v1) % v9;
                v3 = v10;
            } while (v3 < (int32_t)a1->f0x38_32);
        }
    }
    v11 = a1->f0x38_32;
    if (v11 <= 0 && a2 == 0) {
        return 0;
    }
    if ((uint32_t)v11 == a1->f0x30_32 || v2) {
        v12 = 1;
    } else {
        v12 = 0;
    }
    v13 = v12 ^ 1;
    QueryPerformanceCounter(local_50) /* likely */;
    QueryPerformanceCounter(local_58) /* likely */;
    v14 = (double)*(int64_u *)local_58 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    for (;;) {
        v15 = *(ptr_u *)(a1->f0x28_64 + 168);
        v16 = (int64_t)v1 << 3;
        v17 = VCALL(v15, 29)(v15, *(uint64_u *)(a1->f0x48_64 + v16), &shadow_2, 8, v13) /* likely */;
        QueryPerformanceCounter(local_58) /* likely */;
        if (!((double)*(int64_u *)local_58 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v14 > 0.5)) goto continue_140db8c6e;
        v18 = (uint64_t)u"Timed out while waiting for GPU to catch up. (500 ms)";
        sub_1403963c0(*(uint64_u *)&g_1422b1420, v18) /* likely */;
        return 0;
    continue_140db8c6e:
        if ((uint32_t)v17 != 1 || v12 == 0) {
            QueryPerformanceCounter(local_58) /* likely */;
            *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (*(uint32_u *)local_58 - *(uint32_u *)local_50);
            if ((uint32_t)v17 != 0) break;
            QueryPerformanceCounter(local_58) /* likely */;
            QueryPerformanceCounter(local_50) /* likely */;
            v19 = (double)*(int64_u *)local_50 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            do {
                v20 = *(ptr_u *)(a1->f0x28_64 + 168);
                v21 = VCALL(v20, 29)(v20, *(uint64_u *)(a1->f0x40_64 + v16), &shadow_3, 8, v13) /* likely */;
                QueryPerformanceCounter(local_50) /* likely */;
                if ((double)*(int64_u *)local_50 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v19 > 0.5) {
                    v18 = (uint64_t)u"Timed out while waiting for GPU to catch up. (500 ms)";
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, v18) /* likely */;
                    return 0;
                }
            } while ((uint32_t)v21 == 1 && v12 != 0);
            QueryPerformanceCounter(local_50) /* likely */;
            *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (*(uint32_u *)local_50 - *(uint32_u *)local_58);
            if ((uint32_t)v21 != 0) break;
            v7 = shadow_2;
            v8 = shadow_3;
            if (v7 <= v8) break;
            return v7 - v8;
        }
    }
    return 0;
}
