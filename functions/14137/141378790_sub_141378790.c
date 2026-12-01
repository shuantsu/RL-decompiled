/* sub_141378790 @ 0x141378790
 * 233 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413787cf EnterCriticalSection (import)
 *   0x141378805 sub_1413799e0
 *   0x141378820 LeaveCriticalSection (import)
 *   0x141378858 LeaveCriticalSection (import)
 *   0x14137886e sub_141379bb0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141378790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141378790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141378790_33 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378790_32) == 44, "");

struct s_141378790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413799e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378790_33) == 64, "");

struct s_1413799e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141379bb0_1; /* likely: accessed elsewhere (types.h) */

// 0x141378790 sub_141378790 (233 bytes)
// likely: the result (heuristic)
int8_t sub_141378790(void *a1, void *a2)
{
    struct s_141378790_32 *v1, *v3, *v6;
    uint64_t v2, v5;
    struct s_1413799e0_0 *v4;
    bool v7;
    struct s_141379bb0_1 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_64 + 16;
    EnterCriticalSection(v2) /* likely */;
    v3 = *(ptr_u *)a1;
    v4 = *(ptr_u *)(v3->f0x20_64 + 56);
    if (v4 == NULL) {
        LeaveCriticalSection(v2) /* likely */;
        return 0;
    }
    if (v3->f0x28_32 == 2) {
        LeaveCriticalSection(v2) /* likely */;
        return 0;
    }
    shadow_0 = 0;
    v5 = sub_1413799e0(v4, &shadow_0, a2, 1);
    v6 = *(ptr_u *)a1;
    if ((uint8_t)v5 != 0) {
        if (v6->f0x28_32 == 0) {
            v6->f0x28_32 = 1;
        }
        v7 = *(uint32_u *)(*(uint64_u *)a1 + 40) == 1;
        LeaveCriticalSection(v2) /* likely */;
        v8 = (struct s_141379bb0_1 *)shadow_0;
        if (v8 != NULL) {
            sub_141379bb0(v4, v8, a2);
        }
        return v7;
    }
    *(uint64_u *)(v6->f0x20_64 + 56) = 0;
    LeaveCriticalSection(v2) /* likely */;
    return 0;
}
