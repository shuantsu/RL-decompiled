/* sub_14131ccc0 @ 0x14131ccc0
 * 218 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ccd5 __chkstk
 *   0x14131ccf9 sub_1402790a0
 *   0x14131cd04 sub_141226df0
 *   0x14131cd17 sub_141215d50
 *   0x14131cd2c sub_14105bd40
 *   0x14131cd34 sub_14126f2d0
 *   0x14131cd5a sub_141227370
 *   0x14131cd68 sub_14126f020
 *   0x14131cd7c sub_141254710
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81478 "encoded-pub-key"
 * interface:
 *   signature: i32@rax sub_14131ccc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131ccc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131ccc0_32) == 32, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ccc0 sub_14131ccc0 (218 bytes)
// likely: the result (heuristic)
int32_t sub_14131ccc0(struct s_1402790a0_0 *a1, void *a2)
{
    struct s_14131ccc0_32 *v1;
    uint64_t v2;
    struct s_14126f020_0 *v3;
    uint32_t v4;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return (uint64_t)(uint32_t)((uint64_t)a2 + 1);
    }
    if ((uint32_t)sub_141226df0(sub_1402790a0(a1), a2) == 0) {
        return 0;
    }
    v1 = (struct s_14131ccc0_32 *)sub_141215d50(a2, "encoded-pub-key");
    if (v1 == NULL) {
        v2 = sub_141254710(a1, a2);
        return v2;
    }
    v3 = (struct s_14126f020_0 *)sub_14126f2d0(sub_14105bd40(a1));
    if (v3 == NULL) {
        v4 = 0;
    } else if (v1->f0x8_32 != 5) {
        v4 = 0;
    } else if ((uint32_t)sub_141227370(a1, v1->f0x10_64, v1->f0x18_64, v3) != 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    sub_14126f020(v3);
    if (v4 == 0) {
        return 0;
    }
    v2 = sub_141254710(a1, a2);
    return v2;
}
