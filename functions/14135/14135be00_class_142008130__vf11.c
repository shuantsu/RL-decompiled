/* class_142008130::vf11 @ 0x14135be00
 * name: class_142008130::vf11 (vtable); C name class_142008130__vf11
 * 406 bytes, 10 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135be1f sub_141395660
 *   0x14135be43 EnterCriticalSection (import)
 *   0x14135be5a sub_14135c330
 *   0x14135be65 LeaveCriticalSection (import)
 *   0x14135be84 sub_14135c330
 *   0x14135be9e EnterCriticalSection (import)
 *   0x14135beb2 sub_14135b760
 *   0x14135bec6 LeaveCriticalSection (import)
 *   0x14135bedc EnterCriticalSection (import)
 *   0x14135beed EnterCriticalSection (import)
 *   0x14135bf12 sub_141395dc0
 *   0x14135bf1e LeaveCriticalSection (import)
 *   0x14135bf2b LeaveCriticalSection (import)
 *   0x14135bf41 EnterCriticalSection (import)
 *   0x14135bf66 sub_141395dc0
 *   0x14135bf72 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf11(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406f10_2; /* likely: accessed elsewhere (types.h) */

struct s_14135be00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135be00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135be00_32) == 24, "");

struct s_14135be00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135be00_33) == 193, "");

struct s_14135be00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135be00_34) == 32, "");

struct s_141396570_0; /* likely: accessed elsewhere (types.h) */

// 0x14135be00 class_142008130__vf11 (406 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf11(uint64_t a1, struct s_141406f10_2 *a2, uint64_t a3)
{
    struct s_14135be00_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_14135be00_34 *v3;
    void *v7, *v10;
    struct s_14135be00_33 *v9;
    uint8_t local_38[32];

    v1 = (struct s_14135be00_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, a2);
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2) /* likely */;
        v3 = (struct s_14135be00_34 *)sub_14135b760(*(uint64_u *)&g_14251fcb0 + 72, a2);
        v4 = v3->f0x18_64 & 0xfffffffffffffffc;
        LeaveCriticalSection(v2) /* likely */;
        if (*(uint8_t *)(v4 + 192) == 0) {
            v5 = *(uint64_u *)&g_14251fcb0 + 8;
            EnterCriticalSection(v5) /* likely */;
            v6 = sub_141395dc0(*(uint64_u *)(v4 + 200), v3, a2, a3, local_38, 1);
            LeaveCriticalSection(v5) /* likely */;
        } else {
            v7 = (void *)(v4 + 152);
            EnterCriticalSection(v7) /* likely */;
            v8 = *(uint64_u *)&g_14251fcb0 + 8;
            EnterCriticalSection(v8) /* likely */;
            v6 = sub_141395dc0(*(uint64_u *)(v4 + 200), v3, a2, a3, local_38, 1);
            LeaveCriticalSection(v8) /* likely */;
            LeaveCriticalSection(v7) /* likely */;
        }
    } else {
        v9 = (struct s_14135be00_33 *)v1->f0x10_64;
        if (v9->f0xc0_8 == 0) {
            v6 = sub_14135c330(v9, v1, a2, a3, 0);
        } else {
            v10 = (void *)v9 + 152;
            EnterCriticalSection(v10) /* likely */;
            v6 = sub_14135c330(v9, v1, a2, a3, 0);
            LeaveCriticalSection(v10) /* likely */;
        }
    }
    return v6;
}
