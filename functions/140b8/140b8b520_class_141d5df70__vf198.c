/* class_141d5df70::vf198 @ 0x140b8b520
 * name: class_141d5df70::vf198 (vtable); C name class_141d5df70__vf198
 * 390 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8b587 sub_14053af80
 *   0x140b8b593 sub_14053e2c0
 *   0x140b8b5ea (indirect)
 *   0x140b8b65d (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * class: class_141d5df70 (slot 198, overrides class_141b7eaa0::vf198) [likely]
 * vtable slots:
 *   slot 198 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i8@rax class_141d5df70__vf198(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x2c0_64, f0x2c8_32 */

struct s_140b8b520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b8b520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b520_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b8b520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b8b520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b520_33) == 136, "");

// 0x140b8b520 class_141d5df70__vf198 (390 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int8_t class_141d5df70__vf198(struct class_141d5df70 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4, v10;
    uint32_t v2, v3;
    int32_t v5, v9, v11, v13;
    struct s_140b8b520_32 *v6;
    void *v7, *v12;
    struct s_140b8b520_33 *v8;

    v1 = a5;
    v2 = a6;
    if ((int32_t)this->f0x78_32 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + this->f0x70_64);
            if (v6 == NULL) goto continue_b12;
            if (*(uint64_u *)&g_1424f66d0 == 0) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
            }
            v7 = *(ptr_u *)&g_1424f66d0;
            if (v7 != NULL) {
                v8 = (struct s_140b8b520_33 *)v6->f0x50_64;
                if (v8 == NULL) goto continue_b12;
                while (v8 != v7) {
                    v8 = (struct s_140b8b520_33 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b12;
                }
            }
            v3 = (uint32_t)VCALL(v6, 106)(v6, a2, a3, a4, v1, v2) /* likely */ == 0 ? 1 : v3;
        continue_b12:
            v9 = v5 + 1;
            v4 = v4 + 8;
            v5 = v9;
        } while (v5 < (int32_t)this->f0x78_32);
    }
    if ((int32_t)this->f0x2c8_32 < 1) {
        return v3 == 0;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v10 + this->f0x2c0_64);
        if (v12 != NULL) {
            v3 = (uint32_t)VCALL(v12, 106)(v12, a2, a3, a4, v1, v2) /* likely */ == 0 ? 1 : v3;
        }
        v13 = v11 + 1;
        v10 = v10 + 8;
        v11 = v13;
    } while (v11 < (int32_t)this->f0x2c8_32);
    return v3 == 0;
}
