/* sub_140f0fc00 @ 0x140f0fc00
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0fc24 sub_140e38da0
 *   0x140f0fc30 sub_140e41a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x142512588 g_142512588 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e9c668 slot 1, class_141e9d818 slot 1, class_141e9e9c0 slot 1, class_141ea59a8 slot 1, class_141eb2a50 slot 1, class_141eb3418 slot 1, class_141ebe068 slot 1, class_141ec0ff0 slot 1, … (9 in all)
 * vtable slots:
 *   slot 1 of 0x141e9c668 vtable_141e9c668 [code]
 *   slot 1 of 0x141e9d818 vtable_141e9d818 [code]
 *   slot 1 of 0x141e9e9c0 vtable_141e9e9c0 [code]
 *   slot 1 of 0x141ea59a8 vtable_141ea59a8 [code]
 *   slot 1 of 0x141eb2a50 vtable_141eb2a50 [code]
 *   slot 1 of 0x141eb3418 vtable_141eb3418 [code]
 *   slot 1 of 0x141ebe068 vtable_141ebe068 [code]
 *   slot 1 of 0x141ec0ff0 vtable_141ec0ff0 [code]
 *   slot 1 of 0x141eed460 vtable_141eed460 [code]
 * interface:
 *   signature: i8@rax sub_140f0fc00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0fc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0fc00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fc00_0) == 88, "");

struct s_140f0fc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fc00_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f0fc00 sub_140f0fc00 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140f0fc00(struct s_140f0fc00_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142512588;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_142512588 = sub_140e38da0(u"ProjectX");
        sub_140e41a60();
        v1 = *(uint64_u *)&g_142512588;
    }
    return v2 != v1;
}
