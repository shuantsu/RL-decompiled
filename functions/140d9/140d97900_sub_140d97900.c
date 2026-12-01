/* sub_140d97900 @ 0x140d97900
 * 329 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d979ae sub_1402d7bd0
 *   0x140d979d2 sub_140324c10
 *   0x140d97a08 sub_14030f2f0
 *   0x140d97a1f sub_140d9b720
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140d97900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030f2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d97900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97900_2) == 32, "");

struct s_140d97900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97900_0) == 140, "");

// 0x140d97900 sub_140d97900 (329 bytes)
// likely: that there is no result (heuristic)
void sub_140d97900(struct s_140d97900_0 *a1, struct s_14030f2f0_0 *a2, struct s_140d97900_2 *a3)
{
    uint32_t v1;
    int32_t v2, v4, v5, v6, v7;
    void *v3;
    uint64_t v8, v9, v10, v11;

    if (a2 == NULL) {
        return;
    }
    if (!(a3->f0x14_f32 > 0.0f)) {
        if (!(1.0f > a3->f0x18_f32)) {
            return;
        }
    }
    if (a3->f0x1c_32 == 0) {
        v1 = a3->f0x8_32;
        if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
            return;
        }
    }
    v2 = a1->f0x80_32;
    if (v2 >= 1) {
        v3 = (void *)(a1->f0x78_64 + 16);
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) goto L_b14;
            v5 = v4 + 1;
            v3 = v3 + 24;
            v4 = v5;
        } while (v4 < v2);
    }
    v6 = a1->f0x84_32;
    v7 = v2 + 1;
    a1->f0x80_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 24);
        a1->f0x84_32 = v8;
        v9 = a1->f0x78_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x78_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 3, 8) /* likely */;
        }
    }
    v10 = (int64_t)v2 * 24;
    v11 = a1->f0x78_64 + v10;
    *(uint128_u *)v11 = 0;
    *(uint64_u *)(v11 + 16) = 0;
    *(ptr_u *)(a1->f0x78_64 + v10 + 16) = a2;
    sub_14030f2f0(a2, a1 == NULL ? 0 : (uint64_t)a1 + 96);
    v4 = v2;
L_b14:
    if ((uint32_t)sub_140d9b720(a1->f0x78_64 + (int64_t)v4 * 24, a3) == 0) {
        return;
    }
    a1->f0x88_32 = a1->f0x88_32 | 2;
    return;
}
