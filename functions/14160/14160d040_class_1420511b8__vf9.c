/* class_1420511b8::vf9 @ 0x14160d040
 * name: class_1420511b8::vf9 (vtable); C name class_1420511b8__vf9
 * 87 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160d071 sub_1413bd760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200d848 g_14200d848 stored
 * class: class_1420511b8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x1420511b8 vtable_1420511b8 [code]
 * interface:
 *   signature: i64@rax class_1420511b8__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160d040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14160d040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d040_1) == 64, "");

struct s_14160d040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3756 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d040_32) == 32, "");

struct class_14200d848; /* likely: a class, its layout is in types.h */

// 0x14160d040 class_1420511b8__vf9 (87 bytes)
// likely: the result (heuristic)
struct class_14200d848 *class_1420511b8__vf9(uint64_t a1, struct s_14160d040_1 *a2)
{
    struct s_14160d040_32 *v1;
    uint64_t v2;
    struct class_14200d848 *v3;

    v1 = (struct s_14160d040_32 *)a2->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 24) {
        v3 = (struct class_14200d848 *)sub_1413bd760((void *)v1 + 16, 24);
    } else {
        v3 = (struct class_14200d848 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 24;
        v1->f0x18_64 = v2 - 24;
    }
    if (v3 == NULL) {
        return NULL;
    }
    v3->vt = (void *)&g_14200d848;
    return v3;
}
