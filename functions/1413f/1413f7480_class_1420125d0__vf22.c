/* class_1420125d0::vf22 @ 0x1413f7480
 * name: class_1420125d0::vf22 (vtable); C name class_1420125d0__vf22
 * 198 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f74b8 (indirect)
 *   0x1413f74e8 (indirect)
 *   0x1413f7512 class_142016050::class_142016050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012700 g_142012700 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420125d0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i64@rax class_1420125d0__vf22(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f7480_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f7480_2) == 32, "");

struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

struct class_142012700; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x1413f7480 class_1420125d0__vf22 (198 bytes)
// likely: the result (heuristic)
uint64_t class_1420125d0__vf22(uint64_t a1, void *a2, struct s_1413f7480_2 *a3, struct s_141470cd0_2 *a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    struct class_142012700 *v4;

    v1 = a5;
    v2 = a3->f0x8_64;
    v3 = (void *)(v2 != 0 ? v2 : *(uint64_u *)&g_14251f348);
    v4 = (struct class_142012700 *)VCALL(v3, 10)(v3, 96, 0) /* likely */;
    if (v4 != NULL) {
        v5 = a3->f0x18_64;
        if (v5 == 0) {
            v6 = a3->f0x10_64;
            v5 = v6 == 0 ? 0 : v6 + 16;
        }
        v7 = VCALL(a2, 5)(a2) /* likely */;
        class_142016050__ctor((struct class_142016050 *)v4, 0, a4, a3->f0x0_32, v5, a2, v7, v1);
        v4->vt = (void *)&g_142012700;
        v4->f0x58_64 = 0;
    }
    return (uint64_t)v4;
}
