/* sub_1413b3cb0 @ 0x1413b3cb0
 * 308 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3cf0 sub_1413b3f00
 *   0x1413b3d37 sub_1413b3f00
 *   0x1413b3dad sub_14137f310
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b3cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b3cb0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413b3cb0_0) == 104, "");

struct s_1413b3cb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3cb0_1) == 16, "");

// 0x1413b3cb0 sub_1413b3cb0 (308 bytes)
// likely: the result (heuristic)
int32_t sub_1413b3cb0(struct s_1413b3cb0_0 *a1, struct s_1413b3cb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12;
    void *v5, *v13;
    int32_t v11;
    uint32_t local_18;

    v1 = a1->f0x50_32;
    v2 = a1->f0x54_32 - v1;
    a1->f0x29_8 = 0;
    v3 = v2 + a1->f0x4c_32;
    if ((int32_t)(v1 - a1->f0x4c_32) <= 1) {
        sub_1413b3f00(a1, 2);
    }
    v4 = a1->f0x4c_32;
    v5 = (void *)a1->f0x60_64;
    v6 = v4 + 2;
    v7 = ((uint32_t)*(uint8_t *)(v5 + (v4 + 1)) << 8) | *(uint8_t *)(v5 + v4);
    a1->f0x4c_32 = v6;
    v8 = v7 & 0x3f;
    v9 = v7 >> 6;
    if (v8 != 63) {
        v10 = v8;
    } else {
        v11 = a1->f0x50_32 - v6;
        a1->f0x29_8 = 0;
        if (v11 <= 3) {
            sub_1413b3f00(a1, v8 - 59);
        }
        v12 = a1->f0x4c_32;
        v13 = (void *)a1->f0x60_64;
        v10 = ((*(uint8_t *)(v13 + (v12 + 1)) | ((((uint32_t)*(uint8_t *)(v13 + (v12 + 3)) << 8) | *(uint8_t *)(v13 + (v12 + 2))) << 8)) << 8) | *(uint8_t *)(v13 + v12);
        a1->f0x4c_32 = v12 + 4;
    }
    a2->f0x4_32 = v3;
    a2->f0x0_32 = v9;
    a2->f0x8_32 = v10;
    a2->f0xc_32 = a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32;
    if ((a1->f0x18_8 & 1) != 0) {
        local_18 = v3;
        sub_14137f310();
    }
    *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x48_32 << 2) + 64) = a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32 + v10;
    a1->f0x48_32 = a1->f0x48_32 + 1;
    return v9;
}
