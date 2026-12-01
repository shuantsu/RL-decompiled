/* sub_14077f060 @ 0x14077f060
 * 385 bytes, 27 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077f06b sub_140786820
 *   0x14077f0d3 sub_1405bdc60
 *   0x14077f0ec sub_1407d48c0
 *   0x14077f0f7 sub_1405bdc60
 *   0x14077f114 sub_1407d48c0
 *   0x14077f11f sub_1405bdc60
 *   0x14077f13e sub_1407d48c0
 *   0x14077f149 sub_1405bdc60
 *   0x14077f17c sub_1407d48c0
 *   0x14077f187 sub_1405bdc60
 *   0x14077f1a3 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14077f060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406529b0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14077f060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[40];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f060_32) == 176, "");

struct s_14077f060_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1405bdc60_0 * */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64; /* struct s_14077f060_34 * */
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f060_33) == 152, "");

struct s_1405bdc60_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14077f060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d48c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f060_34) == 16, "");

struct s_14077f060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d48c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f060_35) == 16, "");

// 0x14077f060 sub_14077f060 (385 bytes)
// likely: that there is no result (heuristic)
void sub_14077f060(void *a1)
{
    struct s_14077f060_32 *v1;
    int32_t v2, v10, v11;
    struct s_14077f060_33 *v3;
    struct s_1405bdc60_0 *v4;
    void *v5, *v7;
    struct s_14077f060_34 *v6;
    uint64_t v8;
    uint32_t v9;

    v1 = (struct s_14077f060_32 *)sub_140786820();
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)(v1->f0x60_32 - v1->f0x8c_32) < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0xa8_64 + ((int64_t)v2 << 3));
        if (v3 == NULL) goto continue_b22;
        v4 = (struct s_1405bdc60_0 *)v3->f0x60_64;
        if (v4 != NULL) {
            if ((uint32_t)sub_1405bdc60(v4, a1) != 0) {
                v3->f0x60_64 = 0;
            }
        }
        v5 = (void *)v3->f0x68_64;
        if (v5 != NULL) {
            if ((uint32_t)sub_1405bdc60(sub_1407d48c0(*(uint64_u *)v5), a1) != 0) {
                v3->f0x68_64 = 0;
            }
        }
        v6 = (struct s_14077f060_34 *)v3->f0x88_64;
        if (v6 != NULL) {
            if ((uint32_t)sub_1405bdc60(sub_1407d48c0(v6->f0x8_64), a1) != 0) {
                v3->f0x88_64 = 0;
            }
        }
        v7 = (void *)v3->f0x90_64;
        if (v7 != NULL) {
            if ((uint32_t)sub_1405bdc60(sub_1407d48c0(*(uint64_u *)v7), a1) != 0) {
                v3->f0x90_64 = 0;
            }
        }
        if ((int32_t)v3->f0x78_32 < 1) goto continue_b22;
        v8 = 0;
        v9 = 0;
        for (;;) {
            if ((uint32_t)sub_1405bdc60(sub_1407d48c0(*(uint64_u *)(*(uint64_u *)(v3->f0x70_64 + v8) + 8)), a1) != 0) break;
            v10 = v9 + 1;
            if (v10 >= (int32_t)v3->f0x78_32) goto continue_b22;
            v8 = v8 + 8;
            v9 = v10;
        }
        VCALL(v3, 78)(v3, a1) /* likely */;
    continue_b22:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < (int32_t)(v1->f0x60_32 - v1->f0x8c_32));
    return;
}
