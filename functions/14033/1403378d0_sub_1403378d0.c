/* sub_1403378d0 @ 0x1403378d0
 * 329 bytes, 21 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033792b sub_1403378d0
 *   0x14033794b sub_1403ad9a0
 *   0x140337957 sub_1403ae6f0
 *   0x1403379a0 sub_1403b9410
 *   0x1403379e5 (indirect)
 *   0x1403379ea sub_140333cd0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_1403378d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64; /* struct s_1403378d0_32 * */
    uint8_t _pad_0x88[264];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[300];
    uint64_t f0x2c0_64; /* pointer */
    uint8_t _pad_0x2c8[8];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403378d0_0) == 728, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403378d0_32) == 728, "");

// 0x1403378d0 sub_1403378d0 (329 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403378d0(struct s_1403378d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    struct s_1403378d0_32 *v6;

    if (a1->f0x2c0_64 != 0) {
        return (void *)a1->f0x2c0_64;
    }
    if ((uint32_t)a2 == 0 && *(uint32_u *)&g_1423b8e1c != (uint32_t)a2 && (a1->f0x190_32 & 0x10000000) == 0 && (*(uint8_t *)&g_1423b0de8 & 2) == 0) {
        return (void *)a1->f0x2c0_64;
    }
    v1 = a1->f0x80_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1403378d0(v1, a2) /* likely */;
        if (v2 != 0) goto L_b11;
    }
    v3 = *(ptr_u *)&g_142471e78;
    if (v3 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(ptr_u *)&g_142471e78;
    }
    if (a1 != v3) {
        return (void *)a1->f0x2c0_64;
    }
L_b11:
    v4 = (void *)sub_1403b9410(a1, a1->f0x40_64, 0, 0x20400000200, v2, *(uint64_u *)&g_1423b8e68, 0, 0) /* likely */;
    a1->f0x2c0_64 = (uint64_t)v4;
    if ((a1->f0x10_64 & 0x400000000000000) == 0 || v4 == NULL) {
        return v4;
    }
    v5 = a1->f0x2d0_64;
    if (v5 != 0) {
        v6 = (struct s_1403378d0_32 *)a1->f0x80_64;
        if (v6 == NULL || v6->f0x2d0_64 != v5) {
            ((fn_t)v5)(v4) /* likely */;
        }
    }
    sub_140333cd0(a1) /* likely */;
    return (void *)a1->f0x2c0_64;
}
