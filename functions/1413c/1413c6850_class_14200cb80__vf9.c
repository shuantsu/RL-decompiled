/* class_14200cb80::vf9 @ 0x1413c6850
 * name: class_14200cb80::vf9 (vtable); C name class_14200cb80__vf9
 * 342 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c687f sub_1413797e0
 *   0x1413c68b7 sub_1413c5b20
 *   0x1413c68de sub_1413c5e50
 *   0x1413c6902 sub_1413c5b40
 *   0x1413c694b (indirect)
 *   0x1413c6962 (indirect)
 *   0x1413c696c sub_1413c7bc0
 *   0x1413c6980 sub_1413793c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cb80 (slot 9, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 9 of 0x14200cb80 vtable_14200cb80 [code]
 *   slot 9 of 0x14200cf18 vtable_14200cf18 [code]
 *   slot 9 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: i8@rax class_14200cb80__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c7bc0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0x40_8, f0x40_64 */

struct s_1413c6850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6850_32) == 16, "");

struct s_1413c6850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6850_33) == 16, "");

struct s_1413c6850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6850_34) == 16, "");

// 0x1413c6850 class_14200cb80__vf9 (342 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t class_14200cb80__vf9(struct class_14200cb80 *this, struct s_1413c7bc0_0 *a2, uint64_t a3)
{
    struct s_1413c6850_32 *v1, *v5;
    uint64_t v2, v3, v8, v9, v13;
    uint8_t v4;
    void *v6, *v10;
    uint32_t v7;
    struct s_1413c6850_34 *v11;
    bool v12;

    v1 = (struct s_1413c6850_32 *)sub_1413797e0(a2, 0xff0000);
    if ((this->f0x40_8 & 1) == 0) {
        v2 = this->f0x40_64 >> 1;
        if (v2 == 0) {
            return 1;
        }
        v3 = 0;
        v4 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = 1;
    }
    do {
        v5 = (struct s_1413c6850_32 *)sub_1413c5b20((void *)this + 64, v3);
        v6 = (void *)(v5->f0x0_64 & 0xfffffffffffffffe);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v6 + 8);
        }
        if (v7 == 4) {
            v4 = 1;
        } else if (v7 != 9) {
            sub_1413c5e50((void *)v1 + 64, v6, v5->f0x8_64);
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    if (v4 == 0) {
        return 1;
    }
    v8 = *(uint64_u *)(sub_1413c5b40((void *)this + 64, 4) + 8);
    v9 = v8 & 0xfffffffffffff000;
    v10 = *(ptr_u *)(*(uint64_u *)(v9 + 32) + ((uint64_t)(uint32_t)((int64_t)(v8 - v9 - 56) / 56) << 3) + 40);
    v11 = (struct s_1413c6850_34 *)VCALL(v10, 8)(v10, a3, v9) /* likely */;
    v12 = v11 == NULL;
    if (!v12) {
        VCALL(v10, 9)(v10, v11, a3) /* likely */;
    }
    sub_1413c7bc0(a2, v11);
    if (v12) {
        return 1;
    }
    v13 = v11->f0x8_64;
    v11->f0x8_64 = v13 - 1;
    if (v13 != 1) {
        return 1;
    }
    sub_1413793c0(v11);
    return 1;
}
