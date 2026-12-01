/* sub_1413a1f30 @ 0x1413a1f30
 * 124 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1f87 sub_1413c86a0
 *   0x1413a1fa1 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413a1f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a1f30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1f30_1) == 16, "");

struct s_1413c86a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a1f30 sub_1413a1f30 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1413a1f30(void *a1, struct s_1413a1f30_1 *a2, struct s_1413c86a0_0 *a3)
{
    uint128_t v1, v2;
    uint8_t local_28[16];

    v1 = a2->f0x8_32;
    v2 = v_sitof32x4((uint128_t)a2->f0x4_32);
    *(uint32_u *)local_28 = v_sitof32x4((uint128_t)a2->f0x0_32);
    *(uint32_u *)&local_28[12] = v_sitof32x4((uint128_t)a2->f0xc_32);
    *(uint32_u *)&local_28[4] = v2;
    *(uint32_u *)&local_28[8] = v_sitof32x4(v1);
    sub_1413c86a0(a3, local_28);
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)local_28;
    }
    return;
}
