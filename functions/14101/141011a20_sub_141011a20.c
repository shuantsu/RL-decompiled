/* sub_141011a20 @ 0x141011a20
 * 286 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141011a78 sub_141016f30
 *   0x141011aca sub_1410112b0
 *   0x141011ae9 sub_141012490
 *   0x141011b12 sub_1410112b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141011a20(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141011a20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141011a20_2) == 32, "");

struct s_141011a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141011a20_0) == 36, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1410112b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141011a20 sub_141011a20 (286 bytes)
// likely: that there is no result (heuristic)
void sub_141011a20(struct s_141011a20_0 *a1, uint8_t a2, struct s_141011a20_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint64_t v2, v6, v7, v9;
    uint32_t v3;
    struct s_1410112b0_0 *v4;
    int32_t v5;

    v1 = (void *)a5;
    if (a3->f0x0_32 == 0) {
        if (a3->f0x8_8 == 255 && a3->f0x10_8 == 255 && a3->f0x18_64 == 0) {
            v2 = a1->f0x10_8 == 0 ? 0 : (uint64_t)a1 + 8;
            if (v2 != 0 && *(uint64_u *)a4 != 0) {
                sub_141016f30(*(uint64_u *)v2);
            }
        }
    }
    v3 = a3->f0x0_32;
    if (v3 != 0) {
        v4 = (struct s_1410112b0_0 *)sub_141012490((void *)a1 + 24, v3);
        if (v4 != NULL) {
            *(uint32_u *)v1 = v3;
            sub_1410112b0(v4, a2, (void *)a3 + 8, a4, v1 + 8);
            *(uint32_u *)v1 = 0;
            return;
        }
    } else {
        v5 = a1->f0x20_32;
        if (v5 >= 1) {
            v6 = 0;
            v7 = v5;
            for (;;) {
                v8 = (void *)(a1->f0x18_64 + v6);
                *(uint32_u *)v1 = *(uint32_u *)v8;
                sub_1410112b0(v8, a2, (void *)a3 + 8, a4, v1 + 8);
                v9 = v7 - 1;
                if (v7 != 1) {
                    v6 = v6 + 40;
                    v7 = v9;
                } else {
                    break;
                }
            }
            *(uint32_u *)v1 = v9;
            return;
        }
    }
    *(uint32_u *)v1 = 0;
    return;
}
