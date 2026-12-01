/* class_141b7eaa0::vf143 @ 0x140987dc0
 * name: class_141b7eaa0::vf143 (vtable); C name class_141b7eaa0__vf143
 * 214 bytes, 18 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140987dde (indirect)
 *   0x140987e07 sub_1408db2a0
 *   0x140987e13 sub_1408ddd90
 *   0x140987e79 (indirect)
 *   0x140987e86 sub_1405aebb0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141b7eaa0 (slot 143, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 143 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 143 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 143 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 143 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 143 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 143 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 143 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 143 of 0x141b99500 vtable_141b99500 [code]
 *   slot 143 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 143 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 143 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 143 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 143 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 143 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 143 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 143 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf143(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307f0, through class_141b7eaa0::vf143
 * virtual caller (likely): class_141c20438::vf244 at 0x1408380e3, through class_141c20438::vf143
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x100_8, f0x208_64 */

struct s_140987dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140987dc0_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140987dc0_34 * */
    uint8_t _pad_0x288[628];
    uint8_t f0x4fc_8;
    uint8_t _pad_0x4fd[163];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987dc0_32) == 1448, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140987dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140987dc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987dc0_33) == 136, "");

struct s_140987dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987dc0_34) == 857, "");

// 0x140987dc0 class_141b7eaa0__vf143 (214 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf143(struct class_141b7eaa0 *this)
{
    struct s_140987dc0_32 *v1;
    void *v2, *v4;
    struct s_140987dc0_33 *v3;
    struct s_140987dc0_34 *v5;

    if ((this->f0x100_8 & 2) != 0) {
        return;
    }
    this->vt->vf153(this) /* likely */;
    v1 = (struct s_140987dc0_32 *)this->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424ff820;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v2 = *(ptr_u *)&g_1424ff820;
        if (v2 == NULL) goto L_b9;
    }
    v3 = (struct s_140987dc0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140987dc0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b9:
    if ((v1->f0x4fc_8 & 1) == 0) {
        return;
    }
    v4 = (void *)v1->f0x5a0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140987dc0_34 *)v1->f0x280_64;
    if (v5 != NULL && (v5->f0x358_8 & 1) != 0) {
        if ((uint8_t)VCALL(v4, 89)(v4) /* likely */ == 0) {
            sub_1405aebb0(this);
        }
    }
    return;
}
