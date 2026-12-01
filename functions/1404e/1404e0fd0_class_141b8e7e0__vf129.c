/* class_141b8e7e0::vf129 @ 0x1404e0fd0
 * name: class_141b8e7e0::vf129 (vtable); C name class_141b8e7e0__vf129
 * 201 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1020 sub_1404efda0
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 129, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 129 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 129 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf129(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404e0fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e0fd0_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[28];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0fd0_32) == 240, "");

struct s_1404e0fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e0fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0fd0_33) == 136, "");

// 0x1404e0fd0 class_141b8e7e0__vf129 (201 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf129(struct class_141b8e7e0 *this, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1404e0fd0_32 *v3;
    struct s_1404e0fd0_33 *v5;
    int32_t v6;

    if ((int32_t)this->f0x840_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + this->f0x838_64);
        if (v3 == NULL) goto continue_b10;
        v4 = sub_1404efda0();
        if (v4 != 0) {
            v5 = (struct s_1404e0fd0_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b10;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_1404e0fd0_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b10;
            }
        }
        if (v3->f0xc0_64 == a2 && (v3->f0xe4_8 & 1) != 0) {
            *(uint32_u *)a3 = v3->f0xe8_32;
            *(uint32_u *)a4 = v3->f0xec_32;
            break;
        }
    continue_b10:
        v6 = v2 + 1;
        if (v6 >= (int32_t)this->f0x840_32) break;
        v1 = v1 + 8;
        v2 = v6;
    }
    return;
}
