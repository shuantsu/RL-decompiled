/* sub_1411c39f0 @ 0x1411c39f0
 * 250 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3a00 __chkstk
 *   0x1411c3a47 (indirect)
 *   0x1411c3a4f sub_1411b4380
 *   0x1411c3a8e sub_1411a14b0
 *   0x1411c3ab2 sub_1411a7a30
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411c39f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c39f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[63];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[284];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
    uint8_t f0x1a9_8;
    uint8_t _pad_0x1aa[1846];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411a1c70_1 * */
    uint8_t _pad_0x918[616];
    uint64_t f0xb80_64; /* struct s_1411a1c70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c39f0_0) == 2952, "");

struct s_1411c39f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c39f0_32) == 97, "");

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c39f0 sub_1411c39f0 (250 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c39f0(struct s_1411c39f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_1411c39f0_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5;
    struct s_1411a1c70_1 *v6;

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    v2 = *(ptr_u *)(v1 + 192);
    if ((v2->f0x60_8 & 8) == 0) {
        v3 = *(uint32_u *)v1;
        if (v3 >= 772 && v3 != 65536) {
            v4 = sub_1411b4380(a3);
            goto L_b7;
        }
    }
    if (a1->f0x84_32 - 1 < 4) {
        v4 = sub_1411b4380(a3);
    } else if (a1->f0x8e0_32 == 1) {
        v4 = sub_1411b4380(a3);
    } else {
        v4 = ((fn_t)v2->f0x50_64)(a3) /* likely */;
    }
L_b7:
    if (a1->f0x0_32 != 768 || (uint32_t)v4 != 70) {
        if ((int32_t)v4 < 0) {
            return 0xffffffff;
        }
        v5 = v4;
    } else {
        v5 = v4 - 30;
    }
    if ((a1->f0x44_8 & 1) != 0 && v5 != 0) {
        return 0xffffffff;
    }
    if (a2 == 2) {
        v6 = (struct s_1411a1c70_1 *)a1->f0x910_64;
        if (v6 != NULL) {
            sub_1411a14b0(a1->f0xb80_64, v6);
        }
    }
    a1->f0x1a4_32 = 1;
    a1->f0x1a8_8 = a2;
    a1->f0x1a9_8 = v5;
    if ((uint32_t)sub_1411a7a30((void *)a1 + 3144) != 0) {
        return 0xffffffff;
    }
    return VCALL(&a1->f0x8_64, 15)(a1) /* likely */;
}
