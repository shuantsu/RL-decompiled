/* sub_1413ef370 @ 0x1413ef370
 * 320 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ef39d sub_1413f0470
 *   0x1413ef3bd (indirect)
 *   0x1413ef3d6 (indirect)
 *   0x1413ef3f2 sub_1413efe20
 *   0x1413ef438 (indirect)
 *   0x1413ef450 (indirect)
 *   0x1413ef46f (indirect)
 *   0x1413ef487 (indirect)
 *   0x1413ef498 sub_1413ef5c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ef370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ef370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef370_32) == 16, "");

struct s_1413ef370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef370_33) == 16, "");

struct s_1413ef370_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef370_34) == 16, "");

// 0x1413ef370 sub_1413ef370 (320 bytes)
// likely: that there is no result (heuristic)
void sub_1413ef370(void *a1, void *a2, void *a3)
{
    struct s_1413ef370_32 *v1, *v9;
    bool v2, v10;
    uint64_t v3, v11;
    uint32_t v4, v14, v17;
    void *v5, *v6, *v12, *v15, *v16, *v18, *v19;
    struct s_1413ef370_33 *v7;
    int64_t v8;
    struct s_1413ef370_34 *v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a3;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    }
    v3 = sub_1413f0470(shadow_0, v1);
    if (!v2) {
        v4 = v1->f0x0_32;
        v1->f0x0_32 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v1->f0x8_64) /* likely */;
            v1->f0x8_64 = 0;
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v1) /* likely */;
        }
    }
    v7 = *(ptr_u *)a1;
    if (v7 == NULL) {
        sub_1413ef5c0(a1, a2, a3, v3);
        return;
    }
    v8 = sub_1413efe20(a1, a3, v7->f0x8_64 & v3);
    if (v8 < 0) {
        sub_1413ef5c0(a1, a2, a3, v3);
        return;
    }
    v9 = *(ptr_u *)a3;
    v10 = v9 == NULL;
    if (!v10) {
        v9->f0x0_32 = v9->f0x0_32 + 1;
    }
    v11 = *(uint64_u *)a1 + v8 * 24;
    if (!v10) {
        v9->f0x0_32 = v9->f0x0_32 + 1;
    }
    v12 = (void *)(v11 + 32);
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x0_32;
        v13->f0x0_32 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13->f0x8_64) /* likely */;
            v13->f0x8_64 = 0;
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
        }
    }
    *(ptr_u *)v12 = v9;
    if (v10) {
        return;
    }
    v17 = v9->f0x0_32;
    v9->f0x0_32 = v17 - 1;
    if (v17 != 1) {
        return;
    }
    v18 = *(ptr_u *)&g_14251f348;
    VCALL(v18, 12)(v18, v9->f0x8_64) /* likely */;
    v9->f0x8_64 = 0;
    v19 = *(ptr_u *)&g_14251f348;
    VCALL(v19, 12)(v19, v9) /* likely */;
    return;
}
