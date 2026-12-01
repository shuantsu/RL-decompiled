/* class_141eb45c0::vf82 @ 0x140f219b0
 * name: class_141eb45c0::vf82 (vtable); C name class_141eb45c0__vf82
 * 360 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f219ee sub_140324c10
 *   0x140f21a2d sub_140f4c950
 *   0x140f21a37 sub_1403378d0
 *   0x140f21a46 sub_140f13980
 *   0x140f21a60 sub_1403197c0
 *   0x140f21a71 sub_140f4c950
 *   0x140f21a7b sub_1403378d0
 *   0x140f21a8a sub_140f13980
 *   0x140f21ac5 sub_140324c10
 *   0x140f21add sub_14094c290
 *   0x140f21ae7 sub_140e37100
 *   0x140f21afc sub_140e554e0
 * tail calls:
 *   class_141e63a78::vf82
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515660 g_142515660 read|write 8
 * class: class_141eb45c0 (slot 82, overrides class_141e63a78::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_32, f0x1e8_32, f0x1f0_32, f0x1f4_32, f0x200_64, f0x208_32, f0x20c_32, f0x210_32 */

struct s_140f219b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[536];
    uint64_t f0x280_64; /* struct s_140f219b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f219b0_32) == 648, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f219b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f219b0_33) == 544, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140e37100_16; /* likely: accessed elsewhere (types.h) */

// 0x140f219b0 class_141eb45c0__vf82 (360 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__vf82(struct class_141eb45c0 *this)
{
    int32_t v1;
    uint64_t v2, v7;
    struct s_140f219b0_32 *v3;
    struct s_140f13980_0 *v4;
    struct s_140f13980_0 *v5;
    struct s_140f219b0_33 *v6;
    struct s_14094c290_0 *v8;
    struct s_140e37100_16 *v9;

    v1 = this->f0x20c_32;
    this->f0x208_32 = 0;
    if (v1 <= -1) {
        this->f0x20c_32 = 0;
        v2 = this->f0x200_64;
        if (v2 != 0) {
            this->f0x200_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x1b8_32 = this->f0x1b8_32 & 0xfffffffb;
    this->f0x210_32 = 0xffffffff;
    this->f0x1e8_32 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f4_32 = 0xffffffff;
    v3 = *(ptr_u *)&g_142515660;
    if (v3 == NULL) {
        v4 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v4;
        sub_140f13980(v4);
        v3 = *(ptr_u *)&g_142515660;
    }
    if (v3->f0x60_64 != 0) {
        sub_1403197c0(0);
        v3 = *(ptr_u *)&g_142515660;
    }
    if (v3 == NULL) {
        v5 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v5;
        sub_140f13980(v5);
        v3 = *(ptr_u *)&g_142515660;
    }
    v6 = (struct s_140f219b0_33 *)v3->f0x280_64;
    v6->f0x218_32 = 0;
    if (v6->f0x21c_32 != 0) {
        v6->f0x21c_32 = 0;
        v7 = v6->f0x210_64;
        if (v7 != 0) {
            v6->f0x210_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = *(ptr_u *)&g_1424ffc98;
    if (v8 != NULL) {
        if ((uint32_t)sub_14094c290(v8) != 1) {
            v9 = (struct s_140e37100_16 *)sub_140e37100();
            if (v9 != NULL) {
                sub_140e554e0(v9, 2, 1);
            }
        }
    }
    class_141e63a78__vf82((struct class_141e63a78 *)this); return;
}
