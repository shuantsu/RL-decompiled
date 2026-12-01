/* sub_141985db0 @ 0x141985db0
 * 439 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141985e01 memset (import)
 * tail calls:
 *   sub_141985f70
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141985db0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141985f70_3; /* likely: accessed elsewhere (types.h) */

struct s_141985db0_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[52];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985db0_2) == 56, "");

struct s_141985db0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985db0_1) == 10, "");

struct s_141985db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985db0_32) == 16, "");

// 0x141985db0 sub_141985db0 (439 bytes)
// likely: that there is no result (heuristic)
void sub_141985db0(uint64_t a1, struct s_141985db0_1 *a2, struct s_141985db0_2 *a3, struct s_141985f70_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_141985db0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v9, v11, v12, v19, v21, v23, v25;
    uint16_t v4, v5, v6, v7, v16, v17, v18;
    void *v10, *v14, *v20;
    uint64_t v13, v15, v24;
    struct s_141985db0_2 *v22;

    v1 = (struct s_141985db0_32 *)a5;
    v2 = (uint8_t)a6 & 0x1f;
    v3 = shl32(1, v2);
    v4 = shl16(a2->f0x0_16, v2);
    v5 = shl16(a2->f0x2_16, v2);
    v6 = shl16(a2->f0x4_16, v2);
    memset(a3, 0, 108) /* likely */;
    v7 = a2->f0x6_16;
    v8 = (uint32_t)(v7 / 0xffff) * 0xffff;
    v9 = v7 == v8 ? 0xffff : v7 - v8;
    v10 = (void *)(((uint64_t)a2->f0x8_16 << 6) + v1->f0x8_64);
    if (v9 <= v7) {
        v11 = 0;
        v12 = v9;
        do {
            if (v11 >= v12) goto continue_b16;
            v13 = v12 - v11;
            v14 = v10 + 52;
            v15 = v13;
            do {
                v16 = *(uint16_u *)(v14 - 4);
                v17 = *(uint16_u *)(v14 - 2);
                v18 = *(uint16_u *)v14;
                if ((uint32_t)((int32_t)(int16_t)(v16 - v4) + 1) != v3) {
                    v19 = v16 != v4 ? (uint32_t)18 : 0;
                } else {
                    v19 = 9;
                }
                if ((uint32_t)((int32_t)(int16_t)(v17 - v5) + 1) != v3) {
                    if (v17 != v5) {
                        v19 = v19 + 6;
                    }
                } else {
                    v19 = v19 + 3;
                }
                if ((uint32_t)((int32_t)(int16_t)(v18 - v6) + 1) != v3) {
                    if (v18 != v6) {
                        v19 = v19 + 2;
                    }
                } else {
                    v19 = v19 + 1;
                }
                *(uint16_u *)(v14 + 2) = v19;
                v20 = (void *)a3 + ((uint64_t)v19 << 1);
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                v14 = v14 + 64;
                v15 = v15 - 1;
            } while (v15 != 0);
            v10 = v10 + (v13 << 6);
        continue_b16:
            v21 = v12 + 0xffff;
            v11 = v12;
            v12 = v21;
        } while (v12 <= a2->f0x6_16);
    }
    v22 = a3;
    v23 = a2->f0x8_16;
    v24 = 27;
    do {
        v25 = v22->f0x0_16;
        v22->f0x36_16 = v23;
        v22 = (void *)v22 + 2;
        v23 = v23 + v25;
        v24 = v24 - 1;
    } while (v24 != 0);
    sub_141985f70(__noarg, a2, a3, a4, v1); return;
}
