/* sub_141731b00 @ 0x141731b00
 * 94 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731b1e sub_14172f6a0
 *   0x141731b2d TlsGetValue (import)
 *   0x141731b4e sub_141730650
 * tail calls:
 *   sub_141731770
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9978 g_1423a9978 read 8
 * interface:
 *   signature: void sub_141731b00(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127676];
    uint32_t f0x1f2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731b00_32) == 127680, "");

struct s_141731770_1; /* likely: accessed elsewhere (types.h) */

// 0x141731b00 sub_141731b00 (94 bytes)
// likely: that there is no result (heuristic)
void sub_141731b00(void *a1)
{
    struct s_141731b00_32 *v1;

    v1 = *(ptr_u *)&g_1423a9978;
    if (v1 != NULL && a1 != NULL) {
        if ((uint8_t)sub_14172f6a0(a1) != 0) {
            sub_141731770(v1, TlsGetValue(v1->f0x1f2bc_32) /* likely */, a1); return;
        }
        sub_141730650(a1);
    }
    return;
}
