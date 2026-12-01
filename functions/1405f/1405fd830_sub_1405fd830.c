/* sub_1405fd830 @ 0x1405fd830
 * 210 bytes, 16 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fd881 sub_140601300
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fd830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fd830_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fd830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[7];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd830_0) == 340, "");

struct s_1405fd830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405fd830_33 * */
    uint8_t _pad_0x58[228];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd830_32) == 320, "");

struct s_1405fd830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fd830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd830_33) == 136, "");

// 0x1405fd830 sub_1405fd830 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1405fd830(struct s_1405fd830_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    int32_t v2, v8;
    struct s_1405fd830_32 *v3;
    struct s_1405fd830_33 *v5;
    uint32_t v7;

    if ((int32_t)a1->f0x138_32 < 2) {
        return;
    }
    v1 = 32;
    v2 = 1;
    do {
        v3 = *(ptr_u *)(a1->f0x130_64 + v1 + 8);
        if (v3 == NULL) goto continue_b13;
        v4 = sub_140601300();
        if (v4 != 0) {
            v5 = (struct s_1405fd830_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b13;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_1405fd830_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b13;
            }
        }
        if ((a1->f0x148_8 & 1) == 0 || (uint32_t)v2 != a1->f0x150_32) {
            v6 = 0;
        } else {
            v6 = a2;
        }
        v7 = v3->f0x13c_32;
        v3->f0x13c_32 = (((uint32_t)(v6 << 2) ^ v7) & 4) ^ v7;
    continue_b13:
        v8 = v2 + 1;
        v1 = v1 + 32;
        v2 = v8;
    } while (v2 < (int32_t)a1->f0x138_32);
    return;
}
