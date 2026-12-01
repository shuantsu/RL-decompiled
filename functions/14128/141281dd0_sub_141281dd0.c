/* sub_141281dd0 @ 0x141281dd0
 * source (likely, from 1 reporter call): crypto\property\property.c:198
 * 137 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281dd5 __chkstk
 *   0x141281e14 sub_1411f1080
 *   0x141281e25 (indirect)
 * tail calls:
 *   sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: void sub_141281dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281dd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f1080_0 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281dd0_1) == 20, "");

struct s_1411f1080_0; /* likely: accessed elsewhere (types.h) */

struct s_141281dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281dd0_32) == 40, "");

// 0x141281dd0 sub_141281dd0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_141281dd0(uint64_t a1, struct s_141281dd0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_141281dd0_32 *v5;

    __chkstk();
    v1 = a2->f0x10_32;
    v2 = v1 ^ (v1 << 13);
    v3 = v2 ^ (v2 >> 17);
    v4 = v3 ^ (v3 << 5);
    a2->f0x10_32 = v4;
    if (((uint8_t)v4 & 1) == 0) {
        a2->f0x8_64 = a2->f0x8_64 + 1;
        return;
    }
    v5 = (struct s_141281dd0_32 *)sub_1411f1080(a2->f0x0_64, a1) /* likely */;
    if (v5 == NULL) {
        return;
    }
    ((fn_t)v5->f0x20_64)(v5->f0x10_64) /* likely */;
    sub_1411e1720(); return;
}
