/* sub_140648790 @ 0x140648790
 * 168 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406487b3 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140648790(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140648790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140648790_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[132];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648790_1) == 156, "");

struct s_140648790_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648790_2) == 80, "");

struct s_140648790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[508];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648790_32) == 564, "");

// 0x140648790 sub_140648790 (168 bytes)
// likely: that there is no result (heuristic)
void sub_140648790(uint64_t a1, struct s_140648790_1 *a2, struct s_140648790_2 *a3)
{
    struct s_140648790_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct s_140648790_32 *)a2->f0x0_64;
    v2 = VCALL(v1, 92)(v1, 1) /* likely */;
    v3 = a2->f0x98_32;
    a2->f0x98_32 = (((uint32_t)(v2 << 2) ^ v3) & 4) ^ v3;
    a2->f0xc_32 = v1->f0x228_32;
    a2->f0x10_32 = v1->f0x224_32;
    v4 = v1->f0x230_32;
    if ((v1->f0x204_8 & 4) == 0) {
        if (v4 >= 2) {
            a3->f0x2c_32 = a3->f0x2c_32 + 1;
            goto L_1406487fb;
        }
        if (v4 == 1) {
            a3->f0x30_32 = a3->f0x30_32 + 1;
            goto L_1406487fb;
        }
    } else {
        a3->f0x28_32 = a3->f0x28_32 + 1;
    }
    if (v4 < 1) {
        return;
    }
L_1406487fb:
    a3->f0x34_32 = a3->f0x34_32 + *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x10_32 << 2) + 32);
    a3->f0x38_32 = a3->f0x38_32 + 1;
    if ((int32_t)a2->f0x10_32 <= (int32_t)a2->f0xc_32) {
        return;
    }
    a3->f0x4c_32 = a3->f0x4c_32 + 1;
    return;
}
