/* class_141b51a90::~class_141b51a90 (deleting) @ 0x140300d20
 * name: class_141b51a90::~class_141b51a90 (deleting) (vtable); C name class_141b51a90__deleting_dtor
 * 251 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300d4e class_141b51a90::vf21
 *   0x140300d5f CloseHandle (import)
 *   0x140300d8d sub_140395cb0
 *   0x140300da6 sub_1403963c0
 *   0x140300dba sub_140324820
 *   0x140300dda sub_140324820
 *   0x140300dfe sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50078 u"Core"
 *   0x141b50088 "WriteFailed"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51a90 g_141b51a90 stored
 * class: class_141b51a90 (slot 0 * destructor of class_141b51a90 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b51a90 vtable_141b51a90 [code]
 * interface:
 *   signature: i64@rax class_141b51a90__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51a90; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_64, f0xa8_64, f0xb0_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140300d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300d20_32) == 12, "");

// 0x140300d20 class_141b51a90__deleting_dtor (251 bytes)
// likely: the result (heuristic)
struct class_141b51a90 *class_141b51a90__deleting_dtor(struct class_141b51a90 *this, uint8_t a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_1403963c0_0 *v2;
    struct s_140300d20_32 *v3;
    uint64_t local_18;
    uint64_t local_10;

    this->vt = (void *)&g_141b51a90;
    if (this->f0x90_64 != 0) {
        class_141b51a90__vf21(this);
        v1 = this->f0x90_64;
        if (v1 != 0) {
            if ((uint32_t)CloseHandle(v1) /* likely */ == 0) {
                this->f0x3c_32 = 1;
                v2 = (struct s_1403963c0_0 *)this->f0xb0_64;
                v3 = (struct s_140300d20_32 *)sub_140395cb0(&local_18, "WriteFailed", u"Core", 0);
                if (v3->f0x8_32 == 0) {
                    v4 = (uint64_t)&g_141a682c0;
                } else {
                    v4 = v3->f0x0_64;
                }
                sub_1403963c0(v2, v4) /* likely */;
                local_10 = 0;
                v5 = local_18;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                }
            }
        }
    }
    this->f0x90_64 = 0;
    this->f0xa8_64 = 0;
    v6 = this->f0xa0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
