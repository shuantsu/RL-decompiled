/* sub_14157f820 @ 0x14157f820
 * 184 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157f873 sub_14163cf10
 *   0x14157f888 sub_14163b650
 *   0x14157f899 sub_14165a770
 *   0x14157f8b8 sub_141650600
 *   0x14157f8c8 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157f820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165a770_1; /* likely: accessed elsewhere (types.h) */

struct s_14157f820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157f820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f820_0) == 48, "");

struct s_14157f820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163b650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f820_32) == 136, "");

struct s_14163b650_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x14157f820 sub_14157f820 (184 bytes)
// likely: that there is no result (heuristic)
void sub_14157f820(struct s_14157f820_0 *a1, struct s_14165a770_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14163b650_0 *v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)a3;
    local_28 = 0;
    local_20 = 0;
    v2 = *(ptr_u *)v1;
    local_38 = (uint64_t)v2;
    if (v2 == NULL) {
        local_30 = 0;
    } else {
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(v2 + v3) != 0);
        local_30 = v3;
    }
    v4 = *(ptr_u *)(a1->f0x28_64 + 128);
    if ((uint8_t)sub_14163b650(v4, &local_38, sub_14163cf10(v4), &local_28) != 0) {
        sub_14165a770(&local_28, a2);
    }
    v5 = local_28;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
