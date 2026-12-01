/* sub_141662f30 @ 0x141662f30
 * 98 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662f50 sub_141613380
 *   0x141662f62 sub_14165ad40
 *   0x141662f72 sub_1413c5580
 *   0x141662f89 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: void sub_141662f30(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141662f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141662f30_32 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662f30_0) == 80, "");

struct s_141662f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662f30_32) == 41, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141662f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662f30_33) == 28, "");

// 0x141662f30 sub_141662f30 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141662f30(struct s_141662f30_0 *a1)
{
    struct s_141662f30_32 *v1;
    struct s_141662f30_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141662f30_32 *)a1->f0x40_64;
    if (v1->f0x28_8 != 0) {
        VCALL(v1, 8)(v1, shadow_0, a1, a1->f0x48_64) /* likely */;
    } else {
        sub_14165ad40(a1, sub_141613380(local_18, 1001, a1), &g_142025710);
        v2 = (struct s_141662f30_33 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
            return;
        }
    }
    return;
}
