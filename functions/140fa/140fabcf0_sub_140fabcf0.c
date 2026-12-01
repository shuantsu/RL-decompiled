/* sub_140fabcf0 @ 0x140fabcf0
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fabcfe class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i64@rax sub_140fabcf0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fabcf0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabcf0_16) == 40, "");

// 0x140fabcf0 sub_140fabcf0 (51 bytes)
// likely: the result (heuristic)
void *sub_140fabcf0(uint64_t a1)
{
    struct s_140fabcf0_16 *v1;
    uint64_t v2;

    v1 = (struct s_140fabcf0_16 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = v1->f0x20_64;
    return (void *)(v2 != 0 ? v2 + 60 : 0);
}
