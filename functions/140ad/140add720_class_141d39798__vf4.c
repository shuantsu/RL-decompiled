/* class_141d39798::vf4 @ 0x140add720
 * name: class_141d39798::vf4 (vtable); C name class_141d39798__vf4
 * 75 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140add729 class_141d30380::vf4
 *   0x140add73c sub_140afae90
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d39798 (slot 4, overrides class_141d30380::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141d39798 vtable_141d39798 [code]
 * interface:
 *   signature: void class_141d39798__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 */
struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct class_141d39798; /* likely: a class, its layout is in types.h */

struct s_140add720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140add720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add720_32) == 112, "");

struct s_140add720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add720_33) == 120, "");

// 0x140add720 class_141d39798__vf4 (75 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf4(struct class_141d39798 *this, struct s_140afae90_0 *a2, uint64_t a3)
{
    void *v1;

    class_141d30380__vf4((struct class_141d30380 *)this, a2, a3);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(sub_140afae90(a2, 0) + 104) + 112);
        if (v1 != NULL) {
            VCALL(v1, 102)(v1, 3, 0) /* likely */; return;
        }
    }
    return;
}
