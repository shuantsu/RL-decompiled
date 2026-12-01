/* sub_1413b3df0 @ 0x1413b3df0
 * 243 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3e16 sub_1413b3f00
 *   0x1413b3e5d sub_1413b3f00
 *   0x1413b3eb7 sub_14137f310
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b3df0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b3df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[16];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[30];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3df0_0) == 104, "");

// 0x1413b3df0 sub_1413b3df0 (243 bytes)
// likely: the result (heuristic)
int32_t sub_1413b3df0(struct s_1413b3df0_0 *a1)
{
    int32_t v1, v8;
    uint32_t v2, v4, v5, v6, v7, v9;
    void *v3, *v10;

    v1 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v1 <= 1) {
        sub_1413b3f00(a1, 2);
    }
    v2 = a1->f0x4c_32;
    v3 = (void *)a1->f0x60_64;
    v4 = v2 + 2;
    v5 = ((uint32_t)*(uint8_t *)(v3 + (v2 + 1)) << 8) | *(uint8_t *)(v3 + v2);
    a1->f0x4c_32 = v4;
    v6 = v5 & 0x3f;
    if (v6 != 63) {
        v7 = v6;
    } else {
        v8 = a1->f0x50_32 - v4;
        a1->f0x29_8 = 0;
        if (v8 <= 3) {
            sub_1413b3f00(a1, v6 - 59);
        }
        v9 = a1->f0x4c_32;
        v10 = (void *)a1->f0x60_64;
        v7 = ((*(uint8_t *)(v10 + (v9 + 1)) | ((((uint32_t)*(uint8_t *)(v10 + (v9 + 3)) << 8) | *(uint8_t *)(v10 + (v9 + 2))) << 8)) << 8) | *(uint8_t *)(v10 + v9);
        a1->f0x4c_32 = v9 + 4;
    }
    if ((a1->f0x18_8 & 1) != 0) {
        sub_14137f310();
    }
    *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x48_32 << 2) + 64) = a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32 + v7;
    a1->f0x48_32 = a1->f0x48_32 + 1;
    return v5 >> 6;
}
