/* class_141f17d80::vf17 @ 0x140fbb300
 * name: class_141f17d80::vf17 (vtable); C name class_141f17d80__vf17
 * 188 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbb364 (indirect)
 *   0x140fbb397 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 17, overrides class_141f17a40::vf17; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 17 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 17 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xd8_64, f0xe0_32, f0xf0_64, f0xf8_32 */

struct s_140fbb300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb300_1) == 29, "");

struct s_140fbb300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb300_32) == 214, "");

// 0x140fbb300 class_141f17d80__vf17 (188 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf17(struct class_141f17d80 *this, struct s_140fbb300_1 *a2)
{
    struct s_140fbb300_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v12, v13;
    uint64_t v3, v9;
    void *v5, *v11;

    v1 = (struct s_140fbb300_32 *)this->f0x68_64;
    if (v1 == NULL || ((int16_t)v1->f0xd0_16 <= 0 && (int16_t)v1->f0xd4_16 < 1)) {
        return;
    }
    a2->f0x1c_8 = 1;
    v2 = this->f0xe0_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(ptr_u *)(this->f0xd8_64 + ((uint64_t)v4 << 3));
            VCALL(v5, 17)(v5) /* likely */;
            v6 = this->f0xe0_32;
            v7 = v4 <= v6 ? v4 : v6;
            v3 = v7;
        } while (v7 != 0);
    }
    v8 = this->f0xf8_32;
    if (v8 != 0) {
        v9 = v8;
        do {
            v10 = v9 - 1;
            v11 = *(ptr_u *)(this->f0xf0_64 + ((uint64_t)v10 << 3));
            VCALL(v11, 17)(v11) /* likely */;
            v12 = this->f0xf8_32;
            v13 = v10 <= v12 ? v10 : v12;
            v9 = v13;
        } while (v13 != 0);
    }
    return;
}
