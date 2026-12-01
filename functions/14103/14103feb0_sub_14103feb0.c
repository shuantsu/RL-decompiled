/* sub_14103feb0 @ 0x14103feb0
 * 317 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103ff4d sub_14103f5d0
 *   0x14103ff9f sub_14103b7b0
 *   0x14103ffca sub_14103e890
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103feb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103feb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[140];
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103feb0_0) == 322, "");

struct s_14103f5d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14103feb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[1];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103feb0_32) == 80, "");

struct s_14103feb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103feb0_33) == 86, "");

// 0x14103feb0 sub_14103feb0 (317 bytes)
// likely: that there is no result (heuristic)
void sub_14103feb0(struct s_14103feb0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_14103f5d0_1 *v1;
    uint64_t v2, v5, v6, v7;
    uint8_t v3, v9;
    uint32_t v4;
    struct s_14103feb0_32 *v8;
    void *v10;
    struct s_14103feb0_33 *v11;

    v1 = (struct s_14103f5d0_1 *)a5;
    if (v1 == NULL) {
        return;
    }
    v2 = a3;
    v3 = a4;
    v4 = a2;
    for (;;) {
        if ((uint32_t)v2 >= a1->f0xb0_32) break;
        v5 = (uint32_t)v2;
        a5 = 0;
        v6 = v5 * 24;
        v7 = a1->f0xa8_64 + v6;
        v8 = *(ptr_u *)(v7 + 8);
        v9 = v8->f0x4f_8;
        if ((uint32_t)sub_14103f5d0(v8, v1, &a5, v3, *(uint8_t *)(v7 + 16), a1, 1) != 1) {
            sub_14103b7b0(v8);
            if (v9 == 0) {
                *(uint32_u *)(v6 + a1->f0xa8_64) = v2;
                sub_14103e890(a1, (uint32_t)(v2 + 1), v4) /* likely */;
                break;
            }
        } else {
            v10 = (void *)a1->f0xa8_64;
            v11 = *(ptr_u *)(v10 + v6 + 8);
            if (v11->f0x4f_8 != 0) goto continue_b11;
            if (v11->f0x54_16 != 0 || a1->f0x140_16 != 0) goto continue_b11;
            if (v8->f0x4c_8 == 0) {
                *(uint32_u *)(v10 + (uint64_t)v4 * 24) = v2;
            }
            v1 = (struct s_14103f5d0_1 *)a5;
            v3 = v8->f0x4d_8;
            v4 = v5;
        }
    continue_b11:
        if (v1 == NULL) break;
        v2 = (uint32_t)v2 + 1;
    }
    return;
}
