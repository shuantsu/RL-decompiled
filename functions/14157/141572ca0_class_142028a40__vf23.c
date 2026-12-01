/* class_142028a40::vf23 @ 0x141572ca0
 * name: class_142028a40::vf23 (vtable); C name class_142028a40__vf23
 * 164 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141572cc6 (indirect)
 *   0x141572cf6 sub_141642a90
 *   0x141572d16 sub_14155fe50
 * tail calls:
 *   sub_14161e4d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025fc0 g_142025fc0 addr
 * class: class_142028a40 (slot 23, overrides class_1420251b0::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x142028a40 vtable_142028a40 [code]
 * interface:
 *   signature: void class_142028a40__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028a40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14155fe50_0; /* likely: accessed elsewhere (types.h) */

struct s_14155fe50_1; /* likely: accessed elsewhere (types.h) */

// 0x141572ca0 class_142028a40__vf23 (164 bytes)
// likely: that there is no result (heuristic)
void class_142028a40__vf23(struct class_142028a40 *this, struct s_14155fe50_0 *a2)
{
    void *v1;
    struct s_14155fe50_1 *v2;
    uint64_t v3;
    uint8_t local_18[16];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 23)(v1) /* likely */;
    }
    *(uint32_u *)&local_18[8] = 0;
    *(ptr_u *)local_18 = (void *)sub_141626a70;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    sub_141642a90(this, a2, local_18);
    v2 = (struct s_14155fe50_1 *)&g_142025fc0;
    v3 = 2;
    do {
        sub_14155fe50(a2, v2);
        v2 = (void *)v2 + 40;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14161e4d0(this, a2); return;
}
