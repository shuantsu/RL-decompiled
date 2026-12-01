/* class_141eaa230::vf213 @ 0x140ec1320
 * name: class_141eaa230::vf213 (vtable); C name class_141eaa230__vf213
 * 121 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec137e sub_140ebd370
 *   0x140ec1389 class_141ea9b80::vf213
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e98c68 u"RandomAirTorque"
 * class: class_141eaa230 (slot 213, overrides class_141ea9b80::vf213) [likely]
 * vtable slots:
 *   slot 213 of 0x141eaa230 vtable_141eaa230 [code]
 * interface:
 *   signature: void class_141eaa230__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaa230; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140ec1320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1696];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[503];
    uint64_t f0x898_64; /* struct s_140ec1320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1320_32) == 2208, "");

struct s_140ec1320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1320_33) == 633, "");

// 0x140ec1320 class_141eaa230__vf213 (121 bytes)
// likely: that there is no result (heuristic)
void class_141eaa230__vf213(struct class_141eaa230 *this)
{
    struct s_140ec1320_32 *v1;
    struct s_140ec1320_33 *v2;

    v1 = (struct s_140ec1320_32 *)this->f0x288_64;
    if ((v1->f0x6a0_8 & 1) != 0) {
        return;
    }
    v2 = (struct s_140ec1320_33 *)v1->f0x898_64;
    if (v2 != NULL && (v2->f0x278_8 & 0x10) != 0) {
        sub_140ebd370(v1, 5, u"RandomAirTorque", (void *)this + 824, (void *)this + 832, (void *)this + 840);
    }
    class_141ea9b80__vf213((struct class_141ea9b80 *)this);
    return;
}
