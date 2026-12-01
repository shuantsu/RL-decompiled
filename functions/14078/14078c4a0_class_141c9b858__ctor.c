/* class_141c9b858::class_141c9b858 @ 0x14078c4a0
 * name: class_141c9b858::class_141c9b858 (vtable); C name class_141c9b858__ctor
 * 256 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd5e0
 * calls:
 *   0x14078c4c0 class_141b72ed8::class_141b72ed8 (2)
 *   0x14078c4d7 sub_1405a7a60
 *   0x14078c509 sub_140786820
 *   0x14078c51d sub_140520bc0
 *   0x14078c53e sub_1402d7bd0
 *   0x14078c560 sub_140324c10
 *   0x14078c58a sub_140301490
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c9b858 g_141c9b858 stored
 * constructor candidate of class_141c9b858 [likely: installs]
 * interface:
 *   signature: void class_141c9b858__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9b858; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

struct s_14078c4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c4a0_32) == 184, "");

// 0x14078c4a0 class_141c9b858__ctor (256 bytes)
// likely: that there is no result (heuristic)
void class_141c9b858__ctor(struct class_141c9b858 *this)
{
    struct class_141c9b858 *v1;
    struct s_14078c4a0_32 *v2;
    void *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v8;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (this == NULL) {
        return;
    }
    shadow_1 = (uint64_t)this;
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c9b858;
    sub_1405a7a60((void *)this + 152);
    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141c9b858 *)v1->f0x40_64;
    } while (v1 != NULL);
    v2 = (struct s_14078c4a0_32 *)sub_140786820();
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2 + 88;
    if (sub_140520bc0(v3, this) != 0) {
        return;
    }
    v4 = v2->f0xb0_32;
    v5 = v4 + 1;
    v2->f0xb0_32 = v5;
    v6 = v2->f0xb4_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        v2->f0xb4_32 = v7;
        v8 = v2->f0xa8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v2->f0xa8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v2->f0xa8_64 + ((int64_t)v4 << 3)) = this;
    local_18 = (uint64_t)this;
    local_10 = v4;
    sub_140301490(v3, shadow_0, &local_18, 0);
    return;
}
