/* class_141f1ced8::vf13 @ 0x141031780
 * name: class_141f1ced8::vf13 (vtable); C name class_141f1ced8__vf13
 * 256 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410317a0 (indirect)
 *   0x1410317e3 sub_140fe0ae0
 *   0x141031813 (indirect)
 *   0x141031853 sub_140fe08b0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1ced8 (slot 13, introduced; also inherited by 23 classes)
 * vtable slots:
 *   slot 13 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 13 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 13 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 13 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 13 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 13 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 13 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 13 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 13 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 13 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 13 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 13 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 13 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 13 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 13 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 13 of 0x141f1f000 vtable_141f1f000 [code]
 * interface:
 *   signature: void class_141f1ced8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_141031780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141031780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031780_32) == 16, "");

struct s_141031780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141031780_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031780_33) == 60, "");

struct s_140fe0ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_141031780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141031780_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031780_34) == 16, "");

struct s_141031780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141031780_35 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031780_35) == 60, "");

struct s_140fe08b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141031780 class_141f1ced8__vf13 (256 bytes)
// likely: that there is no result (heuristic)
void class_141f1ced8__vf13(struct class_141f1ced8 *this, void *a2)
{
    uint32_t v1;
    struct s_141031780_32 *v2;
    struct s_141031780_33 *v3;
    void *v4, *v6, *v10, *v12;
    uint64_t v5, v11;
    struct s_140fe0ae0_1 *v7;
    struct s_141031780_34 *v8;
    struct s_141031780_35 *v9;
    struct s_140fe08b0_1 *v13;

    v1 = *(uint32_u *)a2;
    if (v1 != 1) {
        if (v1 != 2) {
            return;
        }
        v2 = (struct s_141031780_32 *)this->vt->vf18__purecall(this) /* likely */;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_141031780_33 *)v2->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        do {
            v4 = (void *)v3->f0x30_64;
            v5 = (uint64_t)v3->f0x38_32 << 4;
            v6 = v4;
            for (;;) {
                if ((uint64_t)v6 == v5 + (uint64_t)v4) break;
                v7 = *(ptr_u *)(v6 + 8);
                if (v7 != NULL) {
                    sub_140fe0ae0(*(uint64_u *)&g_142517c10, v7);
                }
                v5 = (uint64_t)v3->f0x38_32 << 4;
                v4 = (void *)v3->f0x30_64;
                v6 = v6 + 16;
            }
            v3 = (struct s_141031780_33 *)v3->f0x10_64;
        } while (v3 != NULL);
        return;
    }
    v8 = (struct s_141031780_34 *)this->vt->vf18__purecall(this) /* likely */;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_141031780_35 *)v8->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    do {
        v10 = (void *)v9->f0x30_64;
        v11 = (uint64_t)v9->f0x38_32 << 4;
        v12 = v10;
        for (;;) {
            if ((uint64_t)v12 == v11 + (uint64_t)v10) break;
            v13 = *(ptr_u *)(v12 + 8);
            if (v13 != NULL) {
                sub_140fe08b0(*(uint64_u *)&g_142517c10, v13);
            }
            v11 = (uint64_t)v9->f0x38_32 << 4;
            v10 = (void *)v9->f0x30_64;
            v12 = v12 + 16;
        }
        v9 = (struct s_141031780_35 *)v9->f0x10_64;
    } while (v9 != NULL);
    return;
}
