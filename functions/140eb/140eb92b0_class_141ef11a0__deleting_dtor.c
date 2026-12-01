/* class_141ef11a0::~class_141ef11a0 (deleting) @ 0x140eb92b0
 * name: class_141ef11a0::~class_141ef11a0 (deleting) (vtable); C name class_141ef11a0__deleting_dtor
 * 188 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb9320 (indirect)
 *   0x140eb935d sub_1417096b8
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef11a0 g_141ef11a0 stored
 * class: class_141ef11a0 (slot 0 * destructor of class_141ef11a0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ef11a0 vtable_141ef11a0 [code]
 * interface:
 *   signature: i64@rax class_141ef11a0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef11a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_140eb92b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140eb92b0_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_140eb92b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb92b0_32) == 48, "");

// 0x140eb92b0 class_141ef11a0__deleting_dtor (188 bytes)
// likely: the result (heuristic)
struct class_141ef11a0 *class_141ef11a0__deleting_dtor(struct class_141ef11a0 *this, uint8_t a2)
{
    struct s_140eb92b0_32 *v1, *v2, *v4;
    void *v3;

    v1 = (struct s_140eb92b0_32 *)this->f0x28_64;
    this->vt = (void *)&g_141ef11a0;
    while (v1 != NULL) {
        v2 = (struct s_140eb92b0_32 *)v1->f0x28_64;
        v1->f0x28_64 = 0;
        v3 = (void *)this->f0x20_64;
        while (v1 != v3) {
            v4 = v1;
            if (v4 == NULL) break;
            v1 = (struct s_140eb92b0_32 *)v4->f0x10_64;
            v4->f0x10_64 = 0;
            VCALL(v4, 0)(v4, 1) /* likely */;
        }
        v1 = v2;
    }
    this->vt = (void *)&g_141ef1180;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
