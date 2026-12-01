/* sub_140fff390 @ 0x140fff390
 * 165 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff3aa sub_140fa0810
 *   0x140fff3be sub_140fa0810
 *   0x140fff3c6 sub_140fa1570
 *   0x140fff3d2 sub_140ffe620
 *   0x140fff425 sub_140ffe4d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fff390(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fff390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[148];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff390_0) == 225, "");

struct s_140fff390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff390_32) == 225, "");

struct s_140ffe620_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x140fff390 sub_140fff390 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140fff390(struct s_140fff390_0 *a1, float a2)
{
    uint8_t v1;
    struct s_140fff390_32 *v2;
    struct s_140ffe620_1 *v3;
    uint64_t v4;
    void *v5;

    if (a1->f0xe0_8 != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140fff390_32 *)sub_140fa0810();
        if (v2->f0xe0_8 == 0) {
            v3 = (struct s_140ffe620_1 *)sub_140fa1570(sub_140fa0810());
        } else {
            v3 = (void *)v2 + 32;
        }
        v4 = sub_140ffe620((void *)a1 + 32, v3);
        if ((uint32_t)v4 != 1) {
            v1 = 0;
        } else {
            a1->f0xe0_8 = v4;
            v1 = v4;
        }
    }
    v5 = (void *)a1->f0x40_64;
    if ((uint64_t)v5 != (uint64_t)v5 + (uint64_t)a1->f0x48_32 * 24) {
        do {
            *(float_u *)(v5 + 16) = a2;
            v5 = v5 + 24;
        } while ((uint64_t)v5 != a1->f0x40_64 + (uint64_t)a1->f0x48_32 * 24);
    }
    if (v1 != 0) {
        sub_140ffe4d0(a1);
    }
    return;
}
