/* sub_14161df80 @ 0x14161df80
 * 443 bytes, 38 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161e031 (indirect)
 *   0x14161e041 sub_141614d20
 *   0x14161e08a sub_141651140
 *   0x14161e0e0 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14161df80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614d20_1; /* likely: accessed elsewhere (types.h) */

struct s_14161df80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[144];
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64; /* pointer */
    uint64_t f0x110_64; /* struct s_14161df80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161df80_0) == 280, "");

struct s_14161df80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14161df80_32 * */
    uint64_t f0x8_64; /* struct s_14161df80_33 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141614d20_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161df80_32) == 40, "");

struct s_141614d20_0; /* likely: accessed elsewhere (types.h) */

struct s_14161df80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14161df80_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141614d20_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161df80_33) == 40, "");

// 0x14161df80 sub_14161df80 (443 bytes)
// likely: the result (heuristic)
void *sub_14161df80(struct s_14161df80_0 *a1, struct s_141614d20_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v3, v4, v5;
    struct s_14161df80_32 *v2;
    void *v6, *v9, *v14, *v16;
    struct s_141614d20_0 *v7;
    struct s_141614d20_0 *v8;
    uint64_t v10, v11, v12, v13;
    uint32_t v15;
    struct s_14161df80_33 *v17;

    v1 = a5;
    if (a3 >= a1->f0x58_64) {
        return NULL;
    }
    v2 = (struct s_14161df80_32 *)a1->f0x110_64;
    v3 = a4 == 1;
    if (v2 != NULL) {
        while (a3 < v2->f0x20_64) {
            v2 = (struct s_14161df80_32 *)v2->f0x0_64;
            if (v2 == NULL) break;
        }
    }
    v4 = 0;
    if (v2 != NULL && a3 == v2->f0x20_64) {
        if (v2->f0x18_64 != 0) {
            return (void *)v2;
        }
        v4 = 1;
    }
    if (v1 != 0) {
        v5 = *(uint8_t *)(a1->f0x50_64 + a3);
        if (v5 == 9 || (uint32_t)v5 - 239 <= 2) {
            v3 = 0;
        }
    }
    v6 = (void *)a1->f0x18_64;
    v7 = (struct s_141614d20_0 *)VCALL(v6, 10)(v6, 136, 0) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_141614d20_0 *)sub_141614d20(v7, a2);
    }
    v9 = (void *)a1->f0x108_64;
    v10 = a1->f0xf8_64 + 1;
    if (v10 >= a1->f0xf8_64) {
        if (v10 > a1->f0x100_64) {
            v11 = (v10 >> 2) + v10;
            sub_141651140((void *)a1 + 240, v9, v11);
        }
    } else if (v10 < a1->f0x100_64 >> 1) {
        v12 = v10;
        sub_141651140((void *)a1 + 240, v9, v12);
    }
    v13 = a1->f0xf0_64 - 8;
    a1->f0xf8_64 = v10;
    v14 = (void *)(v13 + (v10 << 3));
    if (v14 != NULL) {
        *(ptr_u *)v14 = v8;
    }
    if (a4 != 1) {
        v15 = a4;
    } else {
        v15 = v3 == 0 ? 0 : a4;
    }
    if (v4 == 0) {
        v16 = (void *)a1->f0x18_64;
        v17 = (struct s_14161df80_33 *)VCALL(v16, 10)(v16, 40, 0) /* likely */;
        if (v17 != NULL) {
            v17->f0x10_32 = v17->f0x10_32 | 1;
            v17->f0x14_32 = v15;
            v17->f0x18_64 = (uint64_t)v8;
            v17->f0x20_64 = a3;
        }
        v17->f0x0_64 = *(uint64_u *)v2->f0x8_64;
        v17->f0x8_64 = v2->f0x8_64;
        *(ptr_u *)v2->f0x8_64 = v17;
        v2->f0x8_64 = (uint64_t)v17;
        if (v15 != 1) {
            v2 = (struct s_14161df80_32 *)v17;
        } else {
            v17->f0x10_32 = v17->f0x10_32 & 0xfffffffe;
            v2 = (struct s_14161df80_32 *)v17;
        }
    } else {
        v2->f0x14_32 = v2->f0x14_32 | v15;
        v2->f0x18_64 = (uint64_t)v8;
    }
    return (void *)v2;
}
