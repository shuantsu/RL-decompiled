/* sub_14159ed50 @ 0x14159ed50
 * 146 bytes, 16 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159ed6e sub_14163d610
 *   0x14159edd0 sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159ed50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159ed50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159ed50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ed50_0) == 104, "");

struct s_14159ed50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ed50_32) == 110, "");

struct s_14163d610_0; /* likely: accessed elsewhere (types.h) */

struct s_14159ed50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ed50_33) == 110, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14159ed50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ed50_34) == 36, "");

// 0x14159ed50 sub_14159ed50 (146 bytes)
// likely: that there is no result (heuristic)
void sub_14159ed50(struct s_14159ed50_0 *a1, void *a2)
{
    struct s_14159ed50_32 *v1;
    struct s_14163d610_0 *v2;
    struct s_14159ed50_33 *v3;
    void *v4;
    struct s_14157ac90_1 *v5;
    struct s_14159ed50_34 *v6;
    uint32_t v7;

    v1 = (struct s_14159ed50_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    } else {
        v2 = NULL;
    }
    v3 = (struct s_14159ed50_33 *)sub_14163d610(v2);
    if (v3 != NULL) {
        v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
        v5 = *(ptr_u *)(v4 + 16);
        if (v5 == NULL) {
            v5 = *(ptr_u *)(v4 + 8);
        }
        if (((uint8_t)(uint64_t)v5 & 1) != 0) {
            v5 = (void *)v5 - 1;
        }
        sub_14157ac90(a2, v5); return;
    }
    v6 = *(ptr_u *)a2;
    if (v6 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v6 - 1;
        *(uint64_u *)a2 = 0;
        return;
    }
    v7 = v6->f0x20_32;
    if ((v7 & 0x3fffff) != 0) {
        v6->f0x20_32 = v7 - 1;
        sub_141543270(v6);
    }
    *(uint64_u *)a2 = 0;
    return;
}
