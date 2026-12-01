/* class_141d5df70::vf215 @ 0x140b87aa0
 * name: class_141d5df70::vf215 (vtable); C name class_141d5df70__vf215
 * 168 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b87b20 sub_140b87b50
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 215, introduced)
 * vtable slots:
 *   slot 215 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf215(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_32, f0x2f8_32 */

struct s_140b87aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87aa0_32) == 656, "");

// 0x140b87aa0 class_141d5df70__vf215 (168 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf215(struct class_141d5df70 *this, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v5, v6;
    uint32_t v2, v4, v7;
    struct s_140b87aa0_32 *v3;

    v1 = a5;
    if (this->f0x2c8_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0x2c0_64 + ((int64_t)(int32_t)v2 << 3));
        if (v3 == NULL) goto continue_b8;
        v4 = this->f0x2f8_32;
        v5 = v3->f0x280_32;
        if ((int32_t)(v4 * v3->f0x288_32 + v5) < a2 || v5 > a4) goto continue_b8;
        v6 = v3->f0x284_32;
        if ((int32_t)(v4 * v3->f0x28c_32 + v6) >= a3 && v6 <= v1) {
            sub_140b87b50(v3);
        }
    continue_b8:
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < this->f0x2c8_32);
    return;
}
