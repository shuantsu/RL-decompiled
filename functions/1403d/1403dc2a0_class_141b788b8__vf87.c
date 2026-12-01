/* class_141b788b8::vf87 @ 0x1403dc2a0
 * name: class_141b788b8::vf87 (vtable); C name class_141b788b8__vf87
 * 180 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc2f4 (indirect)
 *   0x1403dc305 (indirect)
 *   0x1403dc339 sub_1403c65c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e40 g_1423b8e40 read 4
 * class: class_141b788b8 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf87(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403dc2a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403dc2a0_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1403c65c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc2a0_2) == 32, "");

struct s_1403dc2a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc2a0_1) == 104, "");

struct s_1403dc2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc2a0_32) == 24, "");

struct s_1403c65c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1403dc2a0 class_141b788b8__vf87 (180 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf87(uint64_t a1, struct s_1403dc2a0_1 *a2, struct s_1403dc2a0_2 *a3)
{
    uint32_t v1;
    struct s_1403dc2a0_32 *v2;
    void *v3;
    struct s_1403c65c0_1 *v4;

    if (*(uint32_u *)&g_1423b8e40 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1403dc2a0_32 *)a3->f0x0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if ((int32_t)a2->f0x64_32 < 1) {
            v1 = 0;
        } else if ((v2->f0x10_64 & 0x2000000000000000) == 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    v3 = (void *)VCALL(a2, 7)(a2, a3) /* likely */;
    VCALL(v3, 8)(v3, (void *)a3 + 8) /* likely */;
    if (v1 != 0) {
        if (a3->f0x0_64 == 0) {
            a3->f0x8_64 = 0;
        }
    }
    if (*(uint32_u *)&g_1423b8e40 != 0) {
        v4 = (struct s_1403c65c0_1 *)a3->f0x18_64;
        if (v4 != NULL) {
            sub_1403c65c0(a2, v4);
        }
    }
    return;
}
