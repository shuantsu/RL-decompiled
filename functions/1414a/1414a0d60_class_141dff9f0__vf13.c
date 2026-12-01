/* class_141dff9f0::vf13 @ 0x1414a0d60
 * name: class_141dff9f0::vf13 (vtable); C name class_141dff9f0__vf13
 * 219 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0d8f (indirect)
 *   0x1414a0dce sub_141414df0
 *   0x1414a0df8 sub_1413b3b10
 *   0x1414a0e1c (indirect)
 * tail calls:
 *   sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142016b90 g_142016b90 stored
 * class: class_141dff9f0 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: void class_141dff9f0__vf13(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a0d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414a0d60_32 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1414a0d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0d60_1) == 1056, "");

struct s_141414df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a0d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0d60_32) == 64, "");

struct class_142016b90; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64 */

struct s_1414a0d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0d60_33) == 88, "");

// 0x1414a0d60 class_141dff9f0__vf13 (219 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141dff9f0__vf13(uint64_t a1, struct s_1414a0d60_1 *a2, struct s_141414df0_0 *a3, uint32_t a4)
{
    void *v1;
    struct class_142016b90 *v2;
    struct s_1414a0d60_33 *v3, *v4, *v5, *v8;
    uint32_t v6;
    uint64_t v7;

    v1 = *(ptr_u *)(a2->f0x38_64 + 56);
    v2 = (struct class_142016b90 *)VCALL(v1, 10)(v1, 48, 0) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_142016b90;
        v2->f0x8_32 = 1;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
    }
    sub_141414df0(a3, v2);
    v3 = (struct s_1414a0d60_33 *)a2->f0x418_64;
    v4 = (void *)a2 + 80;
    if (v3 == NULL) {
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = v5->f0x54_32 - v5->f0x50_32 + v5->f0x4c_32;
    if (v3 == NULL) {
        v3 = v4;
    }
    v7 = sub_1413b3b10(v3);
    v8 = (struct s_1414a0d60_33 *)a2->f0x418_64;
    if (v8 == NULL) {
        v8 = v4;
    }
    v2->vt->vf1(v2, v8, a4, (uint32_t)v7 - v6) /* likely */;
    sub_14135f700(v2); return;
}
