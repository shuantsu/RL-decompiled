/* sub_141634f20 @ 0x141634f20
 * 310 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141634f45 sub_141636a90
 *   0x141634f8d sub_141572050
 *   0x141634fe2 sub_14163f0a0
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141634f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141634f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634f20_0) == 64, "");

struct s_141634f20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634f20_2) == 64, "");

struct s_141634f20_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141634f20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634f20_16) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141634f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634f20_32) == 64, "");

// 0x141634f20 sub_141634f20 (310 bytes)
// likely: the result (heuristic)
struct s_141634f20_16 *sub_141634f20(struct s_141634f20_0 *a1, void *a2, struct s_141634f20_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v10;
    uint64_t v2, v4, v5, v9;
    struct s_141634f20_16 *v3;
    struct s_141634f20_32 *v6;
    uint32_t v7;
    bool v8;

    v1 = (void *)a5;
    v2 = sub_141636a90((void *)a1 + 40, a2);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)v2;
        for (;;) {
            *(uint64_u *)a4 = v4;
            if ((int64_t)v4 < 0) {
                v3 = (struct s_141634f20_16 *)sub_141572050(a1->f0x30_64, v4);
            } else {
                v5 = a1->f0x28_64;
                if (v4 < v5) {
                    v3 = (struct s_141634f20_16 *)sub_141572050(a1->f0x30_64, v4);
                } else {
                    v3 = (struct s_141634f20_16 *)(a1->f0x38_64 + 16 + ((uint32_t)v4 - v5) * 56);
                }
            }
            v6 = (struct s_141634f20_32 *)v3->f0x8_64;
            v7 = (int64_t)(a3->f0x28_64 << 60) >> 60;
            if ((uint32_t)((int64_t)(v6->f0x28_64 << 60) >> 60) == v7) {
                if (v7 != 1) {
                    if (v7 == 3) {
                        v8 = (void *)a3 == v6;
                    } else {
                        v8 = v6->f0x38_64 == a3->f0x38_64;
                    }
                    if (!v8) goto L_141634fd3;
                }
                break;
            }
        L_141634fd3:
            v9 = a1->f0x28_64;
            if (v4 >= v9) {
                v4 = *(uint64_u *)((v4 - v9) * 56 + a1->f0x38_64 + 8);
            } else {
                v4 = sub_14163f0a0(a1->f0x30_64, v4);
            }
            if ((int64_t)v4 <= -1) {
                v3 = NULL;
                break;
            }
        }
    }
    if (v1 == NULL) {
        return v3;
    }
    v10 = *(ptr_u *)v1;
    a5 = (uint64_t)a4;
    return VTCALL(v10, 19)(v1, v3, a2, a3) /* likely */;
}
