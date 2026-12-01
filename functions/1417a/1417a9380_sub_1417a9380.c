/* sub_1417a9380 @ 0x1417a9380
 * 158 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a93bb (indirect)
 *   0x1417a93d3 sub_1417471a0
 *   0x1417a93eb (indirect)
 *   0x1417a93ff class_142076ac0::class_142076ac0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423abfb0 g_1423abfb0 arg
 *   0x1423abfb8 g_1423abfb8 write 8
 *   0x1425578c8 g_1425578c8 write 8
 *   0x1425578d0 g_1425578d0 read|write 8
 *   0x14255b228 g_14255b228 write 8
 * interface:
 *   signature: i64@rax sub_1417a9380(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076ac0; /* likely: a class, its layout is in types.h */

// 0x1417a9380 sub_1417a9380 (158 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a9380(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    struct class_142076ac0 *v3;
    struct class_142076ac0 *v4;

    *(ptr_u *)&g_14255b228 = a1;
    *(uint64_u *)&g_1425578c8 = a1 == NULL ? 0 : (uint64_t)a1 - 32;
    v1 = VCALL(a1, 5)(a1) /* likely */;
    *(uint64_u *)&g_1425578d0 = v1;
    *(uint64_u *)&g_1423abfb8 = v1;
    sub_1417471a0(&g_1423abfb0);
    *(uint32_u *)a3 = 0;
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = (struct class_142076ac0 *)VCALL(v2, 2)(v2, 16, 41) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_142076ac0 *)class_142076ac0__ctor(v3, a1, a2, a3);
    }
    return (uint64_t)v4;
}
