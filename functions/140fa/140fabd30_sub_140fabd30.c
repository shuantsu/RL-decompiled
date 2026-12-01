/* sub_140fabd30 @ 0x140fabd30
 * 116 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fabd52 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax sub_140fabd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fabd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fabd30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabd30_32) == 40, "");

struct s_140fabd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[88];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabd30_33) == 149, "");

// 0x140fabd30 sub_140fabd30 (116 bytes)
// likely: the result (heuristic)
int32_t sub_140fabd30(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_140fabd30_32 *v1;
    struct s_140fabd30_33 *v2;

    v1 = (struct s_140fabd30_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 != NULL) {
        v2 = (struct s_140fabd30_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            *(uint8_t *)a2 = v2->f0x94_8;
            *(uint64_u *)a3 = v2->f0x28_64;
            *(uint32_u *)a4 = v2->f0x38_32;
            return 1;
        }
    }
    return 31;
}
