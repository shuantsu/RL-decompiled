/* sub_140a53ac0 @ 0x140a53ac0
 * 168 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8a00
 * calls:
 *   0x140a53aee sub_14038f5c0
 *   0x140a53b00 class_141d26e00::class_141d26e00
 *   0x140a53b2b sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d283c0 g_141d283c0 stored
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 * interface:
 *   signature: i64@rax sub_140a53ac0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x6f10_32, f0x6f14_32 */

struct class_141d283c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140a53ac0 sub_140a53ac0 (168 bytes)
// likely: the result (heuristic)
void *sub_140a53ac0(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_141d283c0 *v1;
    struct class_141d26e00 *v2;

    if (*(uint32_u *)&g_1423b8e2c == 0 || *(uint32_u *)&g_1423b8e18 != 0) {
        v1 = (struct class_141d283c0 *)sub_14038f5c0(16) /* likely */;
        if (v1 == NULL) {
            return (void *)v1;
        }
        v1->vt = (void *)&g_141d283c0;
        v1->f0x8_64 = (uint64_t)a1;
        return (void *)v1;
    }
    v2 = (struct class_141d26e00 *)sub_14038f5c0(0x6f40) /* likely */;
    if (v2 != NULL) {
        v2 = (struct class_141d26e00 *)class_141d26e00__ctor(v2);
    }
    v2->f0x8_64 = (uint64_t)a1;
    v2->f0x6f10_32 = a2;
    v2->f0x6f14_32 = a3;
    return (void *)v2;
}
