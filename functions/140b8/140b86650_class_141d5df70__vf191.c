/* class_141d5df70::vf191 @ 0x140b86650
 * name: class_141d5df70::vf191 (vtable); C name class_141d5df70__vf191
 * 156 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b86662 class_141b7eaa0::vf191
 *   0x140b8666f sub_14047d910
 *   0x140b866b7 sub_1406055a0
 *   0x140b866d5 sub_140b866f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5df70 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_32 */

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b86650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86650_32) == 120, "");

// 0x140b86650 class_141d5df70__vf191 (156 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf191(struct class_141d5df70 *this, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1406055a0_0 *v3;
    uint8_t local_48[64];

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    sub_14047d910(this, local_48);
    if ((int32_t)this->f0x2c8_32 < 1) {
        sub_140b866f0(this);
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x2c0_64);
        if (v3 != NULL) {
            sub_1406055a0(v3, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, local_48, 0) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x2c8_32);
    sub_140b866f0(this);
    return;
}
