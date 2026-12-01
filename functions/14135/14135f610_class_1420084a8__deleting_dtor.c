/* class_1420084a8::~class_1420084a8 (deleting) @ 0x14135f610
 * name: class_1420084a8::~class_1420084a8 (deleting) (vtable); C name class_1420084a8__deleting_dtor
 * 107 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f64d (indirect)
 *   0x14135f668 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420084a8 g_1420084a8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420084a8 (slot 0 * destructor of class_1420084a8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x1420084a8 vtable_1420084a8 [code]
 * interface:
 *   signature: i64@rax class_1420084a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420084a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14135f610_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f610_32) == 16, "");

// 0x14135f610 class_1420084a8__deleting_dtor (107 bytes)
// likely: the result (heuristic)
struct class_1420084a8 *class_1420084a8__deleting_dtor(struct class_1420084a8 *this, uint8_t a2)
{
    struct s_14135f610_32 *v1, *v2;
    uint32_t v3;
    void *v4;

    this->vt = (void *)&g_1420084a8;
    v1 = (struct s_14135f610_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = (struct s_14135f610_32 *)this->f0x10_64;
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    this->vt = (void *)&g_141dfa7f0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
