/* sub_14139bfc0 @ 0x14139bfc0
 * 485 bytes, 14 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139c003 sub_1413b3f00
 *   0x14139c045 sub_1413b3f00
 *   0x14139c086 sub_1413b3f00
 *   0x14139c0af sub_1413741b0
 *   0x14139c0bf sub_1413b4e50
 *   0x14139c101 sub_14137f310
 *   0x14139c14b sub_14139cf00
 *   0x14139c161 sub_14137b5a0
 *   0x14139c189 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139bfc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139bfc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14139bfc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139bfc0_0) == 1056, "");

struct s_14139bfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139bfc0_32) == 104, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139bfc0 sub_14139bfc0 (485 bytes)
// likely: that there is no result (heuristic)
void sub_14139bfc0(struct s_14139bfc0_0 *a1)
{
    struct s_14139bfc0_32 *v1;
    int32_t v2, v6, v12;
    uint32_t v3, v5, v7, v8, v10, v13, v22;
    void *v4, *v9, *v14, *v20, *v21, *v23;
    uint16_t v11;
    uint8_t v15, v16;
    uint64_t v17, v18;
    struct s_14137b5a0_0 *v19;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14139bfc0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = v3 + 2;
    v6 = v1->f0x50_32 - v5;
    v7 = (((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) | 0x500) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v5;
    v1->f0x29_8 = 0;
    if (v6 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v8 = v1->f0x4c_32;
    v9 = (void *)v1->f0x60_64;
    v10 = v8 + 2;
    v11 = ((uint16_t)*(uint8_t *)(v9 + (v8 + 1)) << 8) | *(uint8_t *)(v9 + v8);
    v1->f0x4c_32 = v10;
    v12 = v1->f0x50_32 - v10;
    v1->f0x29_8 = 0;
    if (v12 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v13 = v1->f0x4c_32;
    v14 = (void *)v1->f0x60_64;
    v15 = *(uint8_t *)(v14 + (v13 + 1));
    v16 = *(uint8_t *)(v14 + v13);
    v1->f0x4c_32 = v13 + 2;
    sub_1413741b0(&shadow_1);
    sub_1413b4e50(v1, &shadow_1);
    v17 = shadow_1 & 0xfffffffffffffffc;
    local_48 = ((uint32_t)v15 << 8) | v16;
    local_50 = v17 + 12;
    local_58 = v11;
    sub_14137f310();
    v18 = shadow_1;
    shadow_0 = v7;
    sub_14139cf00(&local_38, a1, &shadow_0, (v18 & 0xfffffffffffffffc) + 12, &g_141f45ceb, v11, 0, 0);
    if (local_38 == 0) {
        v19 = (struct s_14137b5a0_0 *)local_30;
        if (v19 != NULL) {
            sub_14137b5a0(v19);
        }
    }
    v20 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14251f348;
        VCALL(v23, 12)(v23, v20) /* likely */;
    }
    return;
}
