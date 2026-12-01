/* class_142008130::vf14 @ 0x14135b410
 * name: class_142008130::vf14 (vtable); C name class_142008130__vf14
 * 379 bytes, 8 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b42c sub_141395660
 *   0x14135b44d EnterCriticalSection (import)
 *   0x14135b465 sub_141395a70
 *   0x14135b470 LeaveCriticalSection (import)
 *   0x14135b49b sub_141395a70
 *   0x14135b4c0 EnterCriticalSection (import)
 *   0x14135b4d4 sub_14135b760
 *   0x14135b4e5 LeaveCriticalSection (import)
 *   0x14135b4fe EnterCriticalSection (import)
 *   0x14135b50f EnterCriticalSection (import)
 *   0x14135b527 sub_141395a70
 *   0x14135b533 LeaveCriticalSection (import)
 *   0x14135b549 EnterCriticalSection (import)
 *   0x14135b561 sub_141395a70
 *   0x14135b56d LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf14(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135b410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135b410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b410_32) == 24, "");

struct s_14135b410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* struct s_141395a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b410_33) == 208, "");

struct s_141395a70_0; /* likely: accessed elsewhere (types.h) */

struct s_14135b410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b410_34) == 32, "");

// 0x14135b410 class_142008130__vf14 (379 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf14(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_14135b410_32 *v1;
    struct s_14135b410_33 *v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v8, v9;
    uint8_t local_28[32];

    v1 = (struct s_14135b410_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, a2);
    if (v1 != NULL) {
        v2 = (struct s_14135b410_33 *)v1->f0x10_64;
        if (v2->f0xc0_8 == 0) {
            return sub_141395a70(v2->f0xc8_64, a3, local_28, 0);
        }
        v3 = (void *)v2 + 152;
        EnterCriticalSection(v3) /* likely */;
        v4 = sub_141395a70(v2->f0xc8_64, a3, local_28, 0);
        LeaveCriticalSection(v3) /* likely */;
        return v4;
    }
    v5 = *(uint64_u *)&g_14251fcb0 + 8;
    EnterCriticalSection(v5) /* likely */;
    v6 = *(uint64_u *)(sub_14135b760(*(uint64_u *)&g_14251fcb0 + 72, a2) + 24) & 0xfffffffffffffffc;
    LeaveCriticalSection(v5) /* likely */;
    if (*(uint8_t *)(v6 + 192) == 0) {
        v7 = (void *)(*(uint64_u *)&g_14251fcb0 + 8);
        EnterCriticalSection(v7) /* likely */;
        v8 = sub_141395a70(*(uint64_u *)(v6 + 200), a3, local_28, 1);
    } else {
        v7 = (void *)(v6 + 152);
        EnterCriticalSection(v7) /* likely */;
        v9 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v9) /* likely */;
        v8 = sub_141395a70(*(uint64_u *)(v6 + 200), a3, local_28, 1);
        LeaveCriticalSection(v9) /* likely */;
    }
    LeaveCriticalSection(v7) /* likely */;
    return v8;
}
