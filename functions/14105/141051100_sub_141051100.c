/* sub_141051100 @ 0x141051100
 * 283 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105111f EnterCriticalSection (import)
 *   0x1410511bf sub_141050f70
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: void sub_141051100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141051100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051100_0) == 20, "");

struct s_141051100_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051100_2) == 24, "");

struct s_141051100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051100_1) == 16, "");

struct s_141051100_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141051100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051100_32) == 24, "");

// 0x141051100 sub_141051100 (283 bytes)
// likely: that there is no result (heuristic)
void sub_141051100(struct s_141051100_0 *a1, struct s_141051100_1 *a2, struct s_141051100_2 *a3)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v8, v9;
    uint128_t v3;
    struct s_141051100_32 *v5;
    uint128_t local_18;

    EnterCriticalSection(&g_142518d00) /* likely */;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = *(uint128_u *)a2;
        v4 = (uint32_t)(v2 >> 32) + (uint32_t)a2->f0x8_64 + (uint32_t)v2;
        local_18 = v3;
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v4 % v1) << 3));
        if (v5 != NULL) {
            while (v5->f0x0_32 != (uint32_t)v3 || v5->f0x4_32 != (uint32_t)(v3 >> 32) || v5->f0x8_64 != (uint64_t)(v3 >> 64)) {
                v5 = (struct s_141051100_32 *)v5->f0x10_64;
                if (v5 == NULL) break;
            }
        }
        if (v5 != NULL) {
            LeaveCriticalSection(&g_142518d00) /* likely */; return;
        }
    }
    *(uint128_u *)a3 = *(uint128_u *)a2;
    v6 = a1->f0x8_32;
    if (v6 == 0) {
        sub_141050f70(a1, v6);
    } else if ((float)(int64_t)(uint64_t)a1->f0x10_32 / (float)(int64_t)(uint64_t)v6 > 0.9f) {
        sub_141050f70(a1, v6);
    }
    v7 = a1->f0x8_32;
    if (v7 == 0) {
        LeaveCriticalSection(&g_142518d00) /* likely */; return;
    }
    v8 = a3->f0x0_64;
    v9 = (uint64_t)(((uint32_t)(v8 >> 32) + (uint32_t)a3->f0x8_64 + (uint32_t)v8) % v7) << 3;
    a3->f0x10_64 = *(uint64_u *)(a1->f0x0_64 + v9);
    *(ptr_u *)(a1->f0x0_64 + v9) = a3;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    LeaveCriticalSection(&g_142518d00) /* likely */; return;
}
