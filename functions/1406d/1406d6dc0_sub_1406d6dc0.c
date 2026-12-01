/* sub_1406d6dc0 @ 0x1406d6dc0
 * 505 bytes, 26 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d6e35 sub_1402d7bd0
 *   0x1406d6e57 sub_140324c10
 *   0x1406d6e86 sub_1406018a0
 *   0x1406d6f2d sub_1406d6dc0
 *   0x1406d6fad sub_1406e1b60
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406d6dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d6dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d6dc0_33 * */
    uint8_t _pad_0x58[632];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6dc0_32) == 732, "");

struct s_1406d6dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d6dc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6dc0_33) == 136, "");

struct s_1406d6dc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6dc0_34) == 20, "");

struct s_1406d6dc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406d6dc0_32 * */
    uint8_t _pad_0x290[204];
    uint8_t f0x35c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6dc0_35) == 861, "");

// 0x1406d6dc0 sub_1406d6dc0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_1406d6dc0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1406d6dc0_35 *v1;
    struct s_1406d6dc0_34 *v2;
    int32_t v3, v5, v6, v7, v18, v21;
    uint64_t v4, v8, v9, v12, v16, v17, v19;
    struct s_1406d6dc0_32 *v10;
    uint32_t v11, v14;
    struct s_1406d6dc0_33 *v13;
    void *v15;
    uint8_t v20;

    v1 = (struct s_1406d6dc0_35 *)a7;
    v2 = (struct s_1406d6dc0_34 *)a6;
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)a3 + v3) == 0) {
        return;
    }
    v4 = (int64_t)v3 << 2;
    if (*(uint32_u *)(*(uint64_u *)a2 + v4) != 0) {
        return;
    }
    v5 = v2->f0x8_32;
    v6 = v2->f0xc_32;
    v7 = v5 + 1;
    v2->f0x8_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 4);
        v2->f0xc_32 = v8;
        v9 = v2->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(v2->f0x0_64 + ((int64_t)v5 << 2)) = v3;
    *(uint32_u *)(*(uint64_u *)a2 + v4) = 1;
    v10 = (struct s_1406d6dc0_32 *)v1->f0x288_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = sub_1406018a0();
        if (v12 != 0) {
            v13 = (struct s_1406d6dc0_33 *)v10->f0x50_64;
            if (v13 == NULL) {
                v11 = 0;
                goto L_b13;
            }
            while ((uint64_t)v13 != v12) {
                v13 = (struct s_1406d6dc0_33 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v11 = 0;
                    goto L_b13;
                }
            }
        }
        if ((v1->f0x35c_8 & 0xc) != 0) {
            v11 = (uint32_t)sub_1406e1b60(v1, (uint32_t)v3);
        } else if (v3 < 0) {
            v11 = 0;
        } else if (v3 >= (int32_t)v10->f0x2d8_32) {
            v11 = 0;
        } else {
            v11 = *(uint32_u *)((int64_t)v3 * 232 + v10->f0x2d0_64 + 212);
        }
    }
L_b13:
    v14 = v2->f0x10_32;
    v2->f0x10_32 = ((v14 | v11) & 1) ^ (v14 & 0xfffffffe);
    v15 = *(ptr_u *)a1;
    v16 = (int64_t)v3 * 232;
    if (*(int32_u *)(v15 + v16 + 184) < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = v16 + (uint64_t)v15;
        v20 = *(uint8_t *)(v17 + *(uint64_u *)(v19 + 176));
        if (v20 == 255) goto continue_b18;
        if (*(float_u *)(*(uint64_u *)(v19 + 192) + (v17 << 2)) >= as_f32((uint32_t)a4)) {
            sub_1406d6dc0(a1, a2, a3, a4, v20, v2, v1) /* likely */;
        }
    continue_b18:
        v15 = *(ptr_u *)a1;
        v21 = v18 + 1;
        v17 = v17 + 1;
        v18 = v21;
    } while (v18 < *(int32_u *)(v15 + v16 + 184));
    return;
}
