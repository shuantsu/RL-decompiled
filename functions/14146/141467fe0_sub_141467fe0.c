/* sub_141467fe0 @ 0x141467fe0
 * 205 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146801b (indirect)
 *   0x141468046 sub_141374040
 *   0x14146806e sub_141467150
 *   0x141468093 (indirect)
 *   0x1414680a0 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141467fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141467fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467fe0_0) == 296, "");

struct class_1420167b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141467fe0 sub_141467fe0 (205 bytes)
// likely: that there is no result (heuristic)
void sub_141467fe0(struct s_141467fe0_0 *a1, void *a2, struct class_1420167b8 *a3)
{
    void *v1, *v3, *v4, *v5, *v7;
    uint64_t v2;
    uint32_t v6;
    struct s_14135f720_0 *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0x120_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        shadow_0 = 2;
        v2 = VCALL(v1, 14)(v1, a1, 8, &shadow_0) /* likely */;
        if (v2 != 0) {
            *(uint64_u *)v2 = 0;
        }
        a1->f0x120_64 = v2;
    }
    if (a3 != NULL) {
        a3->f0x8_32 = a3->f0x8_32 + 1;
    }
    shadow_3 = (uint64_t)a3;
    sub_141374040(&shadow_2, a2);
    v3 = (void *)a1->f0x120_64;
    local_28 = (uint64_t)&shadow_2;
    local_20 = (uint64_t)&shadow_3;
    sub_141467150(v3, v3, &local_28);
    v4 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    v8 = (struct s_14135f720_0 *)shadow_3;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    return;
}
