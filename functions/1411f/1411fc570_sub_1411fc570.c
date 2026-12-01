/* sub_1411fc570 @ 0x1411fc570
 * 260 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc580 __chkstk
 *   0x1411fc5bc sub_1411ecbf0
 *   0x1411fc5d1 sub_1411eccb0
 *   0x1411fc5fe evp_pkey_copy_downgraded
 *   0x1411fc610 sub_1411eccf0
 *   0x1411fc637 sub_1411eccb0
 *   0x1411fc645 sub_1411fa4c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411fc570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc570_0) == 112, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fc570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc570_32) == 40, "");

// 0x1411fc570 sub_1411fc570 (260 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_1411fc570(struct s_1411fc570_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_1411fc570_32 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL && a1->f0x68_64 == 0) {
        return NULL;
    }
    if (a1->f0x60_64 == 0) {
        return v1;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x28_64;
    if ((uint32_t)sub_1411eccb0(a1->f0x38_64) == 0) {
        return NULL;
    }
    if (v2 != NULL) {
        return v2;
    }
    if ((uint32_t)evp_pkey_copy_downgraded(&shadow_0, a1) == 0) {
        return NULL;
    }
    v3 = sub_1411eccf0(a1->f0x38_64);
    v4 = (struct s_1411fc570_32 *)shadow_0;
    if ((uint32_t)v3 != 0) {
        v5 = a1->f0x28_64;
        if (v5 == 0) {
            v5 = v4->f0x20_64;
            a1->f0x28_64 = v5;
            v4->f0x20_64 = 0;
        }
        v2 = (void *)((uint32_t)sub_1411eccb0(a1->f0x38_64) == 0 ? 0 : v5);
    }
    sub_1411fa4c0(v4);
    return v2;
}
