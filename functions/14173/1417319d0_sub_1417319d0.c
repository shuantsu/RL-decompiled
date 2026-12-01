/* sub_1417319d0 @ 0x1417319d0
 * 84 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417319e6 sub_14172fd60
 *   0x1417319f4 TlsGetValue (import)
 *   0x141731a02 sub_1417300e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417319d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417319d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127660];
    uint32_t f0x1f2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417319d0_0) == 127664, "");

struct s_1417300e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417319d0 sub_1417319d0 (84 bytes)
// likely: the result (heuristic)
int8_t sub_1417319d0(struct s_1417319d0_0 *a1)
{
    uint64_t v1;
    struct s_1417300e0_0 *v2;
    uint8_t v3;

    v1 = sub_14172fd60((void *)a1 + 0x1f078, 0);
    v2 = (struct s_1417300e0_0 *)TlsGetValue(a1->f0x1f2ac_32) /* likely */;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (uint8_t)sub_1417300e0(v2) | (uint8_t)v1;
    return v3;
}
