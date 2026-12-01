/* class_141f22480::~class_141f22480 (deleting) @ 0x141095150
 * name: class_141f22480::~class_141f22480 (deleting) (vtable); C name class_141f22480__deleting_dtor
 * 97 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095183 (indirect)
 *   0x14109519e sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22288 g_141f22288 stored
 *   0x141f22480 g_141f22480 stored
 * class: class_141f22480 (slot 0 * destructor of class_141f22480 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f22480 vtable_141f22480 [code]
 * interface:
 *   signature: i64@rax class_141f22480__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141095150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095150_32) == 40, "");

// 0x141095150 class_141f22480__deleting_dtor (97 bytes)
// likely: the result (heuristic)
struct class_141f22480 *class_141f22480__deleting_dtor(struct class_141f22480 *this, uint8_t a2)
{
    struct s_141095150_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_141f22480;
    v1 = (struct s_141095150_32 *)this->f0x18_64;
    v2 = v1->f0x24_32;
    v1->f0x24_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
    }
    this->vt = (void *)&g_141f22288;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
