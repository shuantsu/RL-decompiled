/* sub_14186a7c0 @ 0x14186a7c0
 * 208 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a7c9 class_1420922e0::vf10
 *   0x14186a806 sub_14185fd80
 *   0x14186a81b sub_1417e9ba0
 *   0x14186a829 sub_14186b160
 *   0x14186a84c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186a7c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[196];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[88];
    uint64_t f0x1a8_64; /* struct s_14186a7c0_32 * */
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[3];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a7c0_0) == 440, "");

struct s_14186a7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14186a7c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a7c0_32) == 1224, "");

struct s_14186a7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[284];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a7c0_33) == 536, "");

// 0x14186a7c0 sub_14186a7c0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_14186a7c0(struct s_14186a7c0_0 *a1)
{
    uint32_t v1;
    struct s_14186a7c0_32 *v2;
    uint64_t v3, v4, v5, v6, v8;
    int32_t v7, v9;

    class_1420922e0__vf10((struct class_1420922e0 *)a1);
    if (((uint8_t)(a1->f0x1b4_32 >> 19) & 1) == 0) {
        v1 = a1->f0x14c_32;
        if ((int8_t)a1->f0x1b0_8 > -1) {
            if (v1 != 0) {
                sub_14185fd80(v1, 6, 0);
            }
        } else if (v1 != 0 && a1->f0x44_32 == 0) {
            sub_14185fd80(v1, 6, 0);
        }
        v2 = (struct s_14186a7c0_32 *)a1->f0x1a8_64;
        if (v2 != NULL) {
            sub_1417e9ba0(v2, (void *)a1 - 8);
        }
    }
    sub_14186b160((void *)a1 - 8);
    v3 = *(uint64_u *)(a1->f0x1a8_64 + 1216) + 240;
    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    v4 = VCALL(&a1->f0x80_64, 120)((void *)a1 + 128) /* likely */;
    v5 = a1->f0x1a8_64 + 1216;
    v6 = *(uint64_u *)v5 + 528;
    *(uint32_u *)v6 = *(uint32_u *)v6 - (uint32_t)v4;
    v7 = *(uint32_u *)v6;
    v8 = *(uint64_u *)v5 + 532;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v7 < v9 ? v9 : v7;
    return;
}
