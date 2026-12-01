/* class_141a61728::vf1 @ 0x140284450
 * name: class_141a61728::vf1 (vtable); C name class_141a61728__vf1
 * 258 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028447d (indirect)
 *   0x14028449c class_141a60aa0::class_141a60aa0 (2)
 *   0x1402844d1 (indirect)
 *   0x1402844e2 class_141a60aa0::class_141a60aa0 (2)
 *   0x140284517 (indirect)
 *   0x14028452d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61738 g_141a61738 stored
 * class: class_141a61728 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61728 vtable_141a61728 [code]
 * interface:
 *   signature: i64@rax class_141a61728__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140284450_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284450_3) == 24, "");

struct s_140284450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284450_2) == 24, "");

struct class_141a61728; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_32, f0x14_32 */

struct class_141a61738; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8, f0x18_16, f0x1c_32, f0x20_32 */

// 0x140284450 class_141a61728__vf1 (258 bytes)
// likely: the result (heuristic)
struct class_141a61738 *class_141a61728__vf1(struct class_141a61728 *this, void *a2, struct s_140284450_2 *a3, struct s_140284450_3 *a4)
{
    void *v1, *v5, *v8, *v9;
    struct class_141a61738 *v2;
    uint32_t v3, v4;
    uint64_t v6, v7, v10;

    v1 = *(ptr_u *)a2;
    v2 = (struct class_141a61738 *)VCALL(v1, 13)(v1, 40) /* likely */;
    v3 = this->f0x14_32;
    v4 = this->f0x10_32;
    if (this->f0x8_8 != 0) {
        class_141a60aa0__ctor_2((struct class_141a60aa0 *)v2, a2);
        v2->vt = (void *)&g_141a61738;
        v2->f0x10_64 = 0;
        v2->f0x18_16 = 256;
        v2->f0x1c_32 = v4;
        v2->f0x20_32 = v3;
        v5 = (void *)v2->f0x8_64;
        if ((uint8_t)VCALL(v5, 5)(v5, a4->f0x10_64, a3->f0x10_64) /* likely */ == 0) {
            return v2;
        }
        v6 = a4->f0x10_64;
        v7 = a3->f0x10_64;
    } else {
        class_141a60aa0__ctor_2((struct class_141a60aa0 *)v2, a2);
        v2->vt = (void *)&g_141a61738;
        v2->f0x10_64 = 0;
        v2->f0x18_16 = 0;
        v2->f0x1c_32 = v4;
        v2->f0x20_32 = v3;
        v8 = (void *)v2->f0x8_64;
        if ((uint8_t)VCALL(v8, 5)(v8, a3->f0x10_64, a4->f0x10_64) /* likely */ == 0) {
            return v2;
        }
        v6 = a3->f0x10_64;
        v7 = a4->f0x10_64;
    }
    v9 = (void *)v2->f0x8_64;
    v10 = VCALL(v9, 2)(v9, v6, v7) /* likely */;
    v2->f0x18_8 = 1;
    v2->f0x10_64 = v10;
    return v2;
}
