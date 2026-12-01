/* class_141b7eaa0::vf198 @ 0x1405d37a0
 * name: class_141b7eaa0::vf198 (vtable); C name class_141b7eaa0__vf198
 * 269 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d380e sub_14053af80
 *   0x1405d381a sub_14053e2c0
 *   0x1405d384a sub_140543a90
 *   0x1405d386e (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * class: class_141b7eaa0 (slot 198, introduced; also inherited by 262 classes)
 * vtable slots:
 *   slot 198 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 198 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 198 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 198 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 198 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 198 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 198 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 198 of 0x141b99500 vtable_141b99500 [code]
 *   slot 198 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 198 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 198 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 198 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 198 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 198 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 198 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 198 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf198(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1405d37a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405d37a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d37a0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d37a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d37a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d37a0_33) == 136, "");

// 0x1405d37a0 class_141b7eaa0__vf198 (269 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t class_141b7eaa0__vf198(struct class_141b7eaa0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    uint32_t v2;
    int32_t v4, v8;
    struct s_1405d37a0_32 *v5;
    void *v6;
    struct s_1405d37a0_33 *v7;

    v1 = a5;
    v2 = a6;
    if ((int32_t)this->f0x78_32 < 1) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + this->f0x70_64);
        if (v5 == NULL) goto continue_b12;
        if (*(uint64_u *)&g_1424f66d0 == 0) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
        }
        v6 = *(ptr_u *)&g_1424f66d0;
        if (v6 != NULL) {
            v7 = (struct s_1405d37a0_33 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b12;
            while (v7 != v6) {
                v7 = (struct s_1405d37a0_33 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b12;
            }
        }
        if ((uint32_t)sub_140543a90(v5) == 0) goto continue_b12;
        if ((uint32_t)VCALL(v5, 106)(v5, a2, a3, a4, v1, v2) /* likely */ == 0) {
            return 0;
        }
    continue_b12:
        v8 = v4 + 1;
        v3 = v3 + 8;
        v4 = v8;
    } while (v4 < (int32_t)this->f0x78_32);
    return 1;
}
