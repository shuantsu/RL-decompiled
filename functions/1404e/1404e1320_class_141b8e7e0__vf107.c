/* class_141b8e7e0::vf107 @ 0x1404e1320
 * name: class_141b8e7e0::vf107 (vtable); C name class_141b8e7e0__vf107
 * 211 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1370 sub_1404effa0
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 107, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 107 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 107 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404e1320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e1320_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1320_32) == 228, "");

struct s_1404e1320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e1320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1320_33) == 136, "");

// 0x1404e1320 class_141b8e7e0__vf107 (211 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf107(struct class_141b8e7e0 *this, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1404e1320_32 *v4;
    struct s_1404e1320_33 *v6;
    int32_t v7;

    if ((int32_t)this->f0x840_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + this->f0x838_64);
            if (v4 == NULL) goto continue_b9;
            v5 = sub_1404effa0();
            if (v5 != 0) {
                v6 = (struct s_1404e1320_33 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b9;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_1404e1320_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b9;
                }
            }
            if (v4->f0xc0_64 == a2) {
                *(uint32_u *)a3 = v4->f0xe0_32 & 1;
                *(uint128_u *)a4 = *(uint128_u *)((void *)v4 + 200);
                v1 = 1;
                break;
            }
        continue_b9:
            v7 = v3 + 1;
            if (v7 >= (int32_t)this->f0x840_32) {
                v1 = 0;
                break;
            }
            v2 = v2 + 8;
            v3 = v7;
        }
    }
    return v1;
}
