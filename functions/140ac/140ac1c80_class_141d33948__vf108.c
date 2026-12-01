/* class_141d33948::vf108 @ 0x140ac1c80
 * name: class_141d33948::vf108 (vtable); C name class_141d33948__vf108
 * 190 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac1d0c sub_140b02a30
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d33948 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141d33948 vtable_141d33948 [code]
 * interface:
 *   signature: i32@rax class_141d33948__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac1c80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1c80_2) == 16, "");

struct s_140ac1c80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1c80_3) == 16, "");

struct s_140ac1c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b02a30_0 * */
    uint8_t _pad_0x18[284];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1c80_1) == 312, "");

struct class_141d33948; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140b02a30_0; /* likely: accessed elsewhere (types.h) */

// 0x140ac1c80 class_141d33948__vf108 (190 bytes)
// likely: the result (heuristic)
int32_t class_141d33948__vf108(struct class_141d33948 *this, struct s_140ac1c80_1 *a2, struct s_140ac1c80_2 *a3, struct s_140ac1c80_3 *a4)
{
    uint64_t v1, v5;
    int32_t v2, v6, v7;
    uint32_t v3;
    void *v4;

    a3->f0xc_32 = a3->f0xc_32 + 1;
    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)this->f0x70_64;
        v5 = v1 + (uint64_t)v4;
        if (*(uint8_t *)v5 != 2) goto continue_b6;
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 >= 1) {
            if ((int32_t)a3->f0xc_32 % v6 != 0) goto continue_b6;
        }
        sub_140b02a30(a2->f0x10_64, v4 + 20 + v1, a2->f0x134_32, (void *)a4 + 16, (void *)a4 + 48, a4->f0xc_32);
        v3 = 1;
    continue_b6:
        v7 = v2 + 1;
        v1 = v1 + 48;
        v2 = v7;
    } while (v2 < (int32_t)this->f0x78_32);
    return v3;
}
