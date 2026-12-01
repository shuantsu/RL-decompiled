/* sub_1410115c0 @ 0x1410115c0
 * 477 bytes, 30 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101160b sub_141016f30
 *   0x14101167d sub_141016f30
 *   0x1410116b2 sub_141016f30
 *   0x1410116d4 sub_140ff0850
 *   0x1410116ed sub_141016f30
 *   0x14101173e sub_1410123f0
 *   0x141011768 sub_1410111d0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410115c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410115c0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410115c0_2) == 16, "");

struct s_1410115c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410115c0_0) == 36, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1410115c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410115c0_32) == 16, "");

struct s_1410111d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410115c0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410115c0_33) == 16, "");

// 0x1410115c0 sub_1410115c0 (477 bytes)
// likely: that there is no result (heuristic)
void sub_1410115c0(struct s_1410115c0_0 *a1, uint64_t a2, struct s_1410115c0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1410115c0_33 *v1;
    void *v2, *v12, *v14;
    uint64_t v3, v7, v8, v9, v10, v13;
    uint8_t v4;
    struct s_1410111d0_0 *v5;
    int32_t v6;
    struct s_1410115c0_32 *v11;

    v1 = (struct s_1410115c0_33 *)a5;
    if (a3->f0x0_8 != 255) {
        v2 = (void *)a3 + 8;
    } else if (a3->f0x8_64 != 0) {
        v2 = (void *)a3 + 8;
    } else {
        v3 = a1->f0x10_8 == 0 ? 0 : (uint64_t)a1 + 8;
        if (v3 == 0 || *(uint64_u *)a4 == 0) {
            v2 = (void *)a3 + 8;
        } else {
            sub_141016f30(*(uint64_u *)v3);
            v2 = (void *)a3 + 8;
        }
    }
    v4 = a3->f0x0_8;
    if (v4 != 255) {
        v5 = (struct s_1410111d0_0 *)sub_1410123f0((void *)a1 + 24, v4);
        if (v5 == NULL) {
            v1->f0x0_8 = 255;
            return;
        }
        v1->f0x0_8 = v4;
        sub_1410111d0(v5, (uint8_t)a2, v2, a4, (void *)v1 + 8);
        v1->f0x0_8 = 255;
        return;
    }
    v6 = a1->f0x20_32;
    if (v6 < 1) {
        v1->f0x0_8 = 255;
    } else {
        v7 = 0;
        v8 = v6;
        do {
            v9 = a1->f0x18_64 + v7;
            v1->f0x0_8 = *(uint8_t *)v9;
            if (*(uint8_t *)(v9 + 16) != 0 && *(uint64_u *)a4 != 0) {
                sub_141016f30(*(uint64_u *)(v9 + 8));
            }
            v10 = *(uint64_u *)v2;
            if (v10 != 0) {
                v11 = (struct s_1410115c0_32 *)sub_140ff0850(v9 + 24, v10);
                if (v11 != NULL) {
                    v1->f0x8_64 = v10;
                    if (*(uint64_u *)a4 != 0) {
                        sub_141016f30(v11->f0x8_64);
                    }
                }
            } else {
                v12 = (void *)(v9 + 24);
                v13 = *(uint64_u *)v12;
                v14 = (void *)(v9 + 32);
                if (v13 == ((uint64_t)*(uint32_u *)v14 << 4) + v13) goto continue_b22;
                do {
                    v1->f0x8_64 = *(uint64_u *)v13;
                    if (*(uint64_u *)a4 != 0) {
                        sub_141016f30(*(uint64_u *)(v13 + 8));
                    }
                    v13 = v13 + 16;
                } while (v13 != ((uint64_t)*(uint32_u *)v14 << 4) + *(uint64_u *)v12);
            }
        continue_b22:
            v1->f0x8_64 = 0;
            v7 = v7 + 40;
            v8 = v8 - 1;
        } while (v8 != 0);
        v1->f0x0_8 = 255;
    }
    return;
}
