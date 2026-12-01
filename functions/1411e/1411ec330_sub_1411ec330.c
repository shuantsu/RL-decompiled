/* sub_1411ec330 @ 0x1411ec330
 * 226 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec340 __chkstk
 *   0x1411ec36c sub_1411ec980
 *   0x1411ec3ac memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ec330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec330_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec330_0) == 20, "");

// 0x1411ec330 sub_1411ec330 (226 bytes)
// likely: the result (heuristic)
int32_t sub_1411ec330(struct s_1411ec330_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    __chkstk();
    if (a1 == NULL || a1->f0x0_32 == 0x7fffffff) {
        return 0;
    }
    if ((uint32_t)sub_1411ec980(a1, 1, 0) /* likely */ == 0) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (a3 >= v1 || a3 < 0) {
        *(ptr_u *)(a1->f0x8_64 + ((int64_t)v1 << 3)) = a2;
        v2 = a1->f0x0_32 + 1;
        a1->f0x10_32 = 0;
        a1->f0x0_32 = v2;
        return v2;
    }
    v3 = a1->f0x8_64;
    v4 = (int64_t)a3 << 3;
    memmove(v3 + ((int64_t)(a3 + 1) << 3), v4 + v3, (int64_t)(v1 - a3) << 3, v3) /* likely */;
    *(ptr_u *)(v4 + a1->f0x8_64) = a2;
    v5 = a1->f0x0_32 + 1;
    a1->f0x0_32 = v5;
    a1->f0x10_32 = 0;
    return v5;
}
