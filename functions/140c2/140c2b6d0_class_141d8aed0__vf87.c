/* class_141d8aed0::vf87 @ 0x140c2b6d0
 * name: class_141d8aed0::vf87 (vtable); C name class_141d8aed0__vf87
 * 187 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2b70b sub_1403c4d50
 *   0x140c2b74f sub_140396550
 *   0x140c2b766 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d72300 u"Beacon (%s) Adding Player 0x%016I64X, Skill (%d), XpLevel(%d..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8aed0 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: i64@rax class_141d8aed0__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8aed0::vf81 at 0x140c31e91, through class_141d8aed0::vf87
 * virtual caller (likely): class_141d8aed0::vf82 at 0x140c32777, through class_141d8aed0::vf87
 */
struct s_140c2b6d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b6d0_1) == 96, "");

struct class_141d8aed0; /* likely: a class, its layout is in types.h */

struct s_140c2b6d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b6d0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2b6d0 class_141d8aed0__vf87 (187 bytes)
// likely: the result (heuristic)
uint64_t class_141d8aed0__vf87(struct class_141d8aed0 *this, struct s_140c2b6d0_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8, v9;
    uint32_t v3, v4;
    struct s_140c2b6d0_32 *v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a2->f0x58_64;
    v2 = a2->f0x50_64;
    v3 = a2->f0x4c_32;
    v4 = a2->f0x48_32;
    v5 = a2->f0x0_64;
    v6 = (struct s_140c2b6d0_32 *)sub_1403c4d50((void *)this + 132, &local_38);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) Adding Player 0x%016I64X, Skill (%d), XpLevel(%d), Mu (%f), Sigma (%f)", v7, v5, v4, v3, v2, v1) /* likely */;
    local_30 = 0;
    v8 = local_38;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = sub_140324820(v8) /* likely */;
    }
    return v9;
}
