/* class_141d51d18::vf174 @ 0x140b4f5b0
 * name: class_141d51d18::vf174 (vtable); C name class_141d51d18__vf174
 * 373 bytes, 19 blocks, 68 instructions; found by Pointer (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d51d18 (slot 174, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 174 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 174 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf174(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d51d18::vf80 at 0x140b465b5, through class_141d51d18::vf174
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x220_64, f0x228_32, f0x258_64, f0x260_64, f0x268_64, f0x270_64, f0x27c_32, f0x280_32, f0x288_32 */

struct s_140b4f5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[48];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4f5b0_32) == 612, "");

struct s_140b4f5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint8_t _pad_0x250[4];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4f5b0_33) == 600, "");

struct s_140b4f5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[48];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4f5b0_34) == 612, "");

struct s_140b4f5b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[60];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4f5b0_35) == 620, "");

// 0x140b4f5b0 class_141d51d18__vf174 (373 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf174(struct class_141d51d18 *this, uint32_t a2)
{
    bool v1;
    struct s_140b4f5b0_32 *v2, *v4;
    uint32_t v3, v6, v9;
    struct s_140b4f5b0_34 *v5, *v7;
    struct s_140b4f5b0_35 *v8, *v10;

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v1 = a2 == 0;
    if (!v1 && this->f0x258_64 == 0) {
        return;
    }
    v2 = (struct s_140b4f5b0_32 *)this->f0x260_64;
    if (v2 != NULL) {
        if (v1) {
            v2->f0x25c_32 = this->f0x288_32;
            v3 = this->f0x280_32;
        } else {
            v2->f0x25c_32 = *(uint32_u *)(this->f0x258_64 + 596);
            v3 = *(uint32_u *)(this->f0x258_64 + 588);
        }
        *(uint32_u *)(this->f0x260_64 + 608) = v3;
        v4 = (struct s_140b4f5b0_32 *)this->f0x260_64;
        v4->f0x220_64 = this->f0x220_64;
        v4->f0x228_32 = this->f0x228_32;
    }
    v5 = (struct s_140b4f5b0_34 *)this->f0x268_64;
    if (v5 != NULL) {
        if (v1) {
            v5->f0x25c_32 = this->f0x288_32;
            v6 = this->f0x27c_32;
        } else {
            v5->f0x25c_32 = *(uint32_u *)(this->f0x258_64 + 596);
            v6 = *(uint32_u *)(this->f0x258_64 + 584);
        }
        *(uint32_u *)(this->f0x268_64 + 608) = v6;
        v7 = (struct s_140b4f5b0_34 *)this->f0x268_64;
        v7->f0x220_64 = this->f0x220_64;
        v7->f0x228_32 = this->f0x228_32;
    }
    v8 = (struct s_140b4f5b0_35 *)this->f0x270_64;
    if (v8 == NULL) {
        return;
    }
    if (v1) {
        v9 = this->f0x288_32;
    } else {
        v9 = *(uint32_u *)(this->f0x258_64 + 596);
    }
    v8->f0x268_32 = v9;
    v10 = (struct s_140b4f5b0_35 *)this->f0x270_64;
    v10->f0x220_64 = this->f0x220_64;
    v10->f0x228_32 = this->f0x228_32;
    return;
}
