/* sub_140de9270 @ 0x140de9270
 * 287 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de92ac (indirect)
 *   0x140de92d7 (indirect)
 *   0x140de92fe TryEnterCriticalSection (import)
 *   0x140de930f EnterCriticalSection (import)
 *   0x140de9336 sub_1402d7bd0
 *   0x140de935e sub_140324c10
 *   0x140de937c LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de9270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de9270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9270_1) == 48, "");

struct s_140de9270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140de9270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9270_0) == 120, "");

struct s_140de9270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9270_32) == 232, "");

// 0x140de9270 sub_140de9270 (287 bytes)
// likely: that there is no result (heuristic)
void sub_140de9270(struct s_140de9270_0 *a1, struct s_140de9270_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint64_t v2, v6, v11, v12;
    struct s_140de9270_32 *v5;
    int32_t v8, v9, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140de9270_32 *)a1->f0x70_64;
    if (v5 == NULL) {
        return;
    }
    v6 = shadow_0;
    shadow_1 = (uint64_t)v5 + 232;
    v7 = (void *)v5 + 240;
    if ((uint32_t)TryEnterCriticalSection(v7) /* likely */ == 0) {
        EnterCriticalSection(v7) /* likely */;
    }
    v8 = v5->f0xe0_32;
    v9 = v8 + 1;
    v5->f0xe0_32 = v9;
    v10 = v5->f0xe4_32;
    if (v9 > v10) {
        v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
        v5->f0xe4_32 = v11;
        v12 = v5->f0xd8_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            v5->f0xd8_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v5->f0xd8_64 + ((int64_t)v8 << 3)) = v6;
    LeaveCriticalSection(v7) /* likely */;
    return;
}
