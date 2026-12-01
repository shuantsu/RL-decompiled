/* class_141b5db10::vf84 @ 0x140343150
 * name: class_141b5db10::vf84 (vtable); C name class_141b5db10__vf84
 * 326 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140343196 sub_140346da0
 *   0x1403431dd (indirect)
 *   0x140343216 sub_140346da0
 *   0x14034325d (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da8 g_1423b0da8 read|write 8
 * class: class_141b5db10 (slot 84, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 84 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 84 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 84 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 84 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 84 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5db10__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5ddd8::vf13 at 0x14034205c, through class_141b5ddd8::vf84
 */
struct s_140343150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343150_1) == 112, "");

struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64 */

struct s_140343150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64; /* struct s_140343150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343150_32) == 184, "");

struct s_140343150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140343150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343150_33) == 168, "");

// 0x140343150 class_141b5db10__vf84 (326 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141b5db10__vf84(struct class_141b5db10 *this, struct s_140343150_1 *a2, uint64_t a3)
{
    struct s_140343150_33 *v1;
    uint64_t v2, v6;
    int32_t v3, v4, v7, v8;
    struct s_140343150_32 *v5;

    if (a2->f0x6c_32 == 0) {
        v1 = (struct s_140343150_33 *)this->f0x110_64;
        if (v1 == NULL) {
            return;
        }
        do {
            if ((uint32_t)sub_140346da0(v1, a2) == 0) goto continue_b17;
            v2 = *(uint64_u *)&g_1423b0da8;
            if ((int32_t)v1->f0x70_32 >= 1) {
                v3 = 0;
                do {
                    *(ptr_u *)&g_1423b0da8 = v1;
                    VCALL(v1, 87)(v1, a2, (int32_t)v1->f0x98_32 + ((int32_t)(v3 * v1->f0x74_32) + a3), 0, 0) /* likely */;
                    v4 = v3 + 1;
                    v3 = v4;
                } while (v3 < (int32_t)v1->f0x70_32);
            }
            *(uint64_u *)&g_1423b0da8 = v2;
        continue_b17:
            v1 = (struct s_140343150_33 *)v1->f0xa0_64;
        } while (v1 != NULL);
    } else {
        v5 = (struct s_140343150_32 *)this->f0x108_64;
        if (v5 == NULL) {
            return;
        }
        do {
            if ((uint32_t)sub_140346da0(v5, a2) == 0) goto continue_b8;
            v6 = *(uint64_u *)&g_1423b0da8;
            if ((int32_t)v5->f0x70_32 >= 1) {
                v7 = 0;
                do {
                    *(ptr_u *)&g_1423b0da8 = v5;
                    VCALL(v5, 87)(v5, a2, (int32_t)v5->f0x98_32 + ((int32_t)(v7 * v5->f0x74_32) + a3), 0, 0) /* likely */;
                    v8 = v7 + 1;
                    v7 = v8;
                } while (v7 < (int32_t)v5->f0x70_32);
            }
            *(uint64_u *)&g_1423b0da8 = v6;
        continue_b8:
            v5 = (struct s_140343150_32 *)v5->f0xb0_64;
        } while (v5 != NULL);
    }
    return;
}
