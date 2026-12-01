/* class_141eb45c0::vf79 @ 0x140eee6c0
 * name: class_141eb45c0::vf79 (vtable); C name class_141eb45c0__vf79
 * 350 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee6fb (indirect)
 *   0x140eee71b sub_1403973a0
 *   0x140eee736 sub_140f65770
 *   0x140eee757 sub_1403973a0
 *   0x140eee775 sub_140f65770
 *   0x140eee796 sub_1403973a0
 *   0x140eee7b4 sub_140f65770
 *   0x140eee7c0 sub_140f52c10
 *   0x140eee7ca sub_1403378d0
 *   0x140eee7d2 sub_140f002b0
 *   0x140eee7ed (indirect)
 *   0x140eee804 class_141e63a78::vf79
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e90270 u"Graph Perf"
 *   0x141e90288 u"Graph Net"
 *   0x141e902a0 u"Graph IBuf"
 * class: class_141eb45c0 (slot 79, overrides class_141e63a78::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: i32@rax class_141eb45c0__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e63a78::vf78 at 0x140e3fa75, through class_141e63a78::vf79 (vf79_Bytes)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x238_64 */

struct s_140eee6c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140f65770_2 * */
    uint64_t f0x80_64; /* struct s_140f65770_2 * */
    uint64_t f0x88_64; /* struct s_140f65770_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee6c0_32) == 144, "");

struct s_140f65770_2; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eee6c0 class_141eb45c0__vf79 (350 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141eb45c0__vf79(struct class_141eb45c0 *this, uint64_t a2, uint64_t a3)
{
    struct s_140eee6c0_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140eee6c0_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        shadow_0 = a2;
        if ((uint32_t)VTCALL(v2, 75)(v1, a2, a3) /* likely */ != 0) {
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&shadow_0, u"Graph Perf", 1) /* likely */ != 0) {
            sub_140f65770((void *)v1 + 152, (void *)v1 + 168, v1->f0x78_64);
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&shadow_0, u"Graph Net", 1) /* likely */ != 0) {
            sub_140f65770((void *)v1 + 152, (void *)v1 + 168, v1->f0x80_64);
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&shadow_0, u"Graph IBuf", 1) /* likely */ != 0) {
            sub_140f65770((void *)v1 + 152, (void *)v1 + 168, v1->f0x88_64);
            return 1;
        }
    }
    sub_1403378d0(sub_140f52c10(), 0);
    v3 = (void *)sub_140f002b0();
    if ((uint32_t)VCALL(v3, 75)(v3, a2, a3, 0) /* likely */ == 0) {
        v4 = class_141e63a78__vf79((struct class_141e63a78 *)this, a2, a3) /* likely */;
        return v4;
    }
    return 1;
}
