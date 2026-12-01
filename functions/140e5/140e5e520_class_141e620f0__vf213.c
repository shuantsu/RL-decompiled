/* class_141e620f0::vf213 @ 0x140e5e520
 * name: class_141e620f0::vf213 (vtable); C name class_141e620f0__vf213
 * 195 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e54b (indirect)
 *   0x140e5e591 sub_140631b20
 *   0x140e5e5a3 (indirect)
 *   0x140e5e5c0 sub_1403a9c70
 *   0x140e5e5d1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d10 g_142512d10 read 8
 * class: class_141e620f0 (slot 213, overrides class_141c4cc18::vf213) [likely]
 * vtable slots:
 *   slot 213 of 0x141e620f0 vtable_141e620f0 [code]
 * interface:
 *   signature: void class_141e620f0__vf213(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140631b20_1; /* likely: accessed elsewhere (types.h) */

struct class_141e620f0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x478_64 */

// 0x140e5e520 class_141e620f0__vf213 (195 bytes)
// likely: that there is no result (heuristic)
void class_141e620f0__vf213(struct class_141e620f0 *this, struct s_140631b20_1 *a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a2 == NULL) {
        a2 = (struct s_140631b20_1 *)this->f0x268_64;
    }
    this->vt->vf212(this, (void *)this + 1144) /* likely */;
    if ((uint64_t)a2 != this->f0x478_64) {
        *(uint32_u *)&local_18[12] = *(uint32_u *)&local_18[12] & 0xfffffffe;
        *(uint32_u *)local_18 = 0;
        *(uint8_t *)&local_18[4] = 1;
        *(uint32_u *)&local_18[8] = 0x40000000;
        *(uint128_u *)local_18 = *(uint128_u *)local_18;
        sub_140631b20(this, a2, (void *)this + 1144, local_18);
        this->vt->vf212(this, (void *)this + 1144) /* likely */;
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512d10, 0), 0, 0) /* likely */;
    }
    return;
}
