/* class_141c998a8::vf29 @ 0x1407ccdf0
 * name: class_141c998a8::vf29 (vtable); C name class_141c998a8__vf29
 * 308 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cce46 sub_1402d7bd0
 *   0x1407cce67 sub_140324c10
 *   0x1407ccec5 sub_1402d7bd0
 *   0x1407ccee6 sub_140324c10
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c998a8 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: void class_141c998a8__vf29(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ccdf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccdf0_1) == 16, "");

struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb0_64, f0xb8_64, f0xd8_64 */

// 0x1407ccdf0 class_141c998a8__vf29 (308 bytes)
// likely: that there is no result (heuristic)
void class_141c998a8__vf29(struct class_141c998a8 *this, struct s_1407ccdf0_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v7;
    int32_t v2, v3, v4, v8, v9, v10;
    uint64_t v5, v6, v11, v12;

    if (a4 == 0) {
        if (a3 != 0) {
            if (this->f0x90_64 != 0) {
                v1 = (void *)this + 144;
                goto L_b3;
            }
            goto L_b9;
        }
    } else if (a3 != 0) {
        return;
    }
    if (this->f0x90_64 == 0) {
        v1 = (void *)this + 144;
    L_b3:
        v2 = a2->f0x8_32;
        v3 = v2 + 1;
        a2->f0x8_32 = v3;
        v4 = a2->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
            a2->f0xc_32 = v5;
            v6 = a2->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v2 << 3)) = v1;
    }
    if (a3 == 0) {
        if (this->f0xb8_64 == 0) {
            v7 = (void *)this + 184;
            goto L_b16;
        }
        return;
    }
L_b9:
    if (this->f0xb8_64 != 0) {
        v7 = (void *)this + 184;
    } else {
        if (a3 != 0) goto L_b21;
        v7 = (void *)this + 184;
    }
L_b16:
    v8 = a2->f0x8_32;
    v9 = a2->f0xc_32;
    v10 = v8 + 1;
    a2->f0x8_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
        a2->f0xc_32 = v11;
        v12 = a2->f0x0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v7;
    if (a3 == 0) {
        return;
    }
L_b21:
    this->f0xb0_64 = 0;
    this->f0xd8_64 = 0;
    return;
}
