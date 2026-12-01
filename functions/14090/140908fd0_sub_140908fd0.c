/* sub_140908fd0 @ 0x140908fd0
 * 201 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140909014 sub_14054ace0
 *   0x140909022 sub_14054ace0
 *   0x14090902b sub_14054ace0
 *   0x140909037 sub_14054ace0
 *   0x140909057 sub_14054ace0
 * tail calls:
 *   sub_14054aae0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140908fd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140908fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[200];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908fd0_32) == 324, "");

// 0x140908fd0 sub_140908fd0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_140908fd0(struct class_141ce1b48 *a1)
{
    uint64_t v1;
    int32_t v2, v6, v7, v8;
    struct s_140908fd0_32 *v3;
    void *v4, *v5;

    if ((int32_t)a1->f0x138_32 < 1) {
        sub_14054aae0((void *)a1 + 1252); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x130_64);
        v4 = (void *)v3->f0x48_64;
        if (v4 != NULL) {
            sub_14054ace0(v4);
        }
        v5 = (void *)v3->f0x68_64;
        if (v5 != NULL) {
            sub_14054ace0(v5);
        }
        sub_14054ace0((void *)v3 + 112);
        sub_14054ace0((void *)v3 + 240);
        if ((int32_t)v3->f0x140_32 >= 1) {
            v6 = 0;
            do {
                sub_14054ace0((int64_t)v6 * 232 + v3->f0x138_64);
                v7 = v6 + 1;
                v6 = v7;
            } while (v6 < (int32_t)v3->f0x140_32);
        }
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < (int32_t)a1->f0x138_32);
    sub_14054aae0((void *)a1 + 1252); return;
}
