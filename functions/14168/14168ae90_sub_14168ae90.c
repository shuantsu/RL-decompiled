/* sub_14168ae90 @ 0x14168ae90
 * 223 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168af50 sub_140dd6340
 * tail calls:
 *   sub_140dd6340
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14168ae90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168ae90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ae90_32) == 168, "");

// 0x14168ae90 sub_14168ae90 (223 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14168ae90(void *a1, uint64_t a2)
{
    struct s_14168ae90_32 *v1;
    int32_t v2, v5;
    void *v3, *v4, *v7;
    uint8_t v6, v8, v9;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x28_32;
    if (v2 < 1 || v2 > (int32_t)v1->f0x90_32) {
        v3 = (void *)v1->f0x98_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v1->f0xa0_32;
            if (v2 < v5) {
                v4 = NULL;
            } else if (v2 > (int32_t)v1->f0xa4_32) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)(v3 + ((int64_t)(v2 - v5) << 3));
            }
        }
    } else {
        v4 = *(ptr_u *)(v1->f0x88_64 + ((int64_t)v2 << 3));
    }
    if (v4 == NULL) {
        v1->f0x2c_32 = v2;
        v4 = *(ptr_u *)v1->f0x88_64;
    }
    v6 = *(uint8_t *)v4;
    v7 = v4;
    v8 = v6;
    while (v8 != 0) {
        v7 = v7 + 1;
        if (v8 != 37) goto continue_14168af0e;
        if (*(uint8_t *)v7 != 115) break;
        sub_140dd6340(a2, v4, (void *)v1 + 44, (int64_t)v2) /* likely */; return;
    continue_14168af0e:
        v9 = *(uint8_t *)v7;
        v8 = v9;
    }
    sub_140dd6340(a2, v4, v1->f0x2c_32, v1->f0x30_32, v1->f0x34_32, v1->f0x38_32, v1->f0x3c_32, v1->f0x40_32, v1->f0x44_32, v1->f0x48_32) /* likely */;
    return;
}
