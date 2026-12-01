/* class_1420133e0::vf56 @ 0x14140a540
 * name: class_1420133e0::vf56 (vtable); C name class_1420133e0__vf56
 * 250 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140a5cd sub_141478060
 *   0x14140a5ed sub_141477f50
 *   0x14140a604 (indirect)
 *   0x14140a60f class_141dfa7f0::~class_141dfa7f0
 *   0x14140a624 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x142010640 g_142010640 stored
 * class: class_1420133e0 (slot 56, overrides class_1420107d0::vf56) [likely]
 * vtable slots:
 *   slot 56 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: void class_1420133e0__vf56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf55 at 0x1413cdd34, through class_1420107d0::vf56
 */
struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct class_1420133e0; /* likely: a class, its layout is in types.h */

struct s_141477f50_1; /* likely: accessed elsewhere (types.h) */

// 0x14140a540 class_1420133e0__vf56 (250 bytes)
// likely: that there is no result (heuristic)
void class_1420133e0__vf56(struct class_1420133e0 *this, struct class_142015520 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30;
    uint32_t local_2f;
    uint16_t local_2b;
    uint8_t local_29;

    if (a2 == NULL) {
        return;
    }
    local_60 = 1;
    local_68 = (uint64_t)&g_142010640;
    local_48 = 1;
    local_4c = 0;
    local_44 = 0x42c80000;
    local_40 = 0x42c80000;
    local_34 = 0x3f800000;
    local_38 = 0;
    local_2f = 0xff0000;
    local_30 = 0;
    local_2b = 0;
    local_29 = 0;
    sub_141478060(&local_68);
    if (a2->f0x18_32 != 0) {
        v1 = 0;
        do {
            sub_141477f50(&local_68, *(uint64_u *)(a2->f0x10_64 + (v1 << 3)));
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < a2->f0x18_32);
    }
    this->vt->vf86(this, &local_68) /* likely */;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_68);
    return;
}
