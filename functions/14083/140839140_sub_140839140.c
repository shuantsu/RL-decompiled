/* sub_140839140 @ 0x140839140
 * 357 bytes, 6 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839183 sub_14170e960
 *   0x1408391a3 TryEnterCriticalSection (import)
 *   0x1408391b4 EnterCriticalSection (import)
 *   0x1408391d3 sub_14170eb90
 *   0x1408391e0 sub_14170df40
 *   0x140839212 sub_141716b80
 *   0x140839221 sub_14170f4a0
 *   0x140839230 sub_141717030
 *   0x140839242 sub_141717010
 *   0x140839254 sub_141716fc0
 *   0x14083926e sub_140324960
 *   0x140839284 sub_14170ee00
 *   0x140839291 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca8390 "1.5.13"
 * globals:
 *   0x1422dcc48 g_1422dcc48 stored
 *   0x1422dcc50 g_1422dcc50 arg
 * interface:
 *   signature: i64@rax sub_140839140(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140839140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140839140_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839140_0) == 36, "");

struct s_14170df40_0; /* likely: accessed elsewhere (types.h) */

struct s_141716b80_0; /* likely: accessed elsewhere (types.h) */

struct s_1417170d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14170f4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141717010_1; /* likely: accessed elsewhere (types.h) */

struct s_141716fc0_1; /* likely: accessed elsewhere (types.h) */

// 0x140839140 sub_140839140 (357 bytes)
// likely: the result (heuristic)
struct s_140839140_0 *sub_140839140(struct s_140839140_0 *a1, void *a2, uint32_t a3)
{
    struct s_14170df40_0 *v1;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (a3 < 9) {
        return a1;
    }
    shadow_0 = *(uint64_u *)a2;
    if ((uint32_t)sub_14170e960(&shadow_0, 0, 8) == 0) {
        shadow_3 = (uint64_t)&g_1422dcc48;
        if ((uint32_t)TryEnterCriticalSection(&g_1422dcc50) /* likely */ == 0) {
            EnterCriticalSection(&g_1422dcc50) /* likely */;
        }
        v1 = (struct s_14170df40_0 *)sub_14170eb90("1.5.13", a1, sub_140852a80, sub_140852e40);
        shadow_0 = (uint64_t)v1;
        shadow_1 = sub_14170df40(v1);
        local_28 = (uint64_t)&shadow_0;
        local_20 = (uint64_t)&shadow_1;
        local_18 = 0;
        sub_141716b80(shadow_0, a1, sub_140852be0);
        sub_14170f4a0(shadow_0, shadow_1);
        a1->f0x18_32 = (uint32_t)sub_141717030(shadow_0, shadow_1);
        a1->f0x1c_32 = (uint32_t)sub_141717010(shadow_0, shadow_1);
        a1->f0x20_32 = (uint8_t)sub_141716fc0(shadow_0, shadow_1);
        a1->f0x10_64 = sub_140324960((a1->f0x1c_32 * a1->f0x18_32) << 2, 8) /* likely */;
        sub_14170ee00(&shadow_0, &shadow_1, 0);
        LeaveCriticalSection(&g_1422dcc50) /* likely */;
    }
    return a1;
}
