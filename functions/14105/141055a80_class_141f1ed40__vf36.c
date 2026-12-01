/* class_141f1ed40::vf36 @ 0x141055a80
 * name: class_141f1ed40::vf36 (vtable); C name class_141f1ed40__vf36
 * 355 bytes, 27 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055b00 (indirect)
 *   0x141055b09 sub_1410578b0
 *   0x141055b12 sub_14104dd00
 *   0x141055b20 sub_140f9a400
 *   0x141055ba6 void AK::MemoryMgr::Free(int, void*)
 *   0x141055bcc sub_141002ac0
 * tail calls:
 *   sub_141006900
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d40 g_142518d40 read|write 8
 * class: class_141f1ed40 (slot 36, overrides sub_141002ac0) [likely]
 * vtable slots:
 *   slot 36 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: void class_141f1ed40__vf36(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ed40::vf36 at 0x141055b00, through class_141f1ed40::vf36
 * virtual caller (likely): class_141f1ed40::vf34 at 0x141055da7, through class_141f1ed40::vf36
 * virtual caller (likely): class_141f1ed40::vf77 at 0x141056dfe, through class_141f1ed40::vf36
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x120_64 */

struct s_141055a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055a80_32) == 214, "");

struct s_141055a80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141055a80_33 * */
    uint64_t f0x8_64; /* struct s_141055a80_34 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_140f9a400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055a80_33) == 72, "");

struct s_141055a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055a80_34) == 297, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_141055a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17408];
    uint64_t f0x4400_64; /* struct s_141055a80_35 * */
    uint32_t f0x4408_32;
    uint8_t _pad_0x440c[4];
    uint64_t f0x4410_64; /* struct s_141055a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055a80_35) == 17432, "");

// 0x141055a80 class_141f1ed40__vf36 (355 bytes)
// likely: that there is no result (heuristic)
void class_141f1ed40__vf36(struct class_141f1ed40 *this, uint8_t a2)
{
    struct s_141055a80_32 *v1;
    struct s_141055a80_33 *v2, *v3;
    struct s_140f9a400_0 *v4;
    uint64_t v5, v9, v10;
    struct s_141055a80_35 *v6, *v7, *v8;

    v1 = (struct s_141055a80_32 *)this->f0x68_64;
    if (v1 == NULL || v1->f0xd4_16 != 1) {
        sub_141002ac0(this, a2);
        sub_141006900(this); return;
    }
    v2 = (struct s_141055a80_33 *)this->f0x120_64;
    if (v2 == NULL) {
        sub_141002ac0(this, a2);
        sub_141006900(this); return;
    }
    do {
        v3 = (struct s_141055a80_33 *)v2->f0x0_64;
        if ((uint64_t)v2 != this->f0x120_64) {
            *(ptr_u *)0 = v3;
        } else {
            this->f0x120_64 = (uint64_t)v3;
        }
        if (*(uint8_t *)(v2->f0x8_64 + 296) != 0) {
            this->vt->vf36(this, 1) /* likely */;
        }
        sub_1410578b0(v2);
        sub_14104dd00((void *)v2 + 96);
        v4 = (struct s_140f9a400_0 *)v2->f0x40_64;
        if (v4 != NULL) {
            sub_140f9a400(v4);
        }
        v5 = (uint64_t)&g_142518d40;
        v6 = NULL;
        for (;;) {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) {
                v8 = v6;
                v6 = v7;
                break;
            }
            v8 = v6;
            v6 = v7;
            if ((uint64_t)v2 >= (uint64_t)v6 && (uint64_t)v2 < (uint64_t)&v6->f0x4400_64) break;
            v5 = (uint64_t)&v6->f0x4400_64;
        }
        v9 = v6->f0x4410_64;
        if (v9 != 0) {
            v2->f0x0_64 = v9;
            v6->f0x4410_64 = (uint64_t)v2;
        } else {
            v6->f0x4410_64 = (uint64_t)v2;
            v2->f0x0_64 = 0;
        }
        v6->f0x4408_32 = v6->f0x4408_32 + 1;
        if (v6->f0x4408_32 != 128) goto continue_b23;
        v10 = v6->f0x4400_64;
        if ((uint64_t)v6 != *(uint64_u *)&g_142518d40) {
            v8->f0x4400_64 = v10;
        } else {
            *(uint64_u *)&g_142518d40 = v10;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    continue_b23:
        v2 = v3;
    } while (v2 != NULL);
    sub_141002ac0(this, a2);
    sub_141006900(this); return;
}
