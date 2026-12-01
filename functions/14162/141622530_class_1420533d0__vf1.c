/* class_1420533d0::vf1 @ 0x141622530
 * name: class_1420533d0::vf1 (vtable); C name class_1420533d0__vf1
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141622556 sub_1413c5580
 * tail calls:
 *   sub_141622590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533d0 (slot 1, overrides class_14201a628::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420533d0 vtable_1420533d0 [code]
 * interface:
 *   signature: void class_1420533d0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141622530_32 * */
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622530_1) == 25, "");

struct class_1420533d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_8 */

struct s_141622530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622530_32) == 28, "");

// 0x141622530 class_1420533d0__vf1 (82 bytes)
// likely: that there is no result (heuristic)
void class_1420533d0__vf1(struct class_1420533d0 *this, struct s_141622530_1 *a2)
{
    struct s_141622530_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_141622530_32 *)a2->f0x8_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141622530_32 *)this->f0x8_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    this->f0x8_64 = (uint64_t)v1;
    this->f0x18_8 = a2->f0x18_8;
    sub_141622590((void *)this + 32, (void *)a2 + 32); return;
}
