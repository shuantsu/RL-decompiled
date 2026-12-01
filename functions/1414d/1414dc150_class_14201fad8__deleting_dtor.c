/* class_14201fad8::~class_14201fad8 (deleting) @ 0x1414dc150
 * name: class_14201fad8::~class_14201fad8 (deleting) (vtable); C name class_14201fad8__deleting_dtor
 * 87 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dc181 sub_14151f780
 *   0x1414dc194 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201fad8 g_14201fad8 stored
 * class: class_14201fad8 (slot 0 * destructor of class_14201fad8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14201fad8 vtable_14201fad8 [code]
 * interface:
 *   signature: i64@rax class_14201fad8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201fad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414dc150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc150_32) == 28, "");

// 0x1414dc150 class_14201fad8__deleting_dtor (87 bytes)
// likely: the result (heuristic)
struct class_14201fad8 *class_14201fad8__deleting_dtor(struct class_14201fad8 *this, uint8_t a2)
{
    struct s_1414dc150_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_14201fad8;
    v1 = (struct s_1414dc150_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
