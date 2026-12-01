/* sub_140c3a3b0 @ 0x140c3a3b0
 * 216 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3a3e9 (indirect)
 *   0x140c3a401 (indirect)
 *   0x140c3a416 sub_1403c4d50
 *   0x140c3a445 sub_140396550
 *   0x140c3a45e sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e620 u"Beacon (%s) failed to send heartbeat packet with (%s)."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c3a3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c3a3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a3b0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3a3b0 sub_140c3a3b0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140c3a3b0(void *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_140c3a3b0_32 *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    shadow_1 = 10;
    v1 = (uint32_t)VCALL(a2, 13)(a2, &shadow_1, 1, shadow_2) /* likely */;
    if (v1 != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14250ade0;
    v3 = VCALL(v2, 18)(v2, 0xffffffff) /* likely */;
    v4 = (struct s_140c3a3b0_32 *)sub_1403c4d50(a1 + 132, &local_18);
    if (v4->f0x8_32 == v1) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send heartbeat packet with (%s).", v5, v3) /* likely */;
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
