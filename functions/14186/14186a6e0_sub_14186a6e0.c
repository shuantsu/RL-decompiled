/* sub_14186a6e0 @ 0x14186a6e0
 * 203 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a6ed class_1420922e0::vf9
 *   0x14186a705 sub_14185fd80
 *   0x14186a71a sub_1417e9b40
 *   0x14186a723 sub_14186b160
 *   0x14186a764 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186a6e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[196];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[88];
    uint64_t f0x1a8_64; /* struct s_14186a6e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a6e0_0) == 432, "");

struct s_14186a6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14186a6e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a6e0_32) == 1224, "");

struct s_14186a6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[280];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a6e0_33) == 536, "");

// 0x14186a6e0 sub_14186a6e0 (203 bytes)
// likely: that there is no result (heuristic)
void sub_14186a6e0(struct s_14186a6e0_0 *a1)
{
    uint32_t v1;
    struct s_14186a6e0_32 *v2;
    uint64_t v3, v4, v6, v9, v10, v11, v13;
    int32_t v5, v7, v8, v12, v14;

    class_1420922e0__vf9((struct class_1420922e0 *)a1);
    v1 = a1->f0x14c_32;
    if (v1 != 0) {
        sub_14185fd80(v1, 6, 1);
    }
    v2 = (struct s_14186a6e0_32 *)a1->f0x1a8_64;
    if (v2 != NULL) {
        sub_1417e9b40(v2, (void *)a1 - 8);
    }
    sub_14186b160((void *)a1 - 8);
    v3 = a1->f0x1a8_64 + 1216;
    v4 = *(uint64_u *)v3 + 240;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v5 = *(uint32_u *)v4;
    v6 = *(uint64_u *)v3 + 244;
    v7 = *(uint32_u *)v6;
    v8 = v5 < v7 ? v7 : v5;
    *(uint32_u *)v6 = v8;
    v9 = VCALL(&a1->f0x80_64, 120)((void *)a1 + 128, (uint32_t)v8) /* likely */;
    v10 = a1->f0x1a8_64 + 1216;
    v11 = *(uint64_u *)v10 + 528;
    *(uint32_u *)v11 = *(uint32_u *)v11 + (uint32_t)v9;
    v12 = *(uint32_u *)v11;
    v13 = *(uint64_u *)v10 + 532;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v12 < v14 ? v14 : v12;
    return;
}
