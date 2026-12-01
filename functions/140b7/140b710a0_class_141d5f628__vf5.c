/* class_141d5f628::vf5 @ 0x140b710a0
 * name: class_141d5f628::vf5 (vtable); C name class_141d5f628__vf5
 * 310 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd160, unwind sub_1419dd180
 * calls:
 *   0x140b710bb class_141be4af0::vf5
 *   0x140b710c5 sub_14038f5c0
 *   0x140b710e7 class_141d5f720::class_141d5f720
 *   0x140b710f9 sub_14038f5c0
 *   0x140b7112e class_141d5f610::class_141d5f610
 *   0x140b71149 (indirect)
 *   0x140b71181 sub_1402d7bd0
 *   0x140b711a9 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5f628 (slot 5, overrides class_141be4af0::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: void class_141d5f628__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b710a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140b710a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b710a0_1) == 16, "");

struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64 */

struct class_141d5f720; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x60_32, f0x64_32 */

struct s_140b710a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b6e050_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b710a0_32) == 16, "");

struct s_140b6e050_2; /* likely: accessed elsewhere (types.h) */

struct class_141d5f610; /* likely: a class, its layout is in types.h */

struct s_140b710a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b710a0_33) == 200, "");

// 0x140b710a0 class_141d5f628__vf5 (310 bytes)
// likely: that there is no result (heuristic)
void class_141d5f628__vf5(struct class_141d5f628 *this, struct s_140b710a0_1 *a2)
{
    struct class_141d5f720 *v1;
    struct class_141d5f720 *v2;
    struct class_141d5f610 *v3;
    uint64_t v4, v6, v12, v13;
    void *v5, *v7;
    struct s_140b710a0_33 *v8;
    int32_t v9, v10, v11;

    class_141be4af0__vf5((struct class_141be4af0 *)this, a2);
    v1 = (struct class_141d5f720 *)sub_14038f5c0(104) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141d5f720 *)class_141d5f720__ctor(v1, a2->f0x0_64, *(uint64_u *)(this->f0x1b8_64 + 8));
    }
    v3 = (struct class_141d5f610 *)sub_14038f5c0(208) /* likely */;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = class_141d5f610__ctor(v3, (void *)v2 + 32, (void *)v2 + 48, (void *)v2 + 64, (void *)v2 + 80, v2->f0x64_32, v2->f0x60_32);
    }
    v2->f0x18_64 = v4;
    v5 = (void *)(v4 + 8);
    v6 = 8;
    do {
        v7 = *(ptr_u *)v5;
        VCALL(v7, 6)(v7) /* likely */;
        v5 = v5 + 8;
        v6 = v6 - 1;
    } while (v6 != 0);
    v2->f0x8_32 = 1;
    v8 = (struct s_140b710a0_33 *)a2->f0x8_64;
    v9 = v8->f0xc0_32;
    v10 = v9 + 1;
    v8->f0xc0_32 = v10;
    v11 = v8->f0xc4_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
        v8->f0xc4_32 = v12;
        v13 = v8->f0xb8_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            v8->f0xb8_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v8->f0xb8_64 + ((int64_t)v9 << 3)) = v2;
    return;
}
