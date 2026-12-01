/* sub_141084a40 @ 0x141084a40
 * 57 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084a4c sub_141060c00
 *   0x141084a60 sub_141084900
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141084a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084a40_0) == 220, "");

struct s_141060c00_0; /* likely: accessed elsewhere (types.h) */

struct s_141084a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084a40_32) == 8, "");

// 0x141084a40 sub_141084a40 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141084a40(struct s_141084a40_0 *a1, struct s_141060c00_0 *a2)
{
    uint64_t v1;
    struct s_141084a40_32 *v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = sub_141060c00(a2);
    if ((uint32_t)v1 != 0) {
        v2 = (struct s_141084a40_32 *)sub_141084900((void *)a1 + 32, (uint32_t)v1, shadow_2);
        if (v2 != NULL) {
            v2->f0x4_32 = v2->f0x4_32 + 1;
            a1->f0xd8_32 = a1->f0xd8_32 + 1;
        }
    }
    return;
}
