/* class_141c7f898::vf111 @ 0x14071f820
 * name: class_141c7f898::vf111 (vtable); C name class_141c7f898__vf111
 * 521 bytes, 30 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071f837 class_141b7eaa0::vf111
 *   0x14071f8a6 sub_14094d1d0
 *   0x14071f8e4 sub_1403a9c70
 *   0x14071f8f7 (indirect)
 *   0x14071f979 sub_14094d1d0
 *   0x14071f9b4 sub_1403a9c70
 *   0x14071f9c7 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc018 g_1424fc018 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c7f898 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141c7f898 vtable_141c7f898 [code]
 * interface:
 *   signature: i64@rax class_141c7f898__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141c7f898; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x2c8_8, f0x2c8_32, f0x2d8_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071f820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14071f820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f820_32) == 1608, "");

struct s_14071f820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14071f820_33 * */
    uint8_t _pad_0x2a0[336];
    uint64_t f0x3f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f820_33) == 1016, "");

struct s_14071f820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14071f820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f820_34) == 1608, "");

struct s_14071f820_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14071f820_35 * */
    uint8_t _pad_0x2a0[336];
    uint64_t f0x3f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f820_35) == 1016, "");

// 0x14071f820 class_141c7f898__vf111 (521 bytes)
// likely: the result (heuristic)
uint64_t class_141c7f898__vf111(struct class_141c7f898 *this)
{
    uint32_t v1, v16, v17;
    struct s_14071f820_32 *v2;
    float v3, v4, v5, v10, v11;
    struct s_14071f820_33 *v6;
    void *v7, *v13;
    uint64_t v8, v9, v14, v15;
    struct s_14071f820_35 *v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    v1 = this->f0x2c8_32;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = (struct s_14071f820_32 *)(uint64_t)v1;
        this->f0x2d8_32 = 0;
        return (uint64_t)v2;
    }
    v3 = this->f0x1a8_f32;
    if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
        v4 = this->f0x1ac_f32;
        if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
            v5 = this->f0x1b0_f32;
            if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                this->f0x2c8_32 = v1 & 0xfffffffd;
                v2 = (struct s_14071f820_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                v6 = (struct s_14071f820_33 *)v2->f0x640_64;
                if (v6 == NULL) {
                    this->f0x2d8_32 = 0;
                    return (uint64_t)v2;
                }
                do {
                    if (v6->f0x3f0_64 != (uint64_t)this) goto continue_b14;
                    v7 = (void *)v6->f0x0_64;
                    v8 = *(uint64_u *)&g_1424fc018;
                    shadow_0 = 0;
                    v9 = *(uint64_u *)(v7 + 536);
                    ((fn_t)v9)(v6, sub_1403a9c70(v6, v8, 0), &shadow_0, 0) /* likely */;
                    if (shadow_0 == 0 || (this->f0x2c8_8 & 2) != 0) {
                        v2 = (struct s_14071f820_32 *)2;
                    } else {
                        v2 = NULL;
                    }
                    this->f0x2c8_32 = this->f0x2c8_32 & 0xfffffffd;
                    this->f0x2c8_32 = this->f0x2c8_32 | (uint32_t)(uint64_t)v2;
                continue_b14:
                    v6 = (struct s_14071f820_33 *)v6->f0x298_64;
                } while (v6 != NULL);
                this->f0x2d8_32 = 0;
                return (uint64_t)v2;
            }
        }
    }
    v10 = this->f0x1b0_f32;
    v11 = f32_max_x86(this->f0x2d8_f32, v10);
    this->f0x2d8_f32 = v11;
    if (((uint8_t)v1 & 4) == 0 || !(v10 > 0.0f)) {
        return v1;
    }
    if (!(v11 > v10 + v10)) {
        return v1;
    }
    this->f0x2c8_32 = v1 & 0xfffffffd;
    v12 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    while (v12 != NULL) {
        if (v12->f0x3f0_64 != (uint64_t)this) goto continue_b26;
        v13 = (void *)v12->f0x0_64;
        v14 = *(uint64_u *)&g_1424fc018;
        shadow_0 = 0;
        v15 = *(uint64_u *)(v13 + 536);
        ((fn_t)v15)(v12, sub_1403a9c70(v12, v14, 0), &shadow_0, 0) /* likely */;
        if (shadow_0 == 0 || (this->f0x2c8_8 & 2) != 0) {
            v16 = 2;
        } else {
            v16 = 0;
        }
        this->f0x2c8_32 = this->f0x2c8_32 & 0xfffffffd;
        this->f0x2c8_32 = this->f0x2c8_32 | v16;
    continue_b26:
        v12 = (struct s_14071f820_35 *)v12->f0x298_64;
    }
    v17 = this->f0x2c8_32;
    this->f0x2c8_32 = (((v17 << 1) ^ v17) & 4) ^ v17;
    v2 = (struct s_14071f820_32 *)(uint64_t)v17;
    this->f0x2d8_32 = 0;
    return (uint64_t)v2;
}
