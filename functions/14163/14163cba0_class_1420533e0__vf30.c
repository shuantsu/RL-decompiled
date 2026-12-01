/* class_1420533e0::vf30 @ 0x14163cba0
 * name: class_1420533e0::vf30 (vtable); C name class_1420533e0__vf30
 * 235 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163cbd0 (indirect)
 *   0x14163cc10 sub_141374390
 *   0x14163cc39 sub_1413cc0b0
 *   0x14163cc48 sub_141374610
 *   0x14163cc58 sub_1413c5580
 *   0x14163cc66 sub_1413d30e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011160 g_142011160 stored
 * class: class_1420533e0 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i64@rax class_1420533e0__vf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14163cba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413cc0b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cba0_32) == 88, "");

struct s_1413cc0b0_0; /* likely: accessed elsewhere (types.h) */

struct class_142011160; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_14163cba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cba0_33) == 28, "");

// 0x14163cba0 class_1420533e0__vf30 (235 bytes)
// likely: the result (heuristic)
struct class_142011160 *class_1420533e0__vf30(struct class_1420533e0 *this, void *a2)
{
    struct s_1413cc0b0_0 *v1;
    struct class_142011160 *v2;
    struct s_14163cba0_33 *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x10_64 + 80);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct class_142011160 *)VCALL(a2, 10)(a2, 48, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_142011160;
        v2->f0x8_32 = 1;
        sub_141374390((void *)v2 + 16);
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
    }
    sub_141374610((void *)v2 + 16, *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v1, &shadow_0));
    v3 = (struct s_14163cba0_33 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    sub_1413d30e0(v1, v2, a2);
    return v2;
}
