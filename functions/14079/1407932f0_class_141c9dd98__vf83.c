/* class_141c9dd98::vf83 @ 0x1407932f0
 * name: class_141c9dd98::vf83 (vtable); C name class_141c9dd98__vf83
 * 278 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140793345 sub_1402d7bd0
 *   0x140793367 sub_140324c10
 *   0x14079337f memmove (import)
 *   0x140793395 sub_1407db790
 *   0x1407933c1 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9dd98 (slot 83, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 83 of 0x141c9dd98 vtable_141c9dd98 [code]
 *   slot 83 of 0x141c9e040 vtable_141c9e040 [code]
 *   slot 83 of 0x141c9e590 vtable_141c9e590 [code]
 *   slot 83 of 0x141c9e840 vtable_141c9e840 [code]
 *   slot 83 of 0x141c9eae8 vtable_141c9eae8 [code]
 *   slot 83 of 0x141c9ed90 vtable_141c9ed90 [code]
 *   slot 83 of 0x141c9f038 vtable_141c9f038 [code]
 * interface:
 *   signature: void class_141c9dd98__vf83(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407932f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[80];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407932f0_3) == 209, "");

struct class_141c9dd98; /* likely: a class, its layout is in types.h */

struct s_1407932f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* struct s_1407932f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407932f0_32) == 112, "");

// 0x1407932f0 class_141c9dd98__vf83 (278 bytes)
// likely: that there is no result (heuristic)
void class_141c9dd98__vf83(struct class_141c9dd98 *this, uint64_t a2, uint64_t a3, struct s_1407932f0_3 *a4, uint64_t a5)
{
    struct s_1407932f0_32 *v1;
    int32_t v2, v3, v4, v11;
    uint64_t v5, v6, v7, v9;
    uint32_t v8;
    void *v10;

    v1 = (struct s_1407932f0_32 *)a5;
    while (v1 != NULL) {
        if ((a4->f0xd0_8 & 1) != 0 || v1 == NULL) goto continue_b9;
        v2 = a4->f0x78_32;
        v3 = a4->f0x7c_32;
        v4 = v2 + 1;
        a4->f0x78_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
            a4->f0x7c_32 = v5;
            v6 = a4->f0x70_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a4->f0x70_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        v7 = a4->f0x70_64;
        memmove(v7 + 8, v7, (int64_t)v2 << 3) /* likely */;
        *(ptr_u *)a4->f0x70_64 = v1;
        sub_1407db790(v1->f0x8_64, v1, a4);
    continue_b9:
        v1 = (struct s_1407932f0_32 *)v1->f0x68_64;
    }
    if ((int32_t)a4->f0x78_32 < 1) {
        this->vt->vf84(this, a4) /* likely */; return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(a4->f0x70_64 + (v9 << 3));
        if ((uint32_t)VCALL(v10, 31)(v10, a4, v8) /* likely */ != 0) {
            v8 = 0xffffffff;
            v9 = 0xffffffffffffffff;
        }
        v11 = v8 + 1;
        v8 = v11;
        v9 = v9 + 1;
    } while ((int32_t)v8 < (int32_t)a4->f0x78_32);
    this->vt->vf84(this, a4) /* likely */; return;
}
