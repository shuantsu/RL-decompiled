/* sub_140417300 @ 0x140417300
 * 297 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140417372 (indirect)
 *   0x14041737e sub_14041eee0
 *   0x1404173a1 (indirect)
 *   0x1404173b8 (indirect)
 *   0x1404173c5 (indirect)
 *   0x1404173d2 (indirect)
 *   0x140417418 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140417300(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417300_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140417300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417300_0) == 80, "");

struct s_140417300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_140417300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417300_32) == 216, "");

struct s_140417300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140417300_34 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417300_33) == 88, "");

struct s_140417300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14041eee0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417300_34) == 72, "");

struct s_14041eee0_1; /* likely: accessed elsewhere (types.h) */

// 0x140417300 sub_140417300 (297 bytes)
// likely: that there is no result (heuristic)
void sub_140417300(struct s_140417300_0 *a1)
{
    int32_t v1, v9;
    int64_t v2;
    struct s_140417300_32 *v3;
    struct s_140417300_33 *v4;
    uint32_t v5;
    void *v6, *v7;
    struct s_14041eee0_1 *v8;
    uint64_t v10;

    v1 = a1->f0x48_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(a1->f0x40_64 + (v2 << 3));
            v4 = (struct s_140417300_33 *)v3->f0xd0_64;
            if (v4 == NULL) goto continue_b13;
            v5 = v4->f0x8_32;
            if (v5 != 31) {
                if (v5 == 21) {
                    v6 = (void *)v4->f0x50_64;
                    if (v6 != NULL) {
                        VCALL(v6, 0)(v6, 1) /* likely */;
                        v4->f0x50_64 = 0;
                    }
                    v7 = (void *)v4->f0x40_64;
                    if (v7 != NULL) {
                        VCALL(v7, 0)(v7, 1) /* likely */;
                    }
                }
            } else {
                while (v4->f0x1c_32 != 0) {
                    v8 = *(ptr_u *)(v4->f0x28_64 + 64);
                    VCALL(v4, 16)(v4, v8) /* likely */;
                    sub_14041eee0(a1, v8);
                }
            }
            VCALL(v4, 0)(v4, 1) /* likely */;
        continue_b13:
            VCALL(v3, 1)(v3, 1) /* likely */;
            v2 = v2 - 1;
        } while (v2 > -1);
    }
    v9 = a1->f0x4c_32;
    a1->f0x48_32 = 0;
    if (v9 <= -1) {
        a1->f0x4c_32 = 0;
        v10 = a1->f0x40_64;
        if (v10 != 0) {
            a1->f0x40_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
