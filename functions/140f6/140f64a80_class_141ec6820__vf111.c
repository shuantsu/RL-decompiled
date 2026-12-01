/* class_141ec6820::vf111 @ 0x140f64a80
 * name: class_141ec6820::vf111 (vtable); C name class_141ec6820__vf111
 * 377 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f64a8e class_141b7eaa0::vf111
 *   0x140f64b04 sub_140f4a310
 *   0x140f64b77 sub_1403a9c70
 *   0x140f64b8a (indirect)
 *   0x140f64bda sub_140f1de80
 * tail calls:
 *   sub_1405cb2f0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc8d0 g_1424fc8d0 read 8
 * class: class_141ec6820 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 111 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 111 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: i32@rax class_141ec6820__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xcb_8, f0xf0_32, f0x170_64, f0x178_32 */

struct s_140f64a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f64a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64a80_32) == 88, "");

struct s_140f64a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f64a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64a80_33) == 136, "");

struct s_140f64a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64a80_34) == 92, "");

// 0x140f64a80 class_141ec6820__vf111 (377 bytes)
// likely: the result (heuristic)
int32_t class_141ec6820__vf111(struct class_141ec6820 *this)
{
    uint32_t v1, v13;
    uint64_t v2, v3, v6, v10, v11, v14;
    int32_t v4, v12;
    struct s_140f64a80_32 *v5;
    struct s_140f64a80_33 *v7;
    struct s_140f64a80_34 *v8;
    void *v9;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_4c;
    uint32_t local_44;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if (this->f0xcb_8 == 3) {
        if ((int32_t)this->f0x178_32 >= 1) {
            v1 = local_70;
            v2 = local_78;
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + this->f0x170_64);
                if (v5 == NULL) goto continue_b12;
                v6 = sub_140f4a310();
                if (v6 != 0) {
                    v7 = (struct s_140f64a80_33 *)v5->f0x50_64;
                    if (v7 == NULL) goto continue_b12;
                    while ((uint64_t)v7 != v6) {
                        v7 = (struct s_140f64a80_33 *)v7->f0x80_64;
                        if (v7 == NULL) goto continue_b12;
                    }
                }
                v8 = (struct s_140f64a80_34 *)this->f0x20_64;
                if (v8 == NULL || (v8->f0x58_32 >> 6) & 1) {
                    v9 = (void *)(uint64_t)this->vt;
                    v10 = *(uint64_u *)&g_1424fc8d0;
                    local_68 = (uint64_t)v5;
                    local_60 = 0;
                    v11 = *(uint64_u *)(v9 + 536);
                    local_58 = v2;
                    local_50 = v1;
                    local_4c = v2;
                    local_44 = v1;
                    ((fn_t)v11)(this, sub_1403a9c70(this, v10, 0), &local_68, 0) /* likely */;
                }
            continue_b12:
                v12 = v4 + 1;
                v3 = v3 + 8;
                v4 = v12;
            } while (v4 < (int32_t)this->f0x178_32);
        }
    }
    v13 = this->f0xf0_32;
    if (v13 != 0) {
        v14 = v13 == 0;
    } else {
        v14 = (uint32_t)sub_140f1de80(this) == 0;
    }
    return sub_1405cb2f0(this, v14);
}
