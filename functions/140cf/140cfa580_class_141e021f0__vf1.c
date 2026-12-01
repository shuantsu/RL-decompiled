/* class_141e021f0::vf1 @ 0x140cfa580
 * name: class_141e021f0::vf1 (vtable); C name class_141e021f0__vf1
 * 142 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfa5d9 (indirect)
 *   0x140cfa5f8 sub_140ce89b0
 * tail calls:
 *   sub_1403963c0
 *   sub_1403963c0
 *   sub_140cf2b00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e02200 u"addGameFrameCallback() called on a non-Object. Ignoring"
 *   0x141e02270 "onGameFrameTick"
 *   0x141e02280 u"addGameFrameCallback() called on an Object that doesn't defi..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e021f0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141e021f0 vtable_141e021f0 [code]
 * interface:
 *   signature: void class_141e021f0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfa580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cfa580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa580_1) == 40, "");

struct s_140cfa580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa580_32) == 40, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf2b00_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfa580 class_141e021f0__vf1 (142 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141e021f0__vf1(uint64_t a1, struct s_140cfa580_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140cfa580_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_140cf2b00_0 *v4;

    v1 = (struct s_140cfa580_32 *)a2->f0x20_64;
    v2 = v1->f0x18_32 & 0x8f;
    if (v2 != 8 && v2 - 9 >= 2) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addGameFrameCallback() called on a non-Object. Ignoring", v2) /* likely */; return;
    }
    v3 = (void *)v1->f0x10_64;
    if ((uint8_t)VCALL(v3, 3)(v3, v1->f0x20_64, "onGameFrameTick", v2 == 10) /* likely */ != 0) {
        v4 = (struct s_140cf2b00_0 *)sub_140ce89b0();
        sub_140cf2b00(v4, a2->f0x20_64); return;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addGameFrameCallback() called on an Object that doesn't define 'onGameFrameTick()'. Ignoring") /* likely */; return;
}
