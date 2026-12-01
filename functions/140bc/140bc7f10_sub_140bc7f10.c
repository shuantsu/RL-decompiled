/* sub_140bc7f10 @ 0x140bc7f10
 * 187 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc7f24 sub_140307700
 *   0x140bc7f79 sub_140bc2470
 *   0x140bc7faf sub_140bc7c50
 *   0x140bc7fba sub_140bcb440
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc7f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc7c50_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc7f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7f10_0) == 244, "");

struct s_140bc7f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7f10_32) == 112, "");

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc7f10 sub_140bc7f10 (187 bytes)
// likely: that there is no result (heuristic)
void sub_140bc7f10(struct s_140bc7f10_0 *a1, void *a2, struct s_140bc7c50_2 *a3)
{
    struct s_140bc7f10_32 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_140bc7f10_32 *)sub_140307700((void *)a1 + 104, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0xe8_64;
    v3 = ((int64_t)(int32_t)a1->f0xf0_32 << 5) + (uint64_t)v2;
    while ((uint64_t)v2 != v3) {
        if (*(uint64_u *)v2 == (uint64_t)a3 || *(uint64_u *)(v2 + 8) == (uint64_t)a3) {
            *(uint64_u *)(v2 + 8) = 0;
            *(uint64_u *)v2 = 0;
        }
        v2 = v2 + 32;
    }
    if ((uint64_t)a3 == v1->f0x68_64) {
        sub_140bc2470(a1, v1);
        return;
    }
    local_28 = (uint64_t)a1 + 200;
    local_20 = a1->f0xe0_32;
    local_18 = (uint64_t)a1;
    sub_140bc7c50(a1, v1, a3, &local_28);
    sub_140bcb440(local_18);
    return;
}
