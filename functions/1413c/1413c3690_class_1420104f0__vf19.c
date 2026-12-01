/* class_1420104f0::vf19 @ 0x1413c3690
 * name: class_1420104f0::vf19 (vtable); C name class_1420104f0__vf19
 * 169 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c36c4 (indirect)
 *   0x1413c36d5 (indirect)
 *   0x1413c36e1 sub_1400060b0
 *   0x1413c36f2 (indirect)
 *   0x1413c3709 sub_14135f700
 *   0x1413c371b (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420104f0 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: i8@rax class_1420104f0__vf19(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413c3690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413c3690_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3690_32) == 20, "");

struct s_1413c3690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3690_33) == 8, "");

// 0x1413c3690 class_1420104f0__vf19 (169 bytes)
// likely: the result (heuristic)
int8_t class_1420104f0__vf19(struct class_1420104f0 *this)
{
    struct s_1413c3690_32 *v1, *v7;
    struct s_1413c3690_33 *v2, *v4, *v6, *v8;
    uint64_t v3, v5;
    void *v9;

    v1 = (struct s_1413c3690_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_32 != 0) {
        v2 = (struct s_1413c3690_33 *)v1->f0x0_64;
        v3 = VCALL(v2, 4)(v2) /* likely */;
        v4 = (struct s_1413c3690_33 *)v1->f0x0_64;
        VCALL(v4, 14)(v4, (uint32_t)v3 - v1->f0x10_32, 0) /* likely */;
    }
    v5 = sub_1400060b0(this->f0x10_64 + 8);
    v6 = *(ptr_u *)this->f0x10_64;
    VCALL(v6, 19)(v6) /* likely */;
    v7 = (struct s_1413c3690_32 *)this->f0x10_64;
    if (v7 != NULL) {
        v8 = (struct s_1413c3690_33 *)v7->f0x0_64;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v7) /* likely */;
    }
    this->f0x10_64 = 0;
    return (uint32_t)v5 == 0;
}
