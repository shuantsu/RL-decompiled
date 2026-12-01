/* sub_1415b6860 @ 0x1415b6860
 * 280 bytes, 20 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b68b0 sub_141382830
 *   0x1415b690a sub_141645fb0
 *   0x1415b691d sub_141658e80
 *   0x1415b693a sub_1415b43c0
 *   0x1415b6951 sub_1415b4090
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b6860(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6860_0) == 80, "");

struct s_141658e80_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b6860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6860_32) == 16, "");

struct s_1415b6860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6860_33) == 32, "");

struct s_1415b6860_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6860_34) == 16, "");

// 0x1415b6860 sub_1415b6860 (280 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6860(struct s_1415b6860_0 *a1, uint64_t a2, void *a3, struct s_141658e80_1 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v4, *v11;
    struct s_1415b6860_32 *v3;
    int64_t v5;
    uint64_t v6, v8, v9, v10;
    struct s_1415b6860_34 *v7;

    v1 = a5;
    v2 = (void *)a1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    if (v1 == 0) {
        v2 = v2 + 8;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = sub_141382830(v2, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v3->f0x8_64);
        if (v5 < 0) {
            v4 = NULL;
        } else {
            v4 = (void *)v3 + ((v5 * 3 + 3) << 3);
        }
    }
    v6 = v4 == NULL ? 0 : (uint64_t)v4 + 8;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)v6;
    v8 = v7->f0x8_64;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = (void *)(v9 + 8 + v7->f0x0_64);
        if ((uint8_t)sub_141645fb0(v11) == 0) goto continue_b12;
        if ((uint8_t)sub_141658e80(v11, a4) != 0) {
            sub_1415b43c0(v7, v10);
            sub_1415b4090(a1, a3, v1, v7->f0x8_64);
            break;
        }
    continue_b12:
        v10 = v10 + 1;
        if (v10 >= v8) break;
        v9 = v9 + 40;
    }
    return;
}
