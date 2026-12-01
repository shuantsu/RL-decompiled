/* class_141dff9f0::vf8 @ 0x14149fbb0
 * name: class_141dff9f0::vf8 (vtable); C name class_141dff9f0__vf8
 * 88 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149fbe2 sub_1413bd760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142016c80 g_142016c80 stored
 * class: class_141dff9f0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: i64@rax class_141dff9f0__vf8(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149fbb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14149fbb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fbb0_1) == 64, "");

struct s_14149fbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3976 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fbb0_32) == 32, "");

struct class_142016c80; /* likely: a class, its layout is in types.h */

// 0x14149fbb0 class_141dff9f0__vf8 (88 bytes)
// likely: the result (heuristic)
struct class_142016c80 *class_141dff9f0__vf8(uint64_t a1, struct s_14149fbb0_1 *a2, uint64_t a3)
{
    struct s_14149fbb0_32 *v1;
    uint64_t v2, v3;
    struct class_142016c80 *v4;

    v1 = (struct s_14149fbb0_32 *)a2->f0x38_64;
    v2 = (a3 + 22) & 0xfffffffffffffff8;
    v3 = v1->f0x18_64;
    if (v2 > v3) {
        v4 = (struct class_142016c80 *)sub_1413bd760((void *)v1 + 16, v2);
    } else {
        v4 = (struct class_142016c80 *)v1->f0x10_64;
        v1->f0x18_64 = v3 - v2;
        v1->f0x10_64 = (uint64_t)v4 + v2;
    }
    if (v4 == NULL) {
        return NULL;
    }
    v4->vt = (void *)&g_142016c80;
    return v4;
}
