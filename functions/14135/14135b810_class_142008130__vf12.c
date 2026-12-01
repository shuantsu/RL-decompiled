/* class_142008130::vf12 @ 0x14135b810
 * name: class_142008130::vf12 (vtable); C name class_142008130__vf12
 * 373 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b837 sub_141395660
 *   0x14135b858 EnterCriticalSection (import)
 *   0x14135b86e sub_141395c20
 *   0x14135b87a LeaveCriticalSection (import)
 *   0x14135b895 sub_141395c20
 *   0x14135b8af EnterCriticalSection (import)
 *   0x14135b8c3 sub_14135b760
 *   0x14135b8d7 LeaveCriticalSection (import)
 *   0x14135b8ed EnterCriticalSection (import)
 *   0x14135b8fe EnterCriticalSection (import)
 *   0x14135b914 sub_141395b80
 *   0x14135b91d LeaveCriticalSection (import)
 *   0x14135b937 EnterCriticalSection (import)
 *   0x14135b94d sub_141395b80
 *   0x14135b956 LeaveCriticalSection (import)
 *   0x14135b977 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf12(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406f10_2; /* likely: accessed elsewhere (types.h) */

struct s_14135b810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135b810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b810_32) == 24, "");

struct s_14135b810_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[136];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* struct s_141395b80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b810_33) == 208, "");

struct s_141395b80_0; /* likely: accessed elsewhere (types.h) */

struct s_14135b810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b810_34) == 32, "");

// 0x14135b810 class_142008130__vf12 (373 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf12(uint64_t a1, struct s_141406f10_2 *a2)
{
    struct s_14135b810_32 *v1;
    uint64_t v2, v6;
    struct s_14135b810_34 *v3;
    struct s_14135b810_33 *v4;
    void *v5, *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14135b810_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, a2);
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2) /* likely */;
        v3 = (struct s_14135b810_34 *)sub_14135b760(*(uint64_u *)&g_14251fcb0 + 72, a2);
        v4 = (struct s_14135b810_33 *)(v3->f0x18_64 & 0xfffffffffffffffc);
        LeaveCriticalSection(v2) /* likely */;
        if (v4->f0xc0_8 == 0) {
            v5 = (void *)(*(uint64_u *)&g_14251fcb0 + 8);
            EnterCriticalSection(v5) /* likely */;
            sub_141395b80(v4->f0xc8_64, v3, a2);
        } else {
            v5 = (void *)v4 + 152;
            EnterCriticalSection(v5) /* likely */;
            v6 = *(uint64_u *)&g_14251fcb0 + 8;
            EnterCriticalSection(v6) /* likely */;
            sub_141395b80(v4->f0xc8_64, v3, a2);
            LeaveCriticalSection(v6) /* likely */;
        }
        LeaveCriticalSection(v5) /* likely */;
    } else {
        v4 = (struct s_14135b810_33 *)v1->f0x10_64;
        if (v4->f0xc0_8 == 0) {
            sub_141395c20(v4->f0xc8_64, v1, a2, 0);
        } else {
            v7 = (void *)v4 + 152;
            EnterCriticalSection(v7) /* likely */;
            sub_141395c20(v4->f0xc8_64, v1, a2, 0);
            LeaveCriticalSection(v7) /* likely */;
        }
    }
    if ((uint64_t)a2 == v4->f0x30_64) {
        VCALL(v4, 8)(v4) /* likely */;
    }
    return;
}
