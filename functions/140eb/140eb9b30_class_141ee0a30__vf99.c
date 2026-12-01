/* class_141ee0a30::vf99 @ 0x140eb9b30
 * name: class_141ee0a30::vf99 (vtable); C name class_141ee0a30__vf99
 * 243 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb9b59 sub_14087dfa0
 *   0x140eb9b65 sub_1408858d0
 *   0x140eb9b96 sub_14087e6f0
 *   0x140eb9bc3 sub_140398300
 *   0x140eb9bde sub_1403bab80
 *   0x140eb9bf9 sub_140864a10
 *   0x140eb9c12 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e847a0 u"MusicAnalysisShaderData ReadCSV %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff030 g_1424ff030 read|write 8
 * class: class_141ee0a30 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141ee0a30 vtable_141ee0a30 [code]
 * interface:
 *   signature: void class_141ee0a30__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee0a30; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x168_64, f0x170_32, f0x178_32, f0x17c_32, f0x180_32 */

struct s_140eb9b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140eb9b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9b30_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140eb9b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eb9b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9b30_33) == 136, "");

struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

// 0x140eb9b30 class_141ee0a30__vf99 (243 bytes)
// likely: that there is no result (heuristic)
void class_141ee0a30__vf99(struct class_141ee0a30 *this)
{
    struct s_140eb9b30_32 *v1;
    void *v2;
    struct s_140eb9b30_33 *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140eb9b30_32 *)this->f0x40_64;
    if (v1 == NULL) {
        sub_14087e6f0(this, 0);
    } else {
        v2 = *(ptr_u *)&g_1424ff030;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424ff030 = sub_14087dfa0(u"Engine");
            sub_1408858d0();
            v2 = *(ptr_u *)&g_1424ff030;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140eb9b30_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            sub_14087e6f0(this, 0);
        } else {
            while (v3 != v2) {
                v3 = (struct s_140eb9b30_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    sub_14087e6f0(this, 0);
                    break;
                }
            }
        }
    }
L_b8:
    if (this->f0x170_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = this->f0x168_64;
    }
    sub_140398300(&local_18, u"MusicAnalysisShaderData ReadCSV %s", v4) /* likely */;
    sub_1403bab80(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420);
    this->f0x17c_32 = this->f0x178_32;
    this->f0x180_32 = this->f0x180_32 | 1;
    sub_140864a10(this);
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
