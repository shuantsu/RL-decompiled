/* sub_1413add80 @ 0x1413add80
 * 172 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413addde (indirect)
 *   0x1413adde9 sub_1413af7d0
 *   0x1413addfd sub_1413adcc0
 *   0x1413ade10 sub_1413add80
 *   0x1413ade1e sub_1413af610
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f698 g_14200f698 stored
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413add80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0xa_16, f0x20_64 */

// 0x1413add80 sub_1413add80 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1413add80(struct class_14200f718 *this)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint128_t local_40;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_50 = (uint64_t)this;
    local_48 = 0;
    *(uint8_t *)&local_78[8] = 1;
    local_58 = (uint64_t)&g_14200f698;
    local_68 = 0;
    *(uint64_u *)local_78 = 0;
    v1 = local_68;
    local_40 = *(uint128_u *)local_78;
    local_30 = v1;
    local_20 = 0;
    local_18 = 0;
    local_28 = 0;
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        local_28 = VCALL(v2, 3)(v2, 0) /* likely */;
    }
    if ((uint8_t)sub_1413af7d0(this) != 0) {
        sub_1413adcc0(this, &local_58, 0);
    }
    v3 = this->f0xa_16;
    this->f0xa_16 = v3 - 1;
    if (v3 == 1) {
        sub_1413af610(this);
        return;
    }
    sub_1413add80(this) /* likely */;
    return;
}
