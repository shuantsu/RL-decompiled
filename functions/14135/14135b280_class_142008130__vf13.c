/* class_142008130::vf13 @ 0x14135b280
 * name: class_142008130::vf13 (vtable); C name class_142008130__vf13
 * 392 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b2a5 sub_141395660
 *   0x14135b2c6 EnterCriticalSection (import)
 *   0x14135b2e3 sub_141395950
 *   0x14135b2ee LeaveCriticalSection (import)
 *   0x14135b313 sub_141395950
 *   0x14135b32d EnterCriticalSection (import)
 *   0x14135b341 sub_14135b760
 *   0x14135b352 LeaveCriticalSection (import)
 *   0x14135b36b EnterCriticalSection (import)
 *   0x14135b37c EnterCriticalSection (import)
 *   0x14135b399 sub_141395950
 *   0x14135b3a5 LeaveCriticalSection (import)
 *   0x14135b3bb EnterCriticalSection (import)
 *   0x14135b3d8 sub_141395950
 *   0x14135b3e4 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf13(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135b280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135b280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b280_32) == 24, "");

struct s_14135b280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* struct s_141395fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b280_33) == 208, "");

struct s_141395fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135b280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b280_34) == 32, "");

// 0x14135b280 class_142008130__vf13 (392 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf13(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14135b280_32 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4, *v8;
    struct s_14135b280_33 *v7;
    uint8_t local_28[32];

    v1 = (struct s_14135b280_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, a2);
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2) /* likely */;
        v3 = *(uint64_u *)(sub_14135b760(*(uint64_u *)&g_14251fcb0 + 72, a2) + 24) & 0xfffffffffffffffc;
        LeaveCriticalSection(v2) /* likely */;
        if (*(uint8_t *)(v3 + 192) == 0) {
            v4 = (void *)(*(uint64_u *)&g_14251fcb0 + 8);
            EnterCriticalSection(v4) /* likely */;
            v5 = sub_141395950(*(uint64_u *)(v3 + 200), a3, a4, local_28, 1);
        } else {
            v4 = (void *)(v3 + 152);
            EnterCriticalSection(v4) /* likely */;
            v6 = *(uint64_u *)&g_14251fcb0 + 8;
            EnterCriticalSection(v6) /* likely */;
            v5 = sub_141395950(*(uint64_u *)(v3 + 200), a3, a4, local_28, 1);
            LeaveCriticalSection(v6) /* likely */;
        }
        LeaveCriticalSection(v4) /* likely */;
    } else {
        v7 = (struct s_14135b280_33 *)v1->f0x10_64;
        if (v7->f0xc0_8 == 0) {
            v5 = sub_141395950(v7->f0xc8_64, a3, a4, local_28, 0);
        } else {
            v8 = (void *)v7 + 152;
            EnterCriticalSection(v8) /* likely */;
            v5 = sub_141395950(v7->f0xc8_64, a3, a4, local_28, 0);
            LeaveCriticalSection(v8) /* likely */;
        }
    }
    return v5;
}
