/* class_1420298a0::vf25 @ 0x14157dfd0
 * name: class_1420298a0::vf25 (vtable); C name class_1420298a0__vf25
 * 164 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157dfec sub_14163b090
 *   0x14157e006 sub_141560b90
 *   0x14157e00f sub_14163b090
 *   0x14157e01e sub_1413c5880
 *   0x14157e036 sub_141565210
 *   0x14157e05f sub_141565210
 * tail calls:
 *   sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420298a0 (slot 25, overrides sub_14157ca90) [likely]
 * vtable slots:
 *   slot 25 of 0x1420298a0 vtable_1420298a0 [code]
 * interface:
 *   signature: void class_1420298a0__vf25(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420298a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141374ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14157dfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[83];
    uint8_t f0x53_8;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157dfd0_32) == 88, "");

struct s_14157dfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[83];
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157dfd0_33) == 84, "");

struct s_14157dfd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157dfd0_34) == 28, "");

// 0x14157dfd0 class_1420298a0__vf25 (164 bytes)
// likely: that there is no result (heuristic)
void class_1420298a0__vf25(struct class_1420298a0 *this, struct s_141374ba0_0 *a2, int32_t a3)
{
    struct s_14157dfd0_32 *v1;
    struct s_14157dfd0_34 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14157dfd0_32 *)sub_14163b090(this->f0x28_64);
    if ((int32_t)v1->f0x54_32 >= 0 && v1->f0x53_8 != 0) {
        if (a3 >= 1) {
            sub_141560b90(a2, (uint32_t)a3);
        }
    }
    if (*(uint8_t *)(sub_14163b090(this->f0x28_64) + 83) == 0) {
        sub_141565210(a2, (void *)this + 64);
    } else {
        v2 = (struct s_14157dfd0_34 *)sub_1413c5880((void *)this + 64);
        shadow_0 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_141565210(a2, &shadow_0);
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2); return;
        }
    }
    return;
}
