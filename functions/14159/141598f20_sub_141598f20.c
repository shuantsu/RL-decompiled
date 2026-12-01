/* sub_141598f20 @ 0x141598f20
 * 146 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141598f37 sub_141598fc0
 *   0x141598f49 sub_14159ee70
 *   0x141598f7d sub_141543270
 *   0x141598fa7 sub_141543270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141598f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141598fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141598fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141598f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598f20_32) == 36, "");

struct s_141598f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598f20_33) == 36, "");

// 0x141598f20 sub_141598f20 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141598f20(struct s_141598fc0_0 *a1, void *a2)
{
    struct s_141598f20_32 *v1;
    struct s_141598f20_33 *v2;
    uint32_t v3, v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    sub_141598fc0(a1, &shadow_2);
    v1 = (struct s_141598f20_32 *)shadow_2;
    if (v1 == NULL) {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
                v1 = (struct s_141598f20_32 *)shadow_2;
            }
        } else {
            *(ptr_u *)a2 = (void *)v2 - 1;
        }
        *(uint64_u *)a2 = 0;
    } else {
        sub_14159ee70(v1, a2);
        v1 = (struct s_141598f20_32 *)shadow_2;
    }
    if (v1 == NULL || ((uint8_t)(uint64_t)v1 & 1) != 0) {
        return;
    }
    v4 = v1->f0x20_32;
    if ((v4 & 0x3fffff) == 0) {
        return;
    }
    v1->f0x20_32 = v4 - 1;
    sub_141543270(v1);
    return;
}
