/* sub_1415e46a0 @ 0x1415e46a0
 * 222 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e46b9 sub_1403cd120
 *   0x1415e4700 sub_141543270
 *   0x1415e4725 sub_1415e32f0
 *   0x1415e4757 sub_141543270
 *   0x1415e4769 sub_14157ac90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415e46a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e46a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1403cd120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e46a0_0) == 72, "");

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e46a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e46a0_32) == 36, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415e46a0 sub_1415e46a0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1415e46a0(struct s_1415e46a0_0 *a1, void *a2)
{
    struct s_1415e46a0_32 *v1, *v2, *v5, *v6;
    uint32_t v3, v7;
    uint64_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415e46a0_32 *)sub_1403cd120(a1->f0x40_64);
    if (v1 == NULL) {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v2 & 1) != 0) {
            *(ptr_u *)a2 = (void *)v2 - 1;
            *(ptr_u *)a2 = v1;
            return;
        }
        v3 = v2->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            v2->f0x20_32 = v3 - 1;
            sub_141543270(v2);
        }
        *(uint64_u *)a2 = 0;
        return;
    }
    v4 = sub_1415e32f0(shadow_0, a1->f0x28_64);
    v5 = *(ptr_u *)a2;
    v6 = *(ptr_u *)v4;
    if (v6 == v5) {
        sub_14157ac90(*(uint64_u *)a2 + 64, v1);
        return;
    }
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v7 = v5->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v5->f0x20_32 = v7 - 1;
                sub_141543270(v5);
            }
        } else {
            *(ptr_u *)a2 = (void *)v5 - 1;
        }
    }
    *(ptr_u *)a2 = v6;
    sub_14157ac90(*(uint64_u *)a2 + 64, v1);
    return;
}
