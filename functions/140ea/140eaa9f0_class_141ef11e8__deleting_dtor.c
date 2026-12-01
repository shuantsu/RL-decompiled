/* class_141ef11e8::~class_141ef11e8 (deleting) @ 0x140eaa9f0
 * name: class_141ef11e8::~class_141ef11e8 (deleting) (vtable); C name class_141ef11e8__deleting_dtor
 * 264 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaaa2b free (import)
 *   0x140eaaa39 sub_1417096b8
 *   0x140eaaa4c sub_1417096b8
 *   0x140eaaa5e free (import)
 *   0x140eaaa6c sub_1417096b8
 *   0x140eaaa7e free (import)
 *   0x140eaaa8c sub_1417096b8
 *   0x140eaaaab free (import)
 *   0x140eaaab9 sub_1417096b8
 *   0x140eaaadb sub_1417096b8
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef11e8 g_141ef11e8 stored
 * class: class_141ef11e8 (slot 0 * destructor of class_141ef11e8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ef11e8 vtable_141ef11e8 [code]
 * interface:
 *   signature: i64@rax class_141ef11e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef11e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64 */

struct s_140eaa9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140eaa9f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eaa9f0_32) == 32, "");

struct s_140eaa9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eaa9f0_33) == 16, "");

struct s_140eaa9f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eaa9f0_34) == 16, "");

struct s_140eaa9f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140eaa9f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eaa9f0_35) == 32, "");

// 0x140eaa9f0 class_141ef11e8__deleting_dtor (264 bytes)
// likely: the result (heuristic)
struct class_141ef11e8 *class_141ef11e8__deleting_dtor(struct class_141ef11e8 *this, uint8_t a2)
{
    struct s_140eaa9f0_32 *v1, *v2;
    struct s_140eaa9f0_33 *v3;
    struct s_140eaa9f0_34 *v4;
    struct s_140eaa9f0_35 *v5, *v6;

    v1 = (struct s_140eaa9f0_32 *)this->f0x20_64;
    this->vt = (void *)&g_141ef11e8;
    while (v1 != NULL) {
        v2 = (struct s_140eaa9f0_32 *)v1->f0x18_64;
        free(v1->f0x10_64) /* likely */;
        sub_14038f780();
        v1 = v2;
    }
    sub_14038f780();
    v3 = (struct s_140eaa9f0_33 *)this->f0x30_64;
    if (v3 != NULL) {
        free(v3->f0x8_64) /* likely */;
        sub_14038f780();
    }
    v4 = (struct s_140eaa9f0_34 *)this->f0x38_64;
    if (v4 != NULL) {
        free(v4->f0x8_64) /* likely */;
        sub_14038f780();
    }
    v5 = (struct s_140eaa9f0_35 *)this->f0x48_64;
    while (v5 != NULL) {
        v6 = (struct s_140eaa9f0_35 *)v5->f0x18_64;
        free(v5->f0x10_64) /* likely */;
        sub_14038f780();
        v5 = v6;
    }
    this->vt = (void *)&g_141ef1180;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
