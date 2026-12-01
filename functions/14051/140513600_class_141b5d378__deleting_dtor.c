/* class_141b5d378::~class_141b5d378 (deleting) @ 0x140513600
 * name: class_141b5d378::~class_141b5d378 (deleting) (vtable); C name class_141b5d378__deleting_dtor
 * 173 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140513632 sub_14054f0e0
 *   0x140513646 (indirect)
 *   0x140513652 sub_14054f0e0
 *   0x140513666 (indirect)
 *   0x140513695 sub_1417096b8
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141be1028 g_141be1028 stored
 *   0x1424f5f10 g_1424f5f10 read|write 4
 *   0x1424f69b0 g_1424f69b0 write 4
 * destructor of class_141b5d378 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141b5d378__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_140513600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140513600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140513600_32) == 16, "");

struct s_140513600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140513600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140513600_33) == 16, "");

// 0x140513600 class_141b5d378__deleting_dtor (173 bytes)
// likely: the result (heuristic)
struct class_141b5d378 *class_141b5d378__deleting_dtor(struct class_141b5d378 *this, uint8_t a2)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    struct s_140513600_32 *v3;
    struct s_140513600_33 *v5;

    this->vt = (void *)&g_141b5d378;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&g_141be1028;
    v2 = *(uint32_u *)&g_1424f5f10;
    *(uint32_u *)&g_1424f5f10 = v2 - 1;
    if (v2 == 1) {
        v3 = *(ptr_u *)sub_14054f0e0();
        while (v3 != NULL) {
            v4 = (void *)v3->f0x0_64;
            VCALL(v4, 5)(v4) /* likely */;
            v3 = (struct s_140513600_32 *)v3->f0x8_64;
        }
        v5 = *(ptr_u *)sub_14054f0e0();
        while (v5 != NULL) {
            v6 = (void *)v5->f0x0_64;
            VCALL(v6, 3)(v6) /* likely */;
            v5 = (struct s_140513600_33 *)v5->f0x8_64;
        }
        *(uint32_u *)&g_1424f69b0 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
