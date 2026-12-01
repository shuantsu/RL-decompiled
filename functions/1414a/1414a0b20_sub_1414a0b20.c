/* sub_1414a0b20 @ 0x1414a0b20
 * 152 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0b4a sub_1414e5120
 *   0x1414a0b5b sub_14135f700
 *   0x1414a0b74 sub_1413b3b10
 * tail calls:
 *   sub_141517d00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a0b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a0b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_1414a0b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0b20_1) == 1056, "");

struct s_1414a0b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3992 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0b20_0) == 16, "");

struct s_1414a0b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0b20_32) == 88, "");

struct class_14201a678; /* likely: a class, its layout is in types.h */

// 0x1414a0b20 sub_1414a0b20 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1414a0b20(struct s_1414a0b20_0 *a1, struct s_1414a0b20_1 *a2)
{
    struct s_1414a0b20_32 *v1, *v4, *v6;
    struct class_14201a678 *v2, *v3;
    uint64_t v5;

    v1 = (struct s_1414a0b20_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = (struct class_14201a678 *)sub_1414e5120();
    v3 = (struct class_14201a678 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    a1->f0x8_64 = (uint64_t)v2;
    v4 = (struct s_1414a0b20_32 *)a2->f0x418_64;
    if (v4 == NULL) {
        v4 = (void *)a2 + 80;
    }
    v5 = sub_1413b3b10(v4);
    v6 = (struct s_1414a0b20_32 *)a2->f0x418_64;
    if (v6 == NULL) {
        v6 = (void *)a2 + 80;
    }
    sub_141517d00(a1->f0x8_64, v1, v6->f0x50_32 - v6->f0x54_32 - v6->f0x4c_32 + (uint32_t)v5); return;
}
