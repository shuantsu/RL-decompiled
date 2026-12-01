/* sub_14180ccd0 @ 0x14180ccd0
 * 416 bytes, 13 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe160, unwind sub_1419fe170, unwind sub_1419fe180
 * calls:
 *   0x14180cd47 sub_141753760
 *   0x14180cd5e sub_141722ab0
 *   0x14180cd7c (indirect)
 *   0x14180cdb1 (indirect)
 *   0x14180cdfb sub_14180dd00
 *   0x14180ce36 QueryPerformanceFrequency (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423acb70 g_1423acb70 write 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180ccd0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180ccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ccd0_0) == 120, "");

// 0x14180ccd0 sub_14180ccd0 (416 bytes)
// likely: the result (heuristic)
struct s_14180ccd0_0 *sub_14180ccd0(struct s_14180ccd0_0 *a1)
{
    void *v1, *v5, *v9;
    uint64_t v2, v4, v6, v7, v10, v11, v12;
    uint32_t v3, v13, v14;
    int64_t v8;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    local_28 = 0xfffffffffffffffe;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x70_64 = 0;
    shadow_1 = 0;
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x38_64;
    v3 = (uint32_t)(((uint64_t)v1 - v2) >> 2);
    if (v3 > 99) {
        if (v3 >= 101) {
            sub_141722ab0((void *)a1 + 56, v2 + 400, v1);
        }
    } else {
        sub_141753760((void *)a1 + 56, v1, 100 - v3, &shadow_1);
    }
    v4 = a1->f0x38_64;
    if (v4 == a1->f0x40_64) {
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
        }
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
    }
    v6 = a1->f0x40_64;
    if (a1->f0x48_64 > v6) {
        v7 = a1->f0x38_64;
        v8 = v6 - v7;
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = VCALL(v9, 4)(v9, v7, (uint64_t)(uint32_t)((uint64_t)v8 >> 2) << 2) /* likely */;
        a1->f0x38_64 = v10;
        v11 = v10 + (v8 >> 2 << 2);
        a1->f0x40_64 = v11;
        a1->f0x48_64 = v11;
    }
    v12 = a1->f0x10_64;
    if (a1->f0x18_64 <= v12) {
        v13 = (((int64_t)(v12 - a1->f0x8_64) / 56) << 1) + 2;
        sub_14180dd00((void *)a1 + 8, v13);
    }
    a1->f0x10_64 = a1->f0x10_64 + 56;
    v14 = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 56) - 1;
    *(uint32_u *)a1->f0x38_64 = v14;
    a1->f0x68_64 = a1->f0x38_64;
    QueryPerformanceFrequency(&shadow_0, v14) /* likely */;
    *(uint64_u *)&g_1423acb70 = (int64_t)shadow_0 / 1000000;
    return a1;
}
