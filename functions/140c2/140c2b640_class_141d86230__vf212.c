/* class_141d86230::vf212 @ 0x140c2b640
 * name: class_141d86230::vf212 (vtable); C name class_141d86230__vf212
 * 141 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2b687 (indirect)
 *   0x140c2b698 (indirect)
 *   0x140c2b6b8 sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d7ce70 u"ReadBinary: Error reading bytes."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ac74 g_14250ac74 read 4
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d86230 (slot 212, introduced)
 * vtable slots:
 *   slot 212 of 0x141d86230 vtable_141d86230 [code]
 * interface:
 *   signature: i32@rax class_141d86230__vf212(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d86230; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x280_64, f0x298_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2b640 class_141d86230__vf212 (141 bytes)
// likely: the result (heuristic)
int32_t class_141d86230__vf212(struct class_141d86230 *this, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4, *v5;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_14250ac74 == 0) {
        return 0;
    }
    v1 = this->f0x270_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x298_8;
    if (v2 != 2 && v2 != 4) {
        return 0;
    }
    v3 = this->f0x280_64;
    v4 = (void *)(v3 == 0 ? v1 : v3);
    if ((uint32_t)VCALL(v4, 15)(v4, *(uint64_u *)a3, a2, &shadow_3) /* likely */ != 0) {
        return shadow_3;
    }
    v5 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v5, 19)(v5) /* likely */ != 0x2733) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"ReadBinary: Error reading bytes.") /* likely */;
    }
    return 0;
}
