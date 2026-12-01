/* class_141bc2a78::vf82 @ 0x1404db8c0
 * name: class_141bc2a78::vf82 (vtable); C name class_141bc2a78__vf82
 * 305 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404db935 sub_1402d7bd0
 *   0x1404db956 sub_140324c10
 *   0x1404db991 sub_1402d7bd0
 *   0x1404db9b2 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bc2a78 (slot 82, overrides class_141bb8ae0::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141bc2a78 vtable_141bc2a78 [code]
 * interface:
 *   signature: i64@rax class_141bc2a78__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf92 at 0x1404d94d8, through class_141bb8ae0::vf82
 */
struct s_1404db8c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db8c0_1) == 16, "");

struct class_141bc2a78; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

// 0x1404db8c0 class_141bc2a78__vf82 (305 bytes)
// likely: the result (heuristic)
struct s_1404db8c0_1 *class_141bc2a78__vf82(struct class_141bc2a78 *this, struct s_1404db8c0_1 *a2)
{
    int32_t v1, v5, v6, v7, v11, v12, v13, v16;
    uint64_t v2, v3, v4, v8, v9, v14, v15;
    void *v10;
    uint32_t local_38;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = 1;
    if ((int32_t)this->f0xc8_32 < 1) {
        return a2;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (int64_t)v1 * 144;
        v4 = this->f0xc0_64 + 16 + v3;
        v5 = a2->f0x8_32;
        v6 = v5 + 1;
        a2->f0x8_32 = v6;
        v7 = a2->f0xc_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = v4;
        v10 = (void *)this->f0xc0_64;
        if (*(uint8_t *)(v10 + v2 + 8) != 1) goto continue_b12;
        v11 = a2->f0x8_32;
        v12 = v11 + 1;
        a2->f0x8_32 = v12;
        v13 = a2->f0xc_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            a2->f0xc_32 = v14;
            v15 = a2->f0x0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v11 << 3)) = v10 + 72 + v3;
    continue_b12:
        v16 = v1 + 1;
        v1 = v16;
        v2 = v2 + 144;
    } while (v1 < (int32_t)this->f0xc8_32);
    return a2;
}
