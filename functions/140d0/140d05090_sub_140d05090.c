/* sub_140d05090 @ 0x140d05090
 * 167 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d050d3 sub_14135f680
 *   0x140d050fe sub_140cf88d0
 *   0x140d0511d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d05090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cf88d0_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140cf88d0_3; /* likely: accessed elsewhere (types.h) */

struct s_140d05090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d05090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05090_0) == 104, "");

struct s_140d05090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05090_32) == 72, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140d05090 sub_140d05090 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140d05090(struct s_140d05090_0 *a1, struct s_140cf88d0_3 *a2, uint64_t a3)
{
    struct s_140d05090_32 *v1;
    struct s_14135f680_0 *v2;
    void *v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d05090_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (struct s_14135f680_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            local_28 = 0;
            *(uint32_u *)local_20 = 133;
            local_18 = 0;
            sub_14135f680(v2);
            shadow_0 = v1->f0x40_64;
            sub_140cf88d0(&shadow_0, a1, local_38, a2, a3, 1);
            if ((*(uint8_t *)local_20 & 0x40) != 0) {
                v3 = (void *)local_28;
                VCALL(v3, 2)(v3, local_38, local_18) /* likely */;
            }
        }
    }
    return;
}
