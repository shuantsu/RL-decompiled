/* sub_141092710 @ 0x141092710
 * 219 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092735 EnterCriticalSection (import)
 *   0x1410927a3 QueryPerformanceCounter (import)
 *   0x1410927d0 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i32@rax sub_141092710(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141092710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092710_0) == 12, "");

struct s_141092710_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092710_2) == 36, "");

// 0x141092710 sub_141092710 (219 bytes)
// likely: the result (heuristic)
int32_t sub_141092710(struct s_141092710_0 *a1, uint32_t a2, struct s_141092710_2 *a3, uint8_t a4)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)a1->f0x8_32 * 56 + (uint64_t)v2;
    if ((uint64_t)v2 != v3) {
        while (*(uint32_u *)v2 != a2) {
            v2 = v2 + 56;
            if ((uint64_t)v2 == v3) break;
        }
    }
    v4 = (uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8;
    if (v4 != 0) {
        *(uint128_u *)a3 = *(uint128_u *)v4;
        *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)(v4 + 16);
        a3->f0x20_32 = *(uint32_u *)(v4 + 32);
        if (a4 == 0) {
            v5 = 1;
            LeaveCriticalSection(v1) /* likely */;
            return v5;
        }
        if ((int32_t)a3->f0x8_32 > 0 || (int32_t)a3->f0x4_32 > 0 || (int32_t)a3->f0xc_32 >= 1) {
            QueryPerformanceCounter(&shadow_0, 0) /* likely */;
            a3->f0x0_32 = a3->f0x0_32 + f32_to_i32_trunc((float)(int64_t)(shadow_0 - *(uint64_u *)(v4 + 40)) / *(float_u *)&g_142518a2c);
        }
        v5 = 1;
    } else {
        v5 = 2;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v5;
}
