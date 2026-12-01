/* sub_140740be0 @ 0x140740be0
 * 121 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140740bff __intrinsic_setjmp (import)
 *   0x140740c10 sub_14074a290
 *   0x140740c21 sub_14074a640
 *   0x140740c35 sub_14074a8c0
 *   0x140740c53 sub_14074c540
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140740be0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140740be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[13696];
    uint32_t f0x3580_32;
    uint8_t f0x3584_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140740be0_0) == 13701, "");

struct s_140740be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[13416];
    uint8_t f0x3584_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140740be0_32) == 13701, "");

// 0x140740be0 sub_140740be0 (121 bytes)
// likely: the result (heuristic)
int32_t sub_140740be0(struct s_140740be0_0 *a1)
{
    struct s_140740be0_32 *v1;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    if (a1->f0x3584_8 != 0) {
        return 0;
    }
    if (a1->f0x3580_32 != 0) {
        return 0xffffffff;
    }
    if ((uint32_t)__intrinsic_setjmp(a1, local_28) /* likely */ != 0) {
        return 0xffffffff;
    }
    v1 = (struct s_140740be0_32 *)shadow_0;
    sub_14074a290(v1);
    if (v1->f0x118_32 == 0) {
        if ((uint32_t)sub_14074a8c0(v1) == 0) {
            sub_14074c540(v1, 0xffffff10);
            __trap("bp");
        }
    } else {
        sub_14074a640(v1);
    }
    v1->f0x3584_8 = 1;
    return 0;
}
