/* class_141d5a4d0::vf191 @ 0x140b6ca10
 * name: class_141d5a4d0::vf191 (vtable); C name class_141d5a4d0__vf191
 * 224 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6ca27 class_141b7eaa0::vf191
 *   0x140b6ca34 sub_14047d910
 *   0x140b6ca77 sub_1406055a0
 *   0x140b6cac7 sub_1406055a0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5a4d0 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 191 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 191 of 0x141d5ab70 vtable_141d5ab70 [code]
 * interface:
 *   signature: void class_141d5a4d0__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5a4d0; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2b0_64, f0x2b8_32 */

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6ca10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ca10_32) == 120, "");

struct s_140b6ca10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ca10_33) == 120, "");

// 0x140b6ca10 class_141d5a4d0__vf191 (224 bytes)
// likely: that there is no result (heuristic)
void class_141d5a4d0__vf191(struct class_141d5a4d0 *this, uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v4, v6, v8;
    struct s_1406055a0_0 *v3;
    struct s_1406055a0_0 *v7;
    uint8_t local_48[64];

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    sub_14047d910(this, local_48);
    if ((int32_t)this->f0x2a8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2a0_64);
            if (v3 != NULL) {
                sub_1406055a0(v3, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, local_48, 0) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2a8_32);
    }
    if ((int32_t)this->f0x2b8_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + this->f0x2b0_64);
        if (v7 != NULL) {
            sub_1406055a0(v7, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, local_48, 0) /* likely */;
        }
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)this->f0x2b8_32);
    return;
}
