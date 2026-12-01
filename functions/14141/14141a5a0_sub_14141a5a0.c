/* sub_14141a5a0 @ 0x14141a5a0
 * 367 bytes, 22 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a5ee sub_141419ef0
 *   0x14141a600 (indirect)
 *   0x14141a674 sub_141419ef0
 *   0x14141a692 (indirect)
 *   0x14141a6a7 sub_1413c5b40
 *   0x14141a6ba (indirect)
 *   0x14141a6ca (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14141a5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141a5a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14141a5a0_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14141a5a0_1 * */
    uint8_t _pad_0x40[16];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a5a0_0) == 84, "");

struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0xa_8 */

struct s_14141a5a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14141a5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a5a0_2) == 32, "");

struct s_14141a5a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14141a5a0_32 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* struct s_14141a5a0_0 * */
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a5a0_1) == 96, "");

struct s_14141a5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14141a5a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a5a0_32) == 192, "");

// 0x14141a5a0 sub_14141a5a0 (367 bytes)
// likely: that there is no result (heuristic)
void sub_14141a5a0(struct s_14141a5a0_0 *a1, struct s_14141a5a0_1 *a2, struct s_14141a5a0_2 *a3, struct class_14200cb80 *a4, uint16_t a5)
{
    uint16_t v1;
    struct s_14141a5a0_1 *v2;
    struct s_14141a5a0_32 *v3;
    uint32_t v4, v7;
    struct s_14141a5a0_0 *v5;
    void *v6;
    uint64_t v8;

    v1 = a5;
    v2 = (struct s_14141a5a0_1 *)a1->f0x38_64;
    if (v2 == a2) {
        if (a3 == NULL) {
            if (a2->f0x48_64 == (uint64_t)a1) goto L_b21;
        } else if (a2->f0x48_64 != (uint64_t)a1) goto L_b21;
    }
    if (v2 != NULL) {
        sub_141419ef0(a1);
        if (v2->f0x20_64 != 0) {
            if ((uint8_t)VCALL(v2, 11)(v2) /* likely */ != 0) {
                v3 = (struct s_14141a5a0_32 *)v2->f0x20_64;
                if ((int32_t)v2->f0x54_32 < 0) {
                    v4 = 0x1000000;
                } else {
                    v2->f0x58_64 = v3->f0xb8_64;
                    v3->f0xb8_64 = (uint64_t)v2;
                    v4 = 0x81000000;
                }
                v2->f0x54_32 = v2->f0x54_32 | v4;
            }
        }
    }
    if (a3 != NULL) {
        a1->f0x10_64 = *(uint64_u *)(a3->f0x18_64 + 16);
        a1->f0x18_64 = a3->f0x18_64;
        *(ptr_u *)(a3->f0x18_64 + 16) = a1;
        a3->f0x18_64 = (uint64_t)a1;
    }
    if (a4 != NULL) {
        if (((a4->f0xa_8 >> 5) & 1) != 0) {
            v5 = (struct s_14141a5a0_0 *)a2->f0x48_64;
            if (v5 != NULL && v5 != a1) {
                sub_141419ef0(v5);
            }
            a2->f0x52_16 = a2->f0x52_16 | 0x10;
            a2->f0x48_64 = (uint64_t)a1;
            v6 = (void *)a1->f0x0_64;
            a1->f0x52_16 = a1->f0x52_16 | 0x20;
            VTCALL(v6, 5)(a1, 64) /* likely */;
        }
        v7 = (uint32_t)a2->f0x52_16 & 0x80;
        v8 = sub_1413c5b40((void *)a4 + 64, 2);
        VCALL(a1, 6)(a1, v8 != 0 ? 128 : v7) /* likely */;
        VCALL(a1, 7)(a1, (uint32_t)a2->f0x52_16 & 0xc) /* likely */;
    }
    a1->f0x38_64 = (uint64_t)a2;
L_b21:
    a1->f0x50_16 = v1;
    a1->f0x20_64 = a2->f0x20_64;
    VCALL(a1, 2)(a1, a4, (uint16_t)(v1 + 1)) /* likely */; return;
}
