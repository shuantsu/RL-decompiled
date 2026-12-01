/* sub_1416df030 @ 0x1416df030
 * 319 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df062 memset (import)
 *   0x1416df097 (indirect)
 *   0x1416df0af InitializeCriticalSectionEx (import)
 *   0x1416df0c3 sub_1416f8800
 *   0x1416df0e5 DeleteCriticalSection (import)
 *   0x1416df0ef (indirect)
 *   0x1416df0f9 (indirect)
 *   0x1416df108 sub_1416f8a20
 *   0x1416df117 ordinal_3 (import)
 *   0x1416df129 memset (import)
 *   0x1416df155 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416df030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416df030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1416f8a20_0 * */
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64; /* struct s_1416df030_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df030_0) == 152, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416df030 sub_1416df030 (319 bytes)
// likely: the result (heuristic)
int32_t sub_1416df030(struct s_1416df030_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_1416f8a20_0 *v5;

    memset((void *)a1 + 24, 0, 128) /* likely */;
    a1->f0x90_64 = (uint64_t)a1;
    a1->f0x30_32 = a3;
    a1->f0x20_32 = 1;
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)a4;
    v1 = *(uint128_u *)(a4 + 16);
    *(uint128_u *)((void *)a1 + 112) = v1;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)(a4 + 32);
    v2 = ((fn_t)*(uint64_u *)&g_1423a8750)(40, v1) /* likely */;
    a1->f0x18_64 = v2;
    if (v2 != 0) {
        InitializeCriticalSectionEx(v2, 0, 1) /* likely */;
        if ((int32_t)sub_1416f8800(1, 1, 0, (void *)a1 + 64) > -1) {
            a1->f0x50_32 = 0;
            v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
            a1->f0x28_64 = v3;
            if (v3 != 0) {
                return 1;
            }
        } else {
            a1->f0x40_64 = 0xffffffffffffffff;
            a1->f0x48_64 = 0xffffffffffffffff;
        }
    }
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        DeleteCriticalSection(v4) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x18_64) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x28_64) /* likely */;
    v5 = (struct s_1416f8a20_0 *)a1->f0x58_64;
    if (v5 != NULL) {
        sub_1416f8a20(v5);
    }
    v6 = a1->f0x48_64;
    if (v6 != -1) {
        ((fn_t)*(uint64_u *)&g_141a4be08)(v6) /* likely */;
    }
    memset((void *)a1 + 24, 0, 128) /* likely */;
    return 0;
}
