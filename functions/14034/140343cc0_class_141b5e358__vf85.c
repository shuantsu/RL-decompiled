/* class_141b5e358::vf85 @ 0x140343cc0
 * name: class_141b5e358::vf85 (vtable); C name class_141b5e358__vf85
 * 310 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140343cf8 class_141a68380::class_141a68380
 *   0x140343d05 class_141a68380::class_141a68380
 *   0x140343d3e TryEnterCriticalSection (import)
 *   0x140343d50 EnterCriticalSection (import)
 *   0x140343d5e LeaveCriticalSection (import)
 *   0x140343d9f (indirect)
 *   0x140343dc1 sub_1403eae40
 *   0x140343dd0 class_141a68378::class_141a68378 (2)
 *   0x140343dda class_141a68378::class_141a68378 (2)
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5f420 g_141b5f420 stored
 *   0x141b5f428 g_141b5f428 stored
 * class: class_141b5e358 (slot 85, overrides class_141b5db10::vf85; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 85 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 85 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i32@rax class_141b5e358__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342b4e, through class_141b5db10::vf85
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342c7e, through class_141b5db10::vf85
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342d0e, through class_141b5db10::vf85
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342ef0, through class_141b5db10::vf85
 */
struct s_1403eae40_2; /* likely: accessed elsewhere (types.h) */

struct class_141b5e358; /* likely: a class, its layout is in types.h */

struct s_140343cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140343cc0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343cc0_32) == 32, "");

struct s_140343cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343cc0_33) == 16, "");

// 0x140343cc0 class_141b5e358__vf85 (310 bytes)
// likely: the result (heuristic)
int32_t class_141b5e358__vf85(struct class_141b5e358 *this, void *a2, struct s_1403eae40_2 *a3)
{
    struct s_140343cc0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_140343cc0_33 *v4;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[104];
    uint8_t local_70[8];
    uint8_t local_68[88];
    uint64_t local_10;

    local_e8 = (uint64_t)&g_141b5f420;
    local_e0 = (uint64_t)this + 152;
    class_141a68380__ctor((struct class_141a68380 *)local_d8);
    class_141a68380__ctor((struct class_141a68380 *)local_70);
    local_110 = 0;
    local_108 = (uint64_t)this;
    local_100 = (uint64_t)sub_140339b10;
    local_118 = (uint64_t)&g_141b5f428;
    local_f8 = (uint64_t)sub_140339b10;
    if ((uint32_t)TryEnterCriticalSection(local_68) /* likely */ == 0) {
        EnterCriticalSection(local_68) /* likely */;
    }
    LeaveCriticalSection(local_68) /* likely */;
    v1 = (struct s_140343cc0_32 *)local_10;
    v2 = local_100;
    v3 = local_108;
    while (v1 != NULL) {
        if (v1->f0x10_64 == v3 && v1->f0x18_64 == v2) goto L_b8;
        v1 = (struct s_140343cc0_32 *)v1->f0x8_64;
    }
    v4 = (struct s_140343cc0_33 *)VCALL(&local_118, 1)(&local_118) /* likely */;
    v4->f0x8_64 = local_10;
    local_10 = (uint64_t)v4;
L_b8:
    v5 = sub_1403eae40(&local_e8, a2, a3);
    class_141a68378__ctor_2((struct class_141a68378 *)local_70);
    class_141a68378__ctor_2((struct class_141a68378 *)local_d8);
    return v5;
}
